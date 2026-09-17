#include "over.h"

void over(
  const std::vector<unsigned char> & A,
  const std::vector<unsigned char> & B,
  const int & width,
  const int & height,
  std::vector<unsigned char> & C)
{
  C.resize(A.size());
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here
  for (int i = 0; i < width*height; i++) {
      double alpha_a = A[4*i+3] / 255.0;
      double alpha_b = B[4*i+3] / 255.0;
      double alpha_c = alpha_a + alpha_b * (1.0 - alpha_a);

      for (int ch = 0; ch < 3; ch++) {
          double color_a = A[4*i+ch] / 255.0;
          double color_b = B[4*i+ch] / 255.0;

          double color_c = 0;
          if (alpha_c > 0) {
              color_c = (color_a*alpha_a + color_b*alpha_b*(1.0-alpha_a)) / alpha_c;
          }

          C[4*i+ch] = (unsigned char)(color_c * 255.0 + 0.5);
      }

      C[4*i+3] = (unsigned char)(alpha_c * 255.0 + 0.5);
  }
  ////////////////////////////////////////////////////////////////////////////
}
