#include "Reservoir.h"

Reservoir::Reservoir(const char* name)
{
}

Reservoir::~Reservoir()
{
}

Reservoir::Reservoir(const Reservoir& obj)
{
}

Reservoir& Reservoir::operator=(const Reservoir& obj)
{

}

bool Reservoir::operator==(const Reservoir& obj)
{
	return false;
}

const char* Reservoir::getName()
{
	return this->name;
}

void Reservoir::setName(const char* name)
{
}
