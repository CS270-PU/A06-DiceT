#include <gtest/gtest.h>

#include <sstream>
#include <cstdlib>

#include "../include/Die.h"

TEST (DieTest, constructorStoresNumberOfSides) {
  Die cDie (10);
  EXPECT_EQ (10, cDie.getNumSides ());
}

TEST (DieTest, constructorRejectsTooFewSides) {
  Die cDie (1);
  EXPECT_EQ (6, cDie.getNumSides ());
}

TEST (DieTest, rollDeterministicSequence) {
  srand (0);
  Die cDie (6);

  EXPECT_EQ (2, cDie.roll ());
  EXPECT_EQ (5, cDie.roll ());
  EXPECT_EQ (4, cDie.roll ());
  EXPECT_EQ (2, cDie.roll ());
  EXPECT_EQ (6, cDie.roll ());
}

TEST (DieTest, writeOutputsDescription) {
  Die cDie (8);
  std::ostringstream cOut;

  cDie.write (cOut);

  EXPECT_EQ ("Die(8 sides)", cOut.str ());
}

TEST (DieTest, insertionOperatorUsesWrite) {
  Die cDie (12);
  std::ostringstream cOut;

  cOut << cDie;

  EXPECT_EQ ("Die(12 sides)", cOut.str ());
}