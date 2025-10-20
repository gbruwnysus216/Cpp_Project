/* Gary Brown CSC 240 section 17294 (online) */
#ifndef TERM_HPP
#define TERM_HPP
#include <string>
#include <iostream>

class Term{
    public:
        int coefficient;
        std::string variable;
        int exponent;
        Term(): coefficient(0), varble("x"), exponent(0){};
        Term(int c, string v, int e): coefficient(c), variable (v), exponent(e) {};
        void toString() const { std::cout << coefficient << variable << "^" <<exponent << std::endl;}
};

#endif
