#include "BrazoRobotico.h"

int main(){
	BrazoRobotico.Brazo1(0.0, 0.0, 0.0, false);
	Brazo1.coger();
	Brazo1.soltar();
	Brazo1.mover(5.0, 2.0, 8.0);
return 0;
}
