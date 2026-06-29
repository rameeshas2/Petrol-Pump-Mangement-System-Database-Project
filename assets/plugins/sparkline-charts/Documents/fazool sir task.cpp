#include <iostream>
using namespace std;

class TemperatureConverter{
	private:
		double tempC;
	public:	
		void convertToFahrenheit(double & tempF){
			tempF = ( tempC * 9.0 / 5.0) + 32;
		}
		
		void setTemperature(double temp) {
            tempC = temp;
        }
		
		void display(){
			cout<<"Temperature in Celsius: "<<tempC<<endl;
			double tempF;
			convertToFahrenheit(tempF);
			cout<<"Temperature in Fahrenheit: "<<tempF<<endl;
		} 
};

int main(){
	TemperatureConverter t1;
	
	int temp;
	cout<<"Enter temperature: ";
	cin>>temp;
	
	t1.setTemperature(temp);
	cout<<endl;
	t1.display();
	return 0;
}
