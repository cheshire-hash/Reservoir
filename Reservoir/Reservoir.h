#pragma once
class Reservoir
{
	Reservoir* list;
	char* name;
	int len, width;
public:
	Reservoir(const char* name);
	~Reservoir();
	Reservoir(const Reservoir& obj);
	Reservoir& operator=(const Reservoir& obj);
	bool operator==(const Reservoir& obj);
	const char* getName();
	void setName(const char* name);
};

