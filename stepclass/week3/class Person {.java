class Person {
    String name;
    int age;
    String address;

    public Person() {
        name = "Unknown";
        age = 0;
        address = "Not specified";
    }

    public Person(String name, int age, String address) {
        this.name = name;
        this.age = age;
        this.address = address;
    }

    public void display() {
        System.out.println("Name: " + name);
        System.out.println("Age: " + age);
        System.out.println("Address: " + address);
        System.out.println();
    }

    public static void main(String[] args) {
        Person person1 = new Person();
        Person person2 = new Person("Alice", 30, "123 Main St");

        person1.display();
        person2.display();
    }
}
