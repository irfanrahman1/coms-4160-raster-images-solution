#include "simulate_bayer_mosaic.h"

void simulate_bayer_mosaic(
  const std::vector<unsigned char> & rgb,
  const int & width,
  const int & height,
  std::vector<unsigned char> & bayer)
{
  bayer.resize(width*height);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int row = 0; row < height; row++) {
      for (int col = 0; col < width; col++) {
          int i = row*width + col;
          if (row % 2 == 0 && col % 2 != 0) {
              bayer[i] = rgb[3*i+2]; // blue
          }
          else if (row % 2 != 0 && col % 2 == 0) {
              bayer[i] = rgb[3*i]; // red
          }
          else {
              bayer[i] = rgb[3*i+1]; // green
          }
      }
  }
  ////////////////////////////////////////////////////////////////////////////
}
