#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Tvar {
public:
    virtual ~Tvar() = default;
    virtual float obvod() const = 0;
    virtual float obsah() const = 0;
    virtual string jmeno() const = 0;
    virtual void print() const 
    {
        cout << jmeno() << " - Obvod: " << obvod() << ", Obsah: " << obsah() << endl;
    }
};

// class Kruh odvozena z tvaru
class Kruh : public Tvar {
public:
    Kruh(float r) : radius(r) {}
    
    float obvod() const override 
    {
        return 2*3.14159*radius;
    }
    
    float obsah() const override 
    {
        return 3.14159*radius*radius;
    }
    
    string jmeno() const override 
    {
        return "Kruh";
    }

private:
    float radius;
};

// class Ctverec odvozena z tvaru
class Ctverec : public Tvar {
public:
    Ctverec(float a) : strana(a) {}
    float obvod() const override 
    {
        return 4*strana;
    }
    float obsah() const override 
    {
        return strana*strana;
    }
    string jmeno() const override 
    {
        return "Čtverec";
    }

private:
    float strana;
};

int main() {
    vector<Tvar*> tvary;
    tvary.push_back(new Kruh(10));
    tvary.push_back(new Ctverec(10));
    for (auto tvar : tvary) 
    {
        tvar->print();
    }
    for (auto tvar : tvary) 
    {
        delete tvar;
    }

    return 0;
}