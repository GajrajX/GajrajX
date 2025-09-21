#include <iostream>

void solvePattern(int rows)
{
  for (int i = 1; i <= rows; ++i)
  {
    // Print leading spaces
    for (int j = 1; j <= rows - i; ++j)
    {
      std::cout << " ";
    }
    // Print stars
    for (int k = 1; k <= i; ++k)
    {
      std::cout << "* ";
    }
    std::cout << std::endl;
  }
}

int main()
{
  int num_rows = 5; // You can change the number of rows
  solvePattern(num_rows);
  return 0;
}