public class Add{
  static int add(int a, int b) {
    return a+b;
  }
  static float add2(float a, float b) {
    return a + b;
  }
  public static void main (String[] args){
    int c = add(1,2);
    float d = add2(1,2);

    System.out.println("c = " + c);
  }
}
