
#include <cmath>

struct Dual
{
    double real;
    double eps;

    Dual(double rComp = 0, double eComp = 0)
    {
        this->real = rComp;
        this->eps = eComp;
    }

    Dual operator+(const Dual &other) const
    {
        return Dual(this->real + other.real, this->eps + other.eps);
    }

    Dual operator-(const Dual &other) const
    {
        return Dual(this->real - other.real, this->eps - other.eps);
    }

    Dual operator*(const Dual &other) const
    {
        // Power Rule
        return Dual(this->real * other.real, (this->real*other.eps) + (this->eps*other.real));
    }

    Dual operator*(const double &other) const
    {
        // Power Rule
        return Dual(this->real * other, this->eps*other);
    }

    Dual operator/(const Dual &other) const
    {
        // Quotient Rule
        return Dual(this->real / other.real, ((other.real*this->eps) - (this->real*other.eps))/(other.real*other.real));
    }

    Dual operator/(const double &other) const
    {
        // Power Rule
        return Dual(this->real / other, this->eps/other);
    }
};

Dual dpow(Dual base, double exp);
Dual dexp(double base, Dual exp);
Dual dlog(Dual param, double base);
Dual dsin(Dual param);
Dual dcos(Dual param);

// Chain Rule
Dual dpow(Dual base, double exp)
{
    return Dual(pow(base.real, exp), (base.eps*exp*pow(base.real, exp - 1)));
}

Dual dexp(double base, Dual exp)
{
    return Dual(pow(base, exp.real)*pow(base, exp.eps), pow(base, exp.real)*pow(base, exp.eps)*exp.eps*log(base));
}

Dual dlog(Dual param, double base)
{
    return Dual((log(param.real)/log(base)), (param.eps/(param.real * log(base))));
}

Dual dsin(Dual param)
{
    return Dual(sin(param.real), (cos(param.real)*param.eps));
}

Dual dcos(Dual param)
{
    return Dual(cos(param.real), (sin(param.real)*param.eps*(-1)));
}