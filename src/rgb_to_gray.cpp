#include "rgb_to_gray.h"

void rgb_to_gray(
  const std::vector<unsigned char> & rgb,
  const int width,
  const int height,
  std::vector<unsigned char> & gray)
{
  gray.resize(height*width);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int i = 0; i < width*height; i++) {
      double r = rgb[3*i];
      double g = rgb[3*i+1];
      double b = rgb[3*i+2];
      gray[i] = (unsigned char)(0.299*r + 0.587*g + 0.114*b + 0.5);
  }
  ////////////////////////////////////////////////////////////////////////////
}


