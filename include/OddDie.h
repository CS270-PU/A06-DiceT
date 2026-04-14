#ifndef ODD_DIE_H
#define ODD_DIE_H

#include "../include/Die.h"

class OddDie : public Die {
public:
  OddDie (int numSides = 6);

  int roll () const override;
  void write (std::ostream& rcOut) const override;
};

#endif