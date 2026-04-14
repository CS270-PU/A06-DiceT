#ifndef DIE_H
#define DIE_H

#include <ostream>

class Die {
public:
  Die (int numSides = 6);
  virtual ~Die ();

  virtual int roll () const;
  int getNumSides () const;
  virtual void write (std::ostream& rcOut) const;

private:
  int mNumSides;
};

std::ostream& operator<< (std::ostream& rcOut, const Die& rcDie);

#endif