import java.awt.*;
import java.awt.event.*;
import java.awt.Graphics;

public class trafficLightSimulator extends Frame implements ItemListener {
    CheckboxGroup cbg;
    Checkbox red,yellow,green;
    public trafficLightSimulator(){
        setSize(400,400);
        setLayout(new FlowLayout());
        cbg = new CheckboxGroup();
        red = new Checkbox("RED",cbg,false);
        red.addItemListener(this);
        add(red);
        yellow = new Checkbox("YELLOW",cbg,false);
        yellow.addItemListener(this);
        add(yellow);
        green = new Checkbox("GREEN",cbg,false);
        green.addItemListener(this);
        add(green);

        addWindowListener(new WindowAdapter(){
           public void windowClosing(WindowEvent we){
               System.exit(0);
           }
        });
        setVisible(true);
    }

    public void itemStateChanged(ItemEvent e){
        repaint();
    }

    public void paint(Graphics g){
        g.clearRect(0,100,400,370);
        Checkbox selected = cbg.getSelectedCheckbox();
        if(selected == red){
            g.setColor(Color.RED);
            g.fillOval(40,160,70,70);
            g.setColor(Color.GRAY);
            g.fillOval(120,160,70,70);
            g.fillOval(200,160,70,70);
        } else if(selected == yellow){
            g.setColor(Color.GRAY);
            g.fillOval(40,160,70,70);
            g.setColor(Color.YELLOW);
            g.fillOval(120,160,70,70);
            g.setColor(Color.GRAY);
            g.fillOval(200,160,70,70);
        } else if(selected == green){
            g.setColor(Color.GRAY);
            g.fillOval(40,160,70,70);
            g.fillOval(120,160,70,70);
            g.setColor(Color.GREEN);
            g.fillOval(200,160,70,70);
        }

    }

    public static void main(String[] args){
        new trafficLightSimulator();
    }
}
