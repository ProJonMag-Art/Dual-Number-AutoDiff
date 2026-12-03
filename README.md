
# Simple Automatic First Order Numerical Differentiation Library for C++


## A lightweight, single header C++ library that uses dual numbers to get the numerical first derivatives of math functions

This library implements the nilpotent characteristic of the dual number algebra to easily get the first derivatives of some predefined math functions. The main.cpp file shows an example of the project being used to get the derivative of the sin function. The simple syntax and installation instructions for this project allow you to easily add this header into any of your c++ projects. It only requires simply cloning the github repo and copying the file directly into your main project directories, and linking it via the include preprocessor directive.

A list functions that are currently supported are:
 * x^n: Syntax is dpow(Dual base, double exp)
 * n^x: Syntax is dexp(double base, Dual exp)
 * log_n(x): Syntax is dlog(Dual param, double base)
 * sin(x): Syntax is dsin(Dual)
 * cos(x): Syntax is dcos(Dual)

Important Note: Each Dual function only gets the numerical first derivative at the same point, since it use taylor series truncation to get the numerical values. You have to create a Dual object that you treat as a variable that increase in a loop to properly simulate a function. See the main.cpp example for more info.

## How to install:

One of the main advantages of this library is how simple it is to install and add to any project:

1. Clone this project
2. Find the directory that you wish to add this header to
3. Copy the duals.hpp file located in this project's src directory into your desired directory
4. Link the duals.hpp library using the #include preprocessor directive
