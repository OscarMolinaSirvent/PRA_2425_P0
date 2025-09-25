class BrazoRobotico{

	private:
		double x,y,z;
		bool sujetado;
		
	public:
		BrazoRobotico(double x, double y, double z, bool sujetado);
		double getX();
		double getY();
		double getZ();
		bool getSujetar();

		void coger();
		void soltar();
		void mover(double x_dest, double y_dest, double z_dest);

};
