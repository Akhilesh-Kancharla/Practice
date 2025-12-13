import java.awt.*;
import java.awt.event.*;

public class calculator extends Frame implements ActionListener{
    TextField display;
    int num1,num2,res;
    char operator;
    public calculator(){
        setSize(1000,500);
        setLayout(new GridLayout(2,1));
        display = new TextField();
        add(display);
        Panel p = new Panel();
        p.setLayout(new GridLayout(4,4));
        String[] labels = {"7","8","9","C","4","5","6","+","1","2","3","-","*","0","%","="};
        for(String label:labels){
            Button b = new Button(label);
            b.addActionListener(this);
            p.add(b);
        }
        add(p);

        addWindowListener(new WindowAdapter(){
            public void windowClosing(WindowEvent we){
                System.exit(0);
            }
        });
        setVisible(true);
    }

    public void actionPerformed(ActionEvent ae){
        String s = ae.getActionCommand();
        try{
            if(s.charAt(0) >= '0' && s.charAt(0) <= '9'){
                display.setText(display.getText()+s);
            } else if(s.charAt(0)=='C'){
                display.setText("");
            } else if(s.charAt(0)=='='){
                num2 = Integer.parseInt(display.getText());
                switch (operator){
                    case '+' : res = num1 + num2;
                        break;
                    case '-' : res = num1 - num2;
                        break;
                    case '*' : res = num1 * num2;
                        break;
                    case '%' : res = num1 % num2;
                        if(num2 == 0) throw new ArithmeticException();
                        break;
                }
                display.setText(String.valueOf(res));
            } else {
                num1 = Integer.parseInt(display.getText());
                operator = s.charAt(0);
                display.setText("");
            }
        } catch (ArithmeticException are){
            display.setText("Arithmetic Error : "+are.getMessage());
        } catch (Exception e){
            display.setText("Error : "+e.getMessage());
        }
    }

    public static void main(String[] args){
        new calculator();
    }
}