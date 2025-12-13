import java.util.*;
import java.io.*;

public class recordFinder {

    public static void main(String[] args){
        String data;
        HashMap<String,String> dictionary = new HashMap<String,String>();

        try{
            BufferedReader bf = new BufferedReader(new FileReader("/Users/mac/Desktop/Java Practice/src/data.txt"));
            while((data = bf.readLine()) != null){
                String[] dataCleaned = data.split("    ");
                dictionary.put(dataCleaned[0],dataCleaned[1]);
                dictionary.put(dataCleaned[1],dataCleaned[0]);
            }
        } catch (Exception e){
            System.out.println("Error : "+e.getMessage());
        }

        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a name or phone number to look up : ");
        String input = sc.next();
        sc.nextLine();
        System.out.println(dictionary.getOrDefault(input,"Not Found"));
    }
}
