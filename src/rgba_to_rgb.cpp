#include "rgba_to_rgb.h"

void rgba_to_rgb(
  const std::vector<unsigned char> & rgba,
  const int & width,
  const int & height,
  std::vector<unsigned char> & rgb)
{
  rgb.resize(height*width*3);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int i=0; i<width*height; i++) {
      rgb[3*i + 0] = rgba[4*i + 0];
      rgb[3*i + 1] = rgba[4*i + 1];
      rgb[3*i + 2]  = rgba[4*i + 2];
  }
  ////////////////////////////////////////////////////////////////////////////

}
