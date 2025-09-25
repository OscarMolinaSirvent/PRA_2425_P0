#include <iostream>
#include "p0.h"


//Clase Brazo Robotico

BrazoRobotico::BrazoRobotico(double x, double y, double z, bool sujetado){

	this -> x = x;
	this -> y = y;
	this -> z = z;
	this -> sujetado = sujetado;
}

double BrazoRobotico::getX(){

	return x;
}

double BrazoRobotico::getY(){

	return y;
}

double BrazoRobotico::getZ(){

	return z;
}

bool BrazoRobotico::getSujetar(){

	return sujetado;
}

void BrazoRobotico::coger(){
	
	sujetado = true;
}

void BrazoRobotico::soltar(){

	sujetado = false;
}

void BrazoRobotico::mover(double x_dest, double y_dest, double z_dest){

	x = x_dest;
	y = y_dest;
	z = z_dest;
	
}
