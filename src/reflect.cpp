#include "reflect.h"

void reflect(
  const std::vector<unsigned char> & input,
  const int width,
  const int height,
  const int num_channels,
  std::vector<unsigned char> & reflected)
{
  reflected.resize(width*height*num_channels);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int row = 0; row < height; row++) {
      for (int col = 0; col < width; col++) {
          int flip_col = width - 1 - col;
          for (int c = 0; c < num_channels; c++) {
              reflected[num_channels*(row*width + flip_col) + c] = input[num_channels*(row*width + col) + c];
          }
      }
  }
  ////////////////////////////////////////////////////////////////////////////
}
