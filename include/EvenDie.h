#ifndef EVEN_DIE_H
#define EVEN_DIE_H

#include "../include/Die.h"

class EvenDie : public Die {
public:
  EvenDie (int numSides = 6);

  int roll () const override;
  void write (std::ostream& rcOut) const override;
};

#endif