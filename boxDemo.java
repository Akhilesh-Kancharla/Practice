import java.util.Scanner;

class Box {
    int length,breadth,height;
    public Box(int length,int breadth,int height){
        this.length = length;
        this.breadth = breadth;
        this.height = height;
    }

    public Box(int side){
        this(side,side,side);
    }

    public void volume(){
        System.out.println("Volume of the Box is : "+(length*breadth*height));
    }
}

public class boxDemo {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        Box b = new Box(sc.nextInt(),sc.nextInt(),sc.nextInt());
        b.volume();
        Box cube = new Box(sc.nextInt());
        cube.volume();
    }
}

