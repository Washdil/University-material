class Vehicle:
    def __init__(self, brand, speed):
        self.brand = brand
        self.speed = speed

    def describe(self):
        print("Brand:", self.brand)
        print("Speed:", self.speed)


class Car(Vehicle):
    def __init__(self, brand, speed, doors):
        super().__init__(brand, speed)
        self.doors = doors

    def describe(self):
        print("Brand:", self.brand)
        print("Speed:", self.speed)
        print("Doors:", self.doors)