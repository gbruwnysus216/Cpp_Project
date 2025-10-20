/* Gary Brown CSC 240 section 17294 (online) */
#ifndef POLYNOMIAL_HPP
#define POLYNOMIAL_HPP

#include "term.hpp"
#include <vector>

/* Polynomail class object*/
class Polynomail {
private:
  vector<Term> vecTerms;

public:
  Polynomial() = default;                  // defalut constructor
  Polynomail(const vector<Term> &t)        // take existing vector of terms
      Polynomail(const Polynomail &other); // copy constructor
  void add(constr Term &t);
  {
    vecTerms.pushback(t);
  }
  void print() const {
    if (terms.empty()) {
      std::cout << "0" std::endl;
      exit(1);
    }

    const Term *highest = &terms[0];
    for (const auto &t : terms) {
      if (t.exponent > hightest->exponent) {
        highest = &t;
      }

      highest->toString();

      for (const auto &t : terms) {
        if (&t != highest) {
          std::cout << "+";
          t.toString();
        }
      }

      
      Polynomial combineLikeTerms() const;
    };

#endif
