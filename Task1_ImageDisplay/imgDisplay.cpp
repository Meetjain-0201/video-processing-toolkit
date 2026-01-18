/*
Meet Jain
Spring 2026
CS5330 Project 1-Task 1
Purpose: Read an image from a file and display it in a window
*/

#include <opencv2/opencv.hpp>
#include <iostream>

int main(int argc, char *argv[]){
    if (argc < 2) {
        std::cout << "usage: " << argv[0] << " <image_path>" << std::endl;
        return -1;
    }
    cv::Mat image = cv::imread(argv[1]);

    if (image.empty()) {
        std::cout << "error: could not open/find image" << std::endl;
        return -1;
    }

    cv::namedWindow("img display", cv::WINDOW_AUTOSIZE);
    cv::imshow("img display", image);

    std::cout << "press 'q' to quit" << std::endl;

    while (true){
        char key = cv::waitKey(10);

        if (key == 'q'){
            break;      
        }
    }
    cv::destroyAllWindows();
    return 0;
}