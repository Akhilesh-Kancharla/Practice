class Parent{
    int data;
    Parent(int data){
        this.data = data;
    }

    public void display(){
        System.out.println("Data using parent class : "+data);
    }
}

class Child extends Parent{
    Child(int data){
        super(data);
    }

    @Override
    public void display(){
        System.out.println("Data using Dynamic Dispatch is : " + super.data);
        super.display();
    }
}

public class inheritanceDemo {
    public static void main(String[] args){
        Parent p = new Child(5);
        p.display();
    }
}
