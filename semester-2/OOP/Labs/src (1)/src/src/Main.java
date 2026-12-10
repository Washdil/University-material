import Classes.Circle;
import Classes.Interface2;
import Classes.Rectangle;

import java.util.Random;

public class Main {
    public static void main(String[] args) {
//        Circle C1 = new Circle(23);
//        double area = Math.round(C1.calculateArea());
//
//        System.out.println("Area of the circle is : " + area);
//
//        double perimeter = Math.round(C1.calculatePerimeter());
//        System.out.println("Perimeter of the circle is : " + perimeter);


//        Rectangle R1 = new Rectangle();
//        R1.draw();


        Interface2 r1 = new Interface2();
        r1.draw();

        Interface2 p1 = new Interface2();
        p1.print();
    }
}