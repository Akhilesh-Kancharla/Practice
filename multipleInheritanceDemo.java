class Telephone{
    public void call(){
        System.out.println("Calling to number x");
    }

    public void message(){
        System.out.println("Messaging to number x");
    }
}

interface Camera{
    void click();
    void record();
}

class Smartphone extends Telephone implements Camera{
    @Override
    public void click(){
        System.out.println("Clicking photo");
    }

    @Override
    public void record() {
        System.out.println("Recording video");
    }

    public void browse(){
        System.out.println("Browsing web");
    }
}

public class multipleInheritanceDemo {
    public static void main(String[] args){
        Smartphone s = new Smartphone();
        System.out.println("Telephone methods : ");
        s.call();
        s.message();
        System.out.println("Camera Methods : ");
        s.click();
        s.record();
        System.out.println("Smartphone Methods : ");
        s.browse();
    }
}
