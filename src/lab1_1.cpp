#include <opencv2/opencv.hpp>

int main() {
    cv::Mat img = cv::imread("../data/hesiqi.png");
    cv::imshow("Image", img);
    cv::waitKey(0);
    cv::imwrite("/home/jetson/Desktop/hesiqi.png", img);
    return 0;
}
