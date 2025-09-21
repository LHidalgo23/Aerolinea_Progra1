#pragma once
#include "Kid.h"
#include "Node.h"
class NodeKid:public Node
{
private:
	Kid* kid;
public:
	virtual~NodeKid();
	NodeKid();
	NodeKid(Kid*);
	Kid* getKid();
	string print();

};

