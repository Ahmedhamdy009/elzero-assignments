#include <iostream>

using namespace std;

// !exampel 1,2,3 عادي هنا بدل ما تكتب كل واحد لوحده اسيب الشروط والنواتج واغير الشرط المسئله فقط يعني مثلا اغير ثم

int main() {
    // Example 1
    int check = 25;
    int nums[]{40, 20, 30, 70, 100};
    if(nums[0]>check){
        cout<<"{"<<nums[0]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[0]+ nums[3] <<endl;
    }
    // Ouput
    // //* "{40} + {70} = 110"

    // Example 2
    int check = 25;
    int nums[]{20, 35, 30, 70, 100};
    if(nums[1]>check){
        cout<<"{"<<nums[1]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[1]+ nums[3] <<endl;
    }
    //Ouput
    //* "{35} + {70} = 105"

    // Example 3
    int check = 25;
    int nums[]{20, 25, 30, 70, 100};
    if(nums[2]>check){
        cout<<"{"<<nums[2]<<"}";
        cout<<" + "<<"{"<<nums[3]<<"}";
        cout<<" = "<<nums[2]+ nums[3] <<endl;
    }
    // Ouput
    // //* "{30} + {70} = 100"
}
