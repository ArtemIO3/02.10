#pragma once
class Elevetor
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool works;
	int position;
public:
	Elevetor(int ground, int top);
	void onOff();
	void SetPosition(int position); // установка этожа
	int GetPosition();
	void Call();
};

