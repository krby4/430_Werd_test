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

// Example "smoke test" (can be deleted)
TEST(WerdTest, guess_right) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}
TEST(WerdTest, guess_wrong) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Tecret") );
}
TEST(WerdTest, distance_0) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("Secret") );
}
TEST(WerdTest, distance_1) {
  Werd game("Secret");
  ASSERT_EQ( 1, game.distance("Tecret") );
}
TEST(WerdTest, distance_not_same_length) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("ecret") );
}
TEST(WerdTest, distance_empty) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("") );
}
TEST(WerdTest, empty_name_true) {
  Werd game("");
  ASSERT_EQ( true, game.guess("") );
}
TEST(WerdTest, empty_name_false) {
  Werd game("");
  ASSERT_EQ( false, game.guess("") );
}
TEST(WerdTest, distance_numbers) {
  Werd game("1");
  ASSERT_EQ( 1, game.distance("2") );
}
TEST(WerdTest, distance_chars) {
  Werd game("!");
  ASSERT_EQ( 1, game.distance("#") );
}
TEST(WerdTest, guess_numbers_true) {
  Werd game("1");
  ASSERT_EQ( true, game.guess("1") );
}
TEST(WerdTest, guess_numbers_false) {
  Werd game("1");
  ASSERT_EQ( false, game.guess("2") );
}
TEST(WerdTest, guess_chars_false) {
  Werd game("!");
  ASSERT_EQ( false, game.guess("@") );
}
TEST(WerdTest, guess_chars_true) {
  Werd game("!");
  ASSERT_EQ( true, game.guess("!") );
}
// these seem to just fail all the time, it returns a very high number. Guesses isn't initialized to 0 which is the likely cause
TEST(WerdTest, guesses_1_false) {
  Werd game("1");
  game.guess("1");
  ASSERT_EQ( 1, game.guesses() );
}
TEST(WerdTest, guesses_1_true) {
  Werd game("12");
  game.guess("22");
  ASSERT_EQ( 1, game.guesses() );
}