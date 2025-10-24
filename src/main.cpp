#include <opencv2/opencv.hpp>
#include <iostream>
using namespace cv;
using namespace std;

int main() {
    Mat test(300, 300, CV_8UC3, Scalar(0, 0, 255));
    imshow("Red", test);
    waitKey(0);
    return 0;
}
