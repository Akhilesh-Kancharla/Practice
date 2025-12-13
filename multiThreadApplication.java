import java.util.Random;

class NumberGenerator extends Thread {
    Random rand = new Random();
    public void run(){
        try{
            for(int i=0;i<5;i++){
                int num = rand.nextInt(100);
                System.out.println("Generated number : "+num);
                if(num%2==0){
                    SquareThread st = new SquareThread(num);
                    st.start();
                } else {
                    CubeThread ct = new CubeThread(num);
                    ct.start();
                }
                Thread.sleep(1000);
            }
        } catch(Exception e){
            System.out.println("Error : "+e.getMessage());
        }
    }
}

class SquareThread extends Thread{
    int num;
    SquareThread(int num){
        this.num = num;
    }
    public void run(){
        System.out.println("Squared Number : "+(num*num));
    }
}

class CubeThread extends Thread{
    int num;
    CubeThread(int num){
        this.num = num;
    }

    public void run(){
        System.out.println("Cubed Number : "+(num*num*num));
    }
}

public class multiThreadApplication{
    public static void main(String[] args){
        NumberGenerator generator = new NumberGenerator();
        generator.start();
    }
}

