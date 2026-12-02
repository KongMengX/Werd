/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Guess() Tests
TEST(WerdTest, correctGuess_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, failCaseGuess_test) {
    Werd game("Secret");
    ASSERT_EQ( false, game.guess("seCret") );
}

TEST(WerdTest, failLengthGuess_Test) {
    Werd game("Secret");
    ASSERT_EQ( false, game.guess("Secrett") );
}

// distance() tests
TEST(WerdTest, correctDistance_test) {
    Werd game("Secret");
    ASSERT_EQ( 0, game.distance("Secret") );
}

TEST(WerdTest, failWordDistance_test) {
    Werd game("Secret");
    ASSERT_EQ( 1, game.distance("Tecret") );
}

TEST(WerdTest, failLongDistance_test) {
    Werd game("Secret");
    ASSERT_EQ( 6, game.distance("Secrett") );
}
TEST(WerdTest, failShortDistance_test) {
    Werd game("Secret");
    ASSERT_EQ( 6, game.distance("Secre") );
}

TEST(WerdTest, failCaseDistance_test) {
    Werd game("Secret");
    ASSERT_EQ( 3, game.distance("secrET") );
}

// guesses() tests
TEST(WerdTest, noGuess_test) {
    Werd game("Secret");
    ASSERT_EQ( 0, game.guesses() );
}

TEST(WerdTest, oneGuess_test) {
    Werd game("Secret");
    game.guess("Tecret");
    ASSERT_EQ( 1, game.guesses() );
}
