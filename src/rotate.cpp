#include "rotate.h"

void rotate(
  const std::vector<unsigned char> & input,
  const int width,
  const int height,
  const int num_channels,
  std::vector<unsigned char> & rotated)
{
  rotated.resize(height*width*num_channels);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  int new_width = height;
  for (int row = 0; row < width; row++) {
      for (int col = 0; col < height; col++) {
          int old_row = col;
          int old_col = width - 1 - row;
          for (int c = 0; c < num_channels; c++) {
              rotated[num_channels*(row*new_width + col) + c] = input[num_channels*(old_row*width + old_col) + c];
          }
      }
  }
  ////////////////////////////////////////////////////////////////////////////
}
