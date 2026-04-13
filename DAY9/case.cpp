#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// Observer interface
class Observer {
public:
    virtual void update(int state) = 0;
};

// Subject class (TemperatureSensor)
class Vehicle {
    int state;
    std::vector<Observer*> observers;

public:
    void attach(Observer* observer) {
        observers.push_back(observer);
    }

    void detach(Observer* observer) {
        observers.erase(std::remove(observers.begin(), observers.end(), observer), observers.end());
        std::cout << "Detached" << std::endl;
    }

    void setstate(int newstate) {
       if(state!=newstate){
       		state=newstate;
       		notify();
       }
    }

    void notify() {
        for (auto observer : observers) {
            observer->update(state);
        }
    }
};

// Engine class
class Engine:public Observer{
	public:
	void update(int s)override{
		if(s==0){
			cout<<"Enginee not started"<<endl;
		}
		else if(s==1){
			cout<<"Engine started"<<endl;
		}
	}	
};
class Airbags:public Observer{
	public:
	void update(int s)override{
		if(s==2){
			cout<<"Airbages deployed"<<endl;
		}
	}
};
class CollisionSensor:public Observer{
	Vehicle& vs;
	public:
	CollisionSensor(Vehicle& v) : vs(v) {}
	void update(int s)override{
		if(s==3){
			cout<<"collision detected called airbags"<<endl;
			vs.setstate(2);
			
		}
	}		
};
// Main program to demonstrate the Observer pattern
int main() {
    // Create the subject (sensor)
    Vehicle v;

    // Create observers
	Engine e;
	Airbags a;
	CollisionSensor cs(v);   

    // Attach observers to the sensor
    v.attach(&e);
    v.attach(&a);
    v.attach(&cs);

    // Simulate temperature changes
    
    std::cout << "Setting state to 1\n";
    v.setstate(1);
    
    std::cout << "Setting state to 2\n";
    v.setstate(2); // Normal temperature, only display updates

   std::cout << "Setting state to 3\n";
    v.setstate(3);
    
    v.detach(&a);
    return 0;
}

