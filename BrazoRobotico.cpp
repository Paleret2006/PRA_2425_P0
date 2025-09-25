#include <iostream>

using namespace std;

class BrazoRobotico{
	private:
		double x;
		double y;
		double z;
		bool sujetar;

	public:
		BrazoRobotico(double x, double y, double z, bool sujetar){
			this->x=x;
			this->y=y;
			this->z=z;
			this->sujetar=sujetar;
		}
		double getX(){
			return x;
		}

		double getY(){
			return y;
		}

		double getZ(){
			return z;
		}

		bool getSujetar(){
			return sujetar;
		}

		void coger(){
			sujetar = true;
		}

		void soltar(){
			sujetar = false;
		}

		void mover(double x, double y, double z){
			x = ejex;
			y = ejey;
			z = ejez;

			cout << "El brazo robotico se ha movido en las siguientes coordenadas: " << x << " , " << y << " , " << z << endl;
		}


};
