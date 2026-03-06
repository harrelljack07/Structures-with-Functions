#include <iostream>
using namespace std;
struct temp_record
{
	float celsius;
};

void convert_to_fahrenheit(temp_record &temp_ref)
{
	temp_ref.celsius = (temp_ref.celsius * (9.0f / 5.0f)) + 32.0f;
	cout << "Inside function (reference): " << temp_ref.celsius << endl;
}
int main()
{
	temp_record temperature;
	
	cout << "Enter temperature in Celsius: ";
	cin >> temperature.celsius;

	cout << "temperature in Celsius before call: " << temperature.celsius << endl;;

	convert_to_fahrenheit(temperature);

	cout << "temperature in Celsius after call: " << temperature.celsius << endl;


	return 0;
}
