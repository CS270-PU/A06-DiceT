#include <gtest/gtest.h>

#include <sstream>
#include <cstdlib>

#include "../include/OddDie.h"

TEST (OddDieTest, constructorStoresNumberOfSides) {
  OddDie cDie (7);
  EXPECT_EQ (7, cDie.getNumSides ());
}

TEST (OddDieTest, rollDeterministicSequence) {
  srand (0);
  OddDie cDie (7);

  EXPECT_EQ (3, cDie.roll ());
  EXPECT_EQ (9, cDie.roll ());
  EXPECT_EQ (5, cDie.roll ());
  EXPECT_EQ (11, cDie.roll ());
  EXPECT_EQ (3, cDie.roll ());
}

TEST (OddDieTest, writeOutputsDescription) {
  OddDie cDie (7);
  std::ostringstream cOut;

  cDie.write (cOut);

  EXPECT_EQ ("OddDie(7 sides)", cOut.str ());
}