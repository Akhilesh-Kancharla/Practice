import java.awt.*;
import java.awt.event.*;

public class divisionInterface implements ActionListener{
    TextField input1,input2,answer;
    Button divide;
    Frame f;
    public divisionInterface(){
        f = new Frame("Division Interface");
        f.setSize(300,300);
        f.setLayout(new GridLayout(3,2,10,10));
        Label inputLabel1 = new Label("Number 1 : ");
        f.add(inputLabel1);
        input1= new TextField();
        f.add(input1);
        Label inputLabel2 = new Label("Number 1 : ");
        f.add(inputLabel2);
        input2= new TextField();
        f.add(input2);
        divide = new Button("Divide");
        f.add(divide);
        divide.addActionListener(this);
        answer = new TextField();
        f.add(answer);
        answer.setEditable(false);
        f.setVisible(true);
        f.addWindowListener(new WindowAdapter(){
            @Override
            public void windowClosing(WindowEvent e) {
                f.setVisible(false);
                f.dispose();
            }
        });
    }

    public void showErrorMessage(String Error,String Message){
        Dialog d = new Dialog(f);
        d.setSize(400,200);
        d.setLayout(new FlowLayout());
        d.setVisible(true);
        Label l1 = new Label(Error);
        d.add(l1);
        Label l2 = new Label(Message);
        d.add(l2);
        Button ok = new Button("OK");
        ok.addActionListener(
                new ActionListener() {
                    @Override
                    public void actionPerformed(ActionEvent e) {
                        d.setVisible(false);
                        d.dispose();
                    }
                }
        );
        d.add(ok);
    }

    public void actionPerformed(ActionEvent e){
        try{
            int num1 = Integer.parseInt(input1.getText());
            int num2 = Integer.parseInt(input2.getText());
            int ans = num1/num2;
            answer.setText(String.valueOf(ans));
        } catch(NumberFormatException ae){
            showErrorMessage("Use proper number format",ae.getMessage());
        } catch(Exception ae){
            showErrorMessage("ERROR",ae.getMessage());
        }
    }

    public static void main(String[] args){
        new divisionInterface();
    }
}
