class Data {
    int value;
    boolean available = false;

    synchronized void producer(int value){
        while(available){
            try{
                wait();
            } catch(Exception e){
                System.out.println("Error"+e.getMessage());
            }
        }
        this.value = value;
        System.out.println("Produced : "+value);
        available = true;
        notify();
    }

    synchronized void consumer(){
        while(!available){
            try{
                wait();
            } catch(Exception e){
                System.out.println("Error : "+e.getMessage());
            }
        }
        System.out.println("Consumed : "+value);
        available = false;
        notify();
    }
}

class producerThread extends Thread{
    Data d;
    producerThread(Data d){
        this.d=d;
    }

    public void run(){
        try{
            for(int i=1;i<=5;i++){
                d.producer(i);
            }
        } catch(Exception e){
            System.out.println("Error : "+e.getMessage());
        }
    }
}

class consumerThread extends Thread{
    Data d;
    consumerThread(Data d){
        this.d=d;
    }

    public void run(){
        try{
            for(int i=1;i<=5;i++){
                d.consumer();
            }
        } catch (Exception e){
            System.out.println("Error : "+e.getMessage());
        }
    }
}

public class producerConsumer {
    public static void main(String[] args){
        Data d = new Data();
        producerThread p = new producerThread(d);
        consumerThread c = new consumerThread(d);
        p.start();
        c.start();
    }
}


