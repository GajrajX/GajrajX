#include <iostream>

void printPattern(int rows)
{
  for (int i = 1; i <= rows; ++i)
  {
    // Print leading spaces
    for (int j = 1; j <= rows - i; ++j)
    {
      std::cout << " ";
    }
    // Print numbers
    for (int k = 1; k <= i; ++k)
    {
      std::cout << k;
    }
    std::cout << std::endl;
  }
}

int main()
{
  int num_rows = 5;
  printPattern(num_rows);
  return 0;
}