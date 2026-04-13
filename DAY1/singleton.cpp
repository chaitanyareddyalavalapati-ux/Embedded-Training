#include<iostream>
using namespace std;
class example{
    private:
    // here it should be private so outside no one can create objects
    example(){
        cout<<"constructor"<<endl;
    }
    public:
    example(const example&)=delete;
    example& operator=(const example&)=delete;
    
    // constructor is private to create object i need static 
    static example& getinstance(){
        static example instance;
        return instance;
    }
    void dosome(){
    	cout<<"ho god "<<endl;
    }
    ~example(){
        cout<<"destructor"<<endl;
    }
};
int main(){
    example& s2=example::getinstance();
    s2.dosome();
    example
    
}
