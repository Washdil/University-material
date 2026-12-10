package Classes;

public class Circle implements GeometricShape {
    private double radius;
    public Circle (double radius) {
        this.radius = radius;
    }

    public double calculateArea() {
        return Math.PI * radius * radius;
    }

    @Override
     public double calculatePerimeter() {
        return 2 * Math.PI * radius;
    }
}
