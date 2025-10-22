//included to output error message if denominator of terminal velocity ends up as 0
#include <iostream>
#include <cmath>
#include <vector>



double terminalVelocityTimeCalc(double terminalVelocity, double gravity)
{
    return terminalVelocity / gravity;
}

double timeCalc(double height, double gravity)
{
    return std::sqrt((2 * height) / gravity);
}


double terminalVelocityCalc(const std::vector<double>& params, double gravity)
{
    if (params[2] * params[3] * 0.47 != 0)
    {
        double terminalVelocity = std::sqrt((2 * params[0] * gravity) / (params[2] * params[3] * params[6]));
        return terminalVelocity;
    }
    else
    {
        std::cout << "Error, cannot divide by 0. Either Density or Area was input as a 0. Exiting." << '\n';
        return -30;
    }
}

double gravityCalc(const std::vector<double>& params)
{
    const double gravConstant = 6.674e-11;
    double meters = params[4] * 1000;
    double gravity = ((gravConstant * params[5]) / (std::pow(meters, 2)));
    return gravity;
}
