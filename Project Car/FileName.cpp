#include <iostream>
#include <string>
using namespace std;

class Car {
protected:
    string body_materials;
    string color;
    double weight;
    int price;

public:
    Car() { weight = 0.0; price = 0; }

    Car(string bm, string c, double w, int p) {
        body_materials = bm;
        color = c;
        weight = w;
        price = p;
    }

    virtual string GetColor() { return color; }
    virtual double GetSpeed() = 0;

    virtual void Print() {
        cout << "Body materials: " << body_materials << "Color: " << color << "Weight: " << weight << "Price: " 
            << price << endl;
    }

    virtual ~Car() {}
};

class RetroCar : public Car {
    string brand;
    string typeOfWheel;
    string engine;
    int places;
    double speed;
    string year;

public:
    RetroCar() : Car() {
        places = 0;
        speed = 0.0;
    }

    RetroCar(string bm, string c, double w, int p,
             string br, string tow, string eng,
             int pl, double sp, string y)
        : Car(bm, c, w, p)
    {
        brand = br;
        typeOfWheel = tow;
        engine = eng;
        places = pl;
        speed = sp;
        year = y;
    }

    double GetSpeed() { return speed; }

    void Print() {
        Car::Print();
        cout << "Brand: " << brand << "Type of wheel: " << typeOfWheel << "Engine: " << engine << "Places: " << places
            << "Speed: " << speed << "Year of manufacture: " << year << endl;
    }
};

class SportCar : public Car {
    double speed;
    double horsepower;

public:
    SportCar() : Car() {
        speed = 0.0;
        horsepower = 0.0;
    }

    SportCar(string bm, string c, double w, int p, double sp, double hp): Car(bm, c, w, p)
    {
        speed = sp;
        horsepower = hp;
    }

    double GetSpeed() { return speed; }

    void Print() 
    {
        Car::Print(); cout << "Speed: " << speed << "Horsepower: " << horsepower << endl;
    }
};

int main() {
    SportCar sport("Carbon", "Red", 1200, 50000, 320, 650);
    RetroCar retro("Steel", "Blue", 1800, 20000, "Ford", "Wooden", "V8", 4, 120, "1932");

    cout << "SPORT CAR" << endl;
    sport.Print();

    cout << "RETRO CAR" << endl;
    retro.Print();
}
