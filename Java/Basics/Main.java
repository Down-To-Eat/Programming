public class Main { //public - access modifier; class - keyword used to declare class; Main - name of class
    public static void greet() {
        System.out.println("Hello");
    }

    public static int add() {
        return 10 + 20;
    }
    public static void main(String[] args) {

        //static - means the method belongs to class rather than requiring an individual object (Can be invoked without creating an object)
        //void - means the method does not return a value
        //main - name of method identifier
        //string[] args - string : represents text; [] : indicates an array; args : represents variable name

        System.out.println("Hello, World!");
        System.out.println("I am learning Java.");
        System.out.println("Java is interesting.");
        System.out.println("Hello"); //println prints automatically in the next line
        System.out.println("Java");
        System.out.print("Hello "); //print continues in the same line
        System.out.print("Java");
        add();
        greet();
    }

    public static void mAin(String[] args) {

        System.out.println(args[0]);
        System.out.println(args[1]);

    }

    

}