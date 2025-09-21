#include "Node.h"

//Constructores y destructores
Node::Node() {
	next = nullptr;
}

Node::Node(Node* node) {
	next = node;
}
Node::~Node() {}

//Accesores y mutadores
Node* Node::getNext() {
	return next;
}
void Node::setNext(Node* node) {
	next = node;
}
//Mostrar informacion
string Node::print() {//Se tiene que hacer para que lo herede a as clases hijas
	return "";
}

