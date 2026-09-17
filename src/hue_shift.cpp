#include "hue_shift.h"
#include "hsv_to_rgb.h"
#include "rgb_to_hsv.h"
#include <cmath>

void hue_shift(
  const std::vector<unsigned char> & rgb,
  const int width,
  const int height,
  const double shift,
  std::vector<unsigned char> & shifted)
{
  shifted.resize(rgb.size());
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int i = 0; i < width*height; i++) {
      double r = rgb[3*i] / 255.0;
      double g = rgb[3*i+1] / 255.0;
      double b = rgb[3*i+2] / 255.0;

      double h, s, v;
      rgb_to_hsv(r, g, b, h, s, v);

      h = std::fmod(h + shift + 360.0, 360.0);

      double nr, ng, nb;
      hsv_to_rgb(h, s, v, nr, ng, nb);

      shifted[3*i] = (unsigned char)(nr * 255.0 + 0.5);
      shifted[3*i+1] = (unsigned char)(ng * 255.0 + 0.5);
      shifted[3*i+2] = (unsigned char)(nb * 255.0 + 0.5);
  }
  ////////////////////////////////////////////////////////////////////////////
}
