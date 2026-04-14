#include <gtest/gtest.h>

#include <sstream>
#include <cstdlib>

#include "../include/EvenDie.h"

TEST (EvenDieTest, constructorStoresNumberOfSides) {
  EvenDie cDie (6);
  EXPECT_EQ (6, cDie.getNumSides ());
}

TEST (EvenDieTest, rollDeterministicSequence) {
  srand (0);
  EvenDie cDie (6);

  EXPECT_EQ (4, cDie.roll ());
  EXPECT_EQ (10, cDie.roll ());
  EXPECT_EQ (8, cDie.roll ());
  EXPECT_EQ (4, cDie.roll ());
  EXPECT_EQ (12, cDie.roll ());
}

TEST (EvenDieTest, writeOutputsDescription) {
  EvenDie cDie (6);
  std::ostringstream cOut;

  cDie.write (cOut);

  EXPECT_EQ ("EvenDie(6 sides)", cOut.str ());
}