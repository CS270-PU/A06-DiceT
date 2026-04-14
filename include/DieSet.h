#ifndef DIE_SET_H
#define DIE_SET_H

#include <ostream>
#include <vector>
#include "../include/Die.h"

class DieSet {
public:
  DieSet ();
  ~DieSet ();

  // Do not worry about these next two lines. No implementation is needed.
  // They prevent copying a DieSet (which would cause problems with memory).
  // We will discuss this in class.
  DieSet (const DieSet&) = delete;
  DieSet& operator=(const DieSet&) = delete;

  void addDie (Die* pDie);
  int rollAll () const;
  int getNumDice () const;
  const Die* getDie (int index) const;
  void write (std::ostream& rcOut) const;

private:
  std::vector<Die*> mcDice;
};

std::ostream& operator<< (std::ostream& rcOut, const DieSet& rcSet);

#endif
