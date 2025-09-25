#include <iostream>
#include "p0.h"

int main(){

	BrazoRobotico r1(10,10,10,0);
	std::cout << "Las coordenadas son: " << r1.getX() << " " << r1.getY() <<
	       	" " << r1.getZ() << std::endl;
	std::cout << "Moviiendo el brazo..." << std::endl;

	r1.mover(11,11,11);

	std::cout << "Las coordenadas son: " << r1.getX() << " " << r1.getY() <<
	       	" " << r1.getZ() << std::endl;
	
	r1.coger();

	if(r1.getSujetar()){
	
		std::cout << "Esta sujetando" << std::endl;
	}else{
	
		std::cout << "No esta sujetando" << std::endl;
	}
}
