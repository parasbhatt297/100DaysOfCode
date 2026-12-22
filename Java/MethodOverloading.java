public class MethodOverloading {
   public static  int sum(int a ){
        System.out.println("First Method is called!");
        return a;
    }
   public static int sum(int a , int b){
        System.out.println("Second Method is called!");
        return a+b;
    }
    public static void main(String[] args) {
        int val1 = 5  , val2 = 8 ;
        sum(val1);
        sum(val1,val2);
    }
}
