#include "gtest/gtest.h"  //Dołącza plik nagłówkowy "gtest.h" zawierający deklaracje klas i funkcji Google Test.
#include "fib.h"

//test dla małych wartości, porównuje oczekiwane wyniki z rzeczywistymi wynikami. 
//Jeśli test nie powiedzie się, wiadomość błędu będzie wypisana.
TEST(FibonacciTest, SmallValues) {
  EXPECT_EQ(fibonacci(0), 0) << "Blad dla wyrazu n=0";
  EXPECT_EQ(fibonacci(1), 1) << "Blad dla wyrazu n=1";
  EXPECT_EQ(fibonacci(2), 1) << "Blad dla wyrazu n=2";
  EXPECT_EQ(fibonacci(3), 2) << "Blad dla wyrazu n=3";
  EXPECT_EQ(fibonacci(4), 3) << "Blad dla wyrazu n=4";
  EXPECT_EQ(fibonacci(5), 5) << "Blad dla wyrazu n=5";
}

//duże wartości 
TEST(FibonacciTest, LargeValues) {
  EXPECT_EQ(fibonacci(10), 55) << "Blad dla wyrazu n=10";
  EXPECT_EQ(fibonacci(15), 610) << "Blad dla wyrazu n=15";
  EXPECT_EQ(fibonacci(20), 6765) << "Blad dla wyrazu n=20";
}
//przypadki co dziesięć 
TEST(FibonacciTest, EdgeCases) {
  EXPECT_EQ(fibonacci(30), 832040) << "Blad dla wyrazu n=30";
  EXPECT_EQ(fibonacci(40), 102334155) << "Blad dla wyrazu n=40";
  EXPECT_EQ(fibonacci(50), 12586269025) << "Blad dla wyrazu n=50";
}

//inicjalizacja Google Test 
int main(int argc, char** argv) {
  testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS(); //uruchamianie wszystkich testów
}
