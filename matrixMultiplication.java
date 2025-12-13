import java.util.Scanner;

public class matrixMultiplication {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter size of the matrix");
        int n = sc.nextInt();
        System.out.println("Enter the values for matrix A");
        int[][] matA = new int[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                matA[i][j] = sc.nextInt();
            }
        }

        System.out.println("Enter the values for matrix B");
        int[][] matB = new int[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                matB[i][j] = sc.nextInt();
            }
        }

        int[][] matAnswer = new int[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                matAnswer[i][j] = 0;
                for(int k=0;k<n;k++){
                    matAnswer[i][j]+=matA[i][k]*matB[k][j];
                }
            }
        }

        System.out.println("The Solution Matrix is ");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                System.out.print(matAnswer[i][j]+"\t");
            }
            System.out.println();
        }
    }
}
