#include "hsv_to_rgb.h"
#include <cmath>
void hsv_to_rgb(
  const double h,
  const double s,
  const double v,
  double & r,
  double & g,
  double & b)
{
  ////////////////////////////////////////////////////////////////////////////
  // Replace with your code here:
  double c = v * s;
  double hp = h / 60.0;
  double x = c * (1.0 - std::fabs(std::fmod(hp, 2.0) - 1.0));
  double m = v - c;

  double r1, g1, b1;

  if (h < 60) {
      r1 = c; g1 = x; b1 = 0;
  }
  else if (h < 120) {
      r1 = x; g1 = c; b1 = 0;
  }
  else if (h < 180) {
      r1 = 0; g1 = c; b1 = x;
  }
  else if (h < 240) {
      r1 = 0; g1 = x; b1 = c;
  }
  else if (h < 300) {
      r1 = x; g1 = 0; b1 = c;
  }
  else {
      r1 = c; g1 = 0; b1 = x;
  }

    r = r1 + m;
    g = g1 + m;
    b = b1 + m;
  ////////////////////////////////////////////////////////////////////////////
}
