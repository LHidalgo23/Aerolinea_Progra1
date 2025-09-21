#pragma once
#include "Node.h"
#include "Overcharge.h"
class NodeOvercharge:public Node
{
private:
	Overcharge* overcharge;
public:
	virtual~NodeOvercharge();
	NodeOvercharge();
	NodeOvercharge(Overcharge*);


	Overcharge* getOvercharge();

	virtual string print()override;
};

