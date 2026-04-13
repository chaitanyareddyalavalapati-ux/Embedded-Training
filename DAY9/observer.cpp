#include<iostream>
#include<vector>
#include<memory>
using namespace std;
class TemperatureSensor{
	virtual void update(int newww)=0;
};
class Group:public TemperatureSensor{
	float temperatur;
	vector<shared_ptr<TemperatureSensor>>observers;
	public:
	void addd(TemperatureSensor* observer){
		observers.push_back(observer);
	}
	void set(float newtemp){
		if(temperature!=newtemp){
			temperature=newtemp;
			notify();
		}
	}
	void notify(){
		for(auto ob:observers){
			ob->update(temperature);
		}
	}
	
};
class Display:public TemperatureSensor{
	public:
	void update(float temp)override{
		cout<<"Display Updated value "<<temp<<endl;
	}
};
class Fan:public TemperatureSensor{
	public:
	void update(float temp)override{
		if(temp>30)
		cout<<"Fan turn on  "<<temp<<endl;
	}
};
int main(){
	Group g;
	Display d;
	Fan f;
	g.set(34);
	
}
