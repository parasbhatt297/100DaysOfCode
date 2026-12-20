/**
 * CodingExercise
 */
public class CodingExercise {
     public  static long solve(double km ){
       if(km<0)return -1;
     return Math.round(km/1.609);
     }
    public static void main(String[] args) {
        System.out.println(solve(0.9));
    }
}