#include <gtest/gtest.h>

#include <sstream>
#include <cstdlib>

#include "../include/DieSet.h"
#include "../include/StandardDie.h"
#include "../include/EvenDie.h"
#include "../include/OddDie.h"

TEST (DieSetTest, startsEmpty) {
  DieSet cSet;
  EXPECT_EQ (0, cSet.getNumDice ());
}

TEST (DieSetTest, addDieIncreasesCount) {
  DieSet cSet;

  cSet.addDie (new StandardDie (6));
  cSet.addDie (new EvenDie (6));

  EXPECT_EQ (2, cSet.getNumDice ());
}

TEST (DieSetTest, getDieReturnsCorrectDynamicTypeBehavior) {
  DieSet cSet;
  cSet.addDie (new StandardDie (6));
  cSet.addDie (new EvenDie (6));
  cSet.addDie (new OddDie (7));

  std::ostringstream cOut0;
  std::ostringstream cOut1;
  std::ostringstream cOut2;

  cSet.getDie (0)->write (cOut0);
  cSet.getDie (1)->write (cOut1);
  cSet.getDie (2)->write (cOut2);

  EXPECT_EQ ("StandardDie(6 sides)", cOut0.str ());
  EXPECT_EQ ("EvenDie(6 sides)", cOut1.str ());
  EXPECT_EQ ("OddDie(7 sides)", cOut2.str ());
}

TEST (DieSetTest, rollAllDeterministicTotal) {
  srand (0);

  DieSet cSet;
  cSet.addDie (new StandardDie (6));
  cSet.addDie (new EvenDie (6));
  cSet.addDie (new OddDie (7));

  EXPECT_EQ (17, cSet.rollAll ());
}

TEST (DieSetTest, writeOutputsDescriptionsForAllDice) {
  DieSet cSet;
  cSet.addDie (new StandardDie (6));
  cSet.addDie (new EvenDie (6));
  cSet.addDie (new OddDie (7));

  std::ostringstream cOut;
  cSet.write (cOut);

  EXPECT_EQ (
    "DieSet[StandardDie(6 sides), EvenDie(6 sides), OddDie(7 sides)]",
    cOut.str ());
}

TEST (DieSetTest, insertionOperatorUsesWrite) {
  DieSet cSet;
  cSet.addDie (new StandardDie (6));
  cSet.addDie (new EvenDie (6));
  cSet.addDie (new OddDie (7));

  std::ostringstream cOut;
  cOut << cSet;

  EXPECT_EQ (
    "DieSet[StandardDie(6 sides), EvenDie(6 sides), OddDie(7 sides)]",
    cOut.str ());
}