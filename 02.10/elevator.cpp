#include "elevator.h"
#include <iostream>
using namespace std;

Elevetor::Elevetor(int ground, int top)
{
	topFloor = top;
	groundFloor = ground;
	OnOff = false;
	works = false;
	position = 0;
	if (topFloor > 0 && groundFloor > 0)
	{
		cout << "there is such a floor" << endl;
	}
	else
	{
		cout << ":( not a floor" << endl;
	}
}
void Elevetor::onOff()
{
	OnOff = !OnOff;
}
void Elevetor::SetPosition(int position)
{
	this ->position = position;
}

int Elevetor::GetPosition()
{
	if (position <= topFloor && position >= groundFloor)
	{
    cout <<"on this floor:  " << position << endl;
	}
	else
	{
		cout << "Erro " << endl; 
	}
	return position;
}

void Elevetor::Call()
{
	

	cout << "Enter floor from  " << groundFloor << "  to  " << topFloor << endl;
	cin >> position;

	cout << "current position = " << position << endl;

	if (position >= groundFloor && position <= topFloor)
	{
		SetPosition(position);
		cout << "there is such a floor " << endl;
	}
	else
	{
		cout << ":( not a floor" << endl;
	}
}
