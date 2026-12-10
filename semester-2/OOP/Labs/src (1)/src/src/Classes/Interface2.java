package Classes;

public class Interface2  implements Drawable , Printable{
    public void draw() {
        System.out.println("Drawing Rectangle");
    }

    public void print() {
        System.out.println("Printing interfaces");
    }
}
