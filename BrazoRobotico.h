#define BRAZOROBOTICO_H

class BrazoRobotico{
	private:
		double x, y, z;
		bool sujetar;
	public:
		BrazoRobotico(double x, double y double z);
		double getX() const;
		double getY() const;
		double getZ() const;
		bool getSujetar() const;
		void coger();
		void soltar();
		void mover(double ejeX, double ejeY, double ejeZ);
};
