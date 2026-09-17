#include "desaturate.h"
#include "hsv_to_rgb.h"
#include "rgb_to_hsv.h"


void desaturate(
  const std::vector<unsigned char> & rgb,
  const int width,
  const int height,
  const double factor,
  std::vector<unsigned char> & desaturated)
{
  desaturated.resize(rgb.size());
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int i = 0; i < width*height; i++) {
      double r = rgb[3*i] / 255.0;
      double g = rgb[3*i+1] / 255.0;
      double b = rgb[3*i+2] / 255.0;

      double h, s, v;
      rgb_to_hsv(r, g, b, h, s, v);

      s = s * (1.0 - factor);

      double nr, ng, nb;
      hsv_to_rgb(h, s, v, nr, ng, nb);

      desaturated[3*i] = (unsigned char)(nr * 255.0 + 0.5);
      desaturated[3*i+1] = (unsigned char)(ng * 255.0 + 0.5);
      desaturated[3*i+2] = (unsigned char)(nb * 255.0 + 0.5);
    }
  ////////////////////////////////////////////////////////////////////////////
}
