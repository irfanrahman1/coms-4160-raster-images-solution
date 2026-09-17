#include "demosaic.h"


void demosaic(
  const std::vector<unsigned char> & bayer,
  const int & width,
  const int & height,
  std::vector<unsigned char> & rgb)
{
  rgb.resize(width*height*3);
  ////////////////////////////////////////////////////////////////////////////
  // Add your code here

  for (int row = 0; row < height; row++) {
      for (int col = 0; col < width; col++) {
          int i = row*width + col;

          int measured;
          if (row % 2 == 0 && col % 2 != 0) {
              measured = 2;
          }
          else if (row % 2 != 0 && col % 2 == 0) {
              measured = 0;
          }
          else {
              measured = 1;
          }

          for (int ch = 0; ch < 3; ch++) {
              if (ch == measured) {
                  rgb[3*i + ch] = bayer[i];
              }
              else {
                  int sum = 0;
                  int count = 0;
                  for (int dr = -1; dr <= 1; dr++) {
                      for (int dc = -1; dc <= 1; dc++) {
                          if (dr != 0 || dc != 0) {
                              int nr = row + dr;
                              int nc = col + dc;
                              if (nr >= 0 && nr < height && nc >= 0 && nc < width) {
                                  int neighbor_channel;
                                  if (nr % 2 == 0 && nc % 2 != 0) {
                                        neighbor_channel = 2;
                                  }
                                  else if (nr % 2 != 0 && nc % 2 == 0) {
                                      neighbor_channel = 0;
                                    }
                                  else {
                                      neighbor_channel = 1;
                                  }
                                  if (neighbor_channel == ch) {
                                      sum = sum + bayer[nr*width + nc];
                                      count = count + 1;
                                  }
                              }
                          }
                      }
                  }
                  if (count > 0) {
                      rgb[3*i + ch] = (unsigned char)(sum / (double)count + 0.5);
                  }
                  else {
                      rgb[3*i + ch] = 0;
                  }
              }
          }
      }
  }
  ////////////////////////////////////////////////////////////////////////////
}
