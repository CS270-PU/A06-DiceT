#ifndef STANDARD_DIE_H
#define STANDARD_DIE_H

#include "../include/Die.h"

class StandardDie : public Die {
public:
  StandardDie (int numSides = 6);
  int roll () const override;
  void write (std::ostream& rcOut) const override;
};

#endif
