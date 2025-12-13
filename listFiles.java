import java.io.*;

public class listFiles{
    public static void helperMethod(File dir){
        File[] files = dir.listFiles();
        if(files == null){
            System.out.println("Directory is empty");
            return;
        }
        for(File file:files){
            if(file.isDirectory()){
                System.out.println("[FOLDER] : "+file.getAbsolutePath());
                helperMethod(file);
            } else {
                System.out.println(" - File : "+file.getName());
            }
        }
    }

    public static void main(String[] args){
        File mainDir = new File(args[0]);
        if(mainDir.exists() && mainDir.isDirectory()){
            System.out.println("Listing files of : \""+mainDir.getAbsolutePath()+"\"");
            helperMethod(mainDir);
        }
    }
}