#include <iostream>
#include <string>

class Species {
    std::string species, category;
public:
    Species(std::string s, std::string c) : species(s), category(c) {}
    void printSpecies() const {
        std::cout << species << ' ' << category << '\n';
    }
};

class Flight {
    std::string method, direction;
    int wings;
public:
    Flight(std::string m, int w, std::string d)
        : method(m), direction(d), wings(w) {}
    void printFlight() const {
        std::cout << method << ' ' << wings << ' ' << direction << '\n';
    }
};

class FlyingCreature : public Species, public Flight {
    std::string name;
public:
    FlyingCreature(std::string n, Species s, Flight f)
        : Species(s), Flight(f), name(n) {}
    void print() const {
        std::cout << name << '\n';
        printSpecies();
        printFlight();
    }
};

int main() {
    FlyingCreature bird("Sky", {"falcon", "bird"}, {"gliding", 2, "east"});
    bird.print();
}
