#include <gtest/gtest.h>

#include <sstream>
#include <cstdlib>

#include "../include/StandardDie.h"

TEST (StandardDieTest, constructorStoresNumberOfSides) {
  StandardDie cDie (10);
  EXPECT_EQ (10, cDie.getNumSides ());
}

TEST (StandardDieTest, rollDeterministicSequence) {
  srand (0);
  StandardDie cDie (6);

  EXPECT_EQ (2, cDie.roll ());
  EXPECT_EQ (5, cDie.roll ());
  EXPECT_EQ (4, cDie.roll ());
  EXPECT_EQ (2, cDie.roll ());
  EXPECT_EQ (6, cDie.roll ());
}

TEST (StandardDieTest, writeOutputsDescription) {
  StandardDie cDie (6);
  std::ostringstream cOut;

  cDie.write (cOut);

  EXPECT_EQ ("StandardDie(6 sides)", cOut.str ());
}

TEST (StandardDieTest, insertionOperatorUsesWrite) {
  StandardDie cDie (6);
  std::ostringstream cOut;

  cOut << cDie;

  EXPECT_EQ ("StandardDie(6 sides)", cOut.str ());
}