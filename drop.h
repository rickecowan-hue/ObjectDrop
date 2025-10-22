#ifndef DROP_H_INCLUDED
#define DROP_H_INCLUDED

double getMass();
double getArea();
double getDensity();
double getHeight();
double getBodyMass();
double getBodyRadius();
double getDrag();

double timeCalc(double height, double gravity);
double terminalVelocityCalc(const std::vector<double>& params, double gravity);
double terminalVelocityTimeCalc(double terminalVelocity, double gravity);
double gravityCalc(const std::vector<double>& params);

void outputParameters(const std::vector<double>& params);
void outputResults();

#endif // DROP_H_INCLUDED
