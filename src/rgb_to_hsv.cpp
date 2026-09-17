#include "rgb_to_hsv.h"
#include <cmath>

void rgb_to_hsv(
  const double r,
  const double g,
  const double b,
  double & h,
  double & s,
  double & v)
{
  ////////////////////////////////////////////////////////////////////////////
  // Replace with your code here:
  double max_val = r;
  if (g > max_val) {
      max_val = g;
  }
  if (b > max_val) {
      max_val = b;
  }

  double min_val = r;
  if (g < min_val) {
      min_val = g;
  }
  if (b < min_val) {
      min_val = b;
  }

  double delta = max_val - min_val;
  v = max_val;

  if (max_val == 0) {
      s = 0;
  }
  else {
      s = delta / max_val;
  }

  if (delta == 0) {
      h = 0;
  }
  else if (max_val == r) {
      h = 60.0 * std::fmod((g - b) / delta, 6.0);
  }
  else if (max_val == g) {
      h = 60.0 * ((b - r) / delta + 2.0);
  }
  else {
      h = 60.0 * ((r - g) / delta + 4.0);
  }

  if (h < 0) {
      h = h + 360.0;
  }
  ////////////////////////////////////////////////////////////////////////////
}
