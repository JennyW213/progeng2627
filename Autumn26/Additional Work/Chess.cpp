#include <iostream>
#include <cmath>

int main(){
    int initialrow, initialcolumn, currentrow, currentcolumn, rowdiff, columndiff;
    std::cin >> initialrow >> initialcolumn;
    std::cout << "The initial position is (" << initialrow << "," << initialcolumn << ")" << std::endl;
    std::cin >> currentrow >> currentcolumn;
    std::cout << "The destination position is (" << currentrow << "," << currentcolumn << ")" << std::endl;

    rowdiff = std::abs(currentrow-initialrow);
    columndiff = std::abs(currentcolumn-initialcolumn);

    if ((rowdiff==1 && columndiff==2) || (rowdiff==2 && columndiff==1)){
        std::cout << "That is a valid knight move" << std::endl;
    }
    else{
        std::cout << "That is not a valid knight move" << std::endl;
    }

    if ((rowdiff==columndiff &&  rowdiff>0)){
        std::cout << "That is a valid bishop move" << std::endl;
    }
    else{
        std::cout << "That is not a valid bishop move" << std::endl;
    }

    if ((rowdiff==0)&&(columndiff>0)||(columndiff==0)&&(rowdiff>0)){
        std::cout << "That is a valid rook move" << std::endl;
    }
    else{
        std::cout << "That is not a valid rook move" << std::endl;
    }

    if (((rowdiff>0)||(columndiff>0))&&((rowdiff<=1)&&(columndiff<=1))){
        std::cout << "That is a valid king move" << std::endl;
    }
    else{
        std::cout << "That is not a valid king move" << std::endl;
    }

    if ((rowdiff==0)&&(columndiff>0)||((rowdiff>0)&&(columndiff==0))||(rowdiff==columndiff)&&(rowdiff>0)){
        std::cout << "That is a valid queen move" << std::endl;
    }
    else{
        std::cout << "That is not a valid queen move" << std::endl;
    }
}

