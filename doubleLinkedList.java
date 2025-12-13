import java.util.Scanner;
class Node{
    int Data;
    Node prev,next;
    Node(int Data){
        this.Data=Data;
        prev=null;
        next=null;
    }
}

public class doubleLinkedList {
    Node root;
    static Scanner sc = new Scanner(System.in);
    public void insert(){
        if(root == null){
            System.out.println("Create a new node to insert data");
            return;
        }
        Node temp = root;
        while(temp.next !=null){
            temp = temp.next;
        }
        System.out.println("Enter data for new node : ");
        Node newNode = new Node(sc.nextInt());
        newNode.prev = temp;
        temp.next=newNode;
    }

    public void createNode(){
        if(root != null){
            System.out.println("Node already created try appending using insert command");
            return;
        }
        System.out.println("Enter Data for Root Node");
        root = new Node(sc.nextInt());
    }

    public void delete(){
        if(root == null){
            System.out.println("Node already deleted");
        }
        System.out.println("Enter data which you want to delete");
        int data = sc.nextInt();
        Node temp =root;
        while((temp !=null) && (temp.Data != data)){
            temp = temp.next;
        }
        if(temp==null){
            System.out.println("data not found");
        } else if(temp==root){
            System.out.println("Deleted element : "+root.Data);
            root = root.next;
            if (root != null) {
                root.prev = null;
            }
        } else {
            System.out.println("Deleted element : "+temp.Data);
            if(temp.next!=null){
                temp.next.prev=temp.prev;
            }
            temp.prev.next=temp.next;
        }
    }

    public void display(){
        if(root == null){
            System.out.println("List is empty");
            return;
        }
        Node temp = root;
        while(temp!=null){
            System.out.print(temp.Data+"<->");
            temp=temp.next;
        }
    }

    public static void main(String[] args){
        int ch;
        doubleLinkedList d = new doubleLinkedList();
        do {
            System.out.println("\nDouble linked list");
            System.out.println("1. Create");
            System.out.println("2. Insert");
            System.out.println("3. Delete");
            System.out.println("4. Display");
            System.out.println("5. Exit");
            System.out.println("Enter your Choice : ");
            ch=sc.nextInt();
            switch (ch){
                case 1:d.createNode();
                    break;
                case 2:d.insert();
                    break;
                case 3:d.delete();
                    break;
                case 4:d.display();;
                    break;
                case 5:System.exit(0);
                    break;
                default:
                    System.out.println("Invalid input!");
                    break;
            }
        }while(true);
    }
}
