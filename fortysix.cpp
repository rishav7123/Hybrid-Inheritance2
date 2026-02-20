// Hybrid Inheritance

#include<iostream>
using namespace std;

class animal{
    public:
    virtual void sound(){
        cout<<"Animals make sound"<<endl;
    }
};

class dog : public animal{
    public:
    void sound() override{
        cout<<"Dog barks"<<endl;
    }
};

int main(){
    animal *a;
    dog d;
    a = &d;
    a->sound();

    return 0;
}