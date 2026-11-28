
#include <iostream>
using namespace std;
void print1(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j< n ;j++){
            cout << "* ";
        }
        cout<<endl;
    }
}

void print2(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j <= i ;j++){
            cout << "* ";
        }
        cout<<endl;
    }
}

void print3(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j <= i ;j++){
            cout << j+1 << " ";
        }
        cout<<endl;
    }
}

void print4(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j <= i ;j++){
            cout << i+1 << " ";
        }
        cout<<endl;
    }
}

void print5(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j < n-i ;j++){
            cout << "* ";
        }
        cout<<endl;
    }
}

void print6(int n){
    for(int i= 0; i<n;i++){
        for(int j = 0; j <n-i ;j++){
            cout << j+1 << " ";
        }
        cout<<endl;
    }
}

void print7(int n){
    for(int i= 1; i<=n;i++){
      int N = 2*n - 1;
      int start = (N/2 + 1) - (i-1);
      int end = (N/2 + 1) + (i - 1);
        for(int j = 1; j <=N ;j++){
          if(j >= start && j <= end){
            cout << "*";
          }
          else{
            cout << " ";
          }
            
        }
        cout<<endl;
    }
}

void print8(int n){
    for(int i= 1; i<=n;i++){
      int N = 2*n - 1;
      int start = (i);
      int end = N - (i-1);
        for(int j = 1; j <=N ;j++){
          if(j >= start && j <= end){
            cout << "*";
          }
          else{
            cout << " ";
          }
            
        }
        cout<<endl;
    }
}

void print9(int n){
  print7(n);
  print8(n);
}

void print10(int n){
  int N = 2*n -1 ;
  for(int i= 0;i <= n ;i++){
      for(int j = 0; j<i;j++){
        cout << "* ";
      }
      cout <<endl;
  }
  for(int i= 0;i < n -1 ;i++){
      for(int j = 0; j<n-i-1;j++){
        cout << "* ";
      }
      cout <<endl;
  }
}

void print11(int n){
  for(int i= 0;i < n ;i++){
      int start;
      if(i%2 == 0){
        start = 1;
      }else{
        start = 0;
      }
      for(int j = 0; j<=i;j++){
        cout << start;
        start = 1 - start;
      }
      cout <<endl;
  }
}

void print12(int n){
  for(int i= 0;i < n ;i++){
      int num_loops = 2*n;
      int right_end = i;
      int k = i+1;
      int left_start = num_loops-i-1;
      for(int j = 0; j<num_loops;j++){
        if(j <= right_end){
          cout << j+1;
        }
        else if(j >= left_start){
          cout << k--;
        }
        else{
          cout << " ";
        }
      }
      cout <<endl;
  }
}

void print13(int n){
  int k = 1;
  for(int i= 0;i < n ;i++){
      for(int j = 0; j<=i;j++){
          cout << k++ << " ";
      }
      cout <<endl;
  }
}

void print14(int n){

  for(int i= 0;i < n ;i++){
      char k = 'A';
      for(int j = 0; j<=i;j++){
        cout << k++ << " ";
      }
      cout <<endl;
  }
}

void print15(int n){

  for(int i= 0;i < n ;i++){
      int k = 65;
      for(int j = 0; j<n-i;j++){
        cout << char(k++) << " ";
      }
      cout <<endl;
  }
}

void print16(int n){
  int k = 'A';
  for(int i= 0;i < n ;i++){
      for(int j = 0; j<=i;j++){
        cout << char(k) << " ";
      }
      k++;
      cout <<endl;
  }
}

void print17(int n){
    for(int i= 1; i<=n;i++){
      char ch = 'A';
      int N = 2*n - 1;
      int start = (N/2 + 1) - (i-1);
      int end = (N/2 + 1) + (i - 1);
      int mid = N/2 + 1;
        for(int j = 1; j <=N ;j++){
          if(j >= start && j <= mid){
            cout << ch++;
            if(j == mid){
              ch--;
            }
          }
          else if(j > mid && j <= end){
            cout << --ch;
          }
          else{
            cout << " ";
          }
            
        }
        cout<<endl;
    }
}

void print18(int n){
  
  for(int i= 0;i < n ;i++){
    char start_char = 'A' + n - 1 - i;
      for(int j = 0; j<=i;j++){
        cout << char(start_char++) << " ";
      }
      cout <<endl;
  }
}

void print19(int n){
  int upper_loops,total_loops;
   int is_even_odd = n%2;
  if(is_even_odd == 0){
    // loops for upper half and total loops for n is even
    upper_loops = n/2;
    total_loops = n;
  }
  else{
    // loops for upper half and total loops for n is odd
    upper_loops = n/2 + 1;
    total_loops = n+1;
  }
  for(int i= 0;i < total_loops ;i++){
    int r_end,l_start;
    if(i < upper_loops){
      //start and end for upper half
      if(is_even_odd == 0){
        r_end = n/2 - i - 1;
        l_start = n/2 + i;
      }else{
        r_end = n/2 - i;
        l_start = n/2 + i;
      }
    }
    else{
      //start and end for lower half
      if(is_even_odd == 0){
        r_end = i - n/2;
        l_start = n - 1 - r_end;
        //cout << "r_end: " << r_end << " l_start: " << l_start << endl;
      }else{
        r_end = i - n/2 -1;
        l_start = n - r_end -1;
        //cout << "i" << i << "r_end: " << r_end << " l_start: " << l_start << endl;
      }
    }

    for(int j = 0; j<n;j++){
      //evem
      if(j <= r_end && is_even_odd == 0){
        cout << "* ";
      }
      else if(j >= l_start && is_even_odd == 0){
        cout << "* ";
      }

      else if(j <= r_end && is_even_odd != 0){
        cout << "* ";
      }
      else if(j >= l_start && is_even_odd != 0){
        if(r_end == l_start && j==l_start){
          continue;
        }
        cout << "* ";
      }
      else{
        cout << "  ";
      }
    }
    cout <<endl;
  }
}

void print20(int n){
  int spaces = 0;
  for(int i= 0;i < n ;i++){
    // starts
    for(int j = 0; j<n-i;j++){
      cout <<"*";
    }
    // spaces
    for(int j = 0; j<spaces;j++){
      cout <<" ";
    }
    // starts
    for(int j = 0; j<n-i;j++){
      cout << "*";
    }
    spaces += 2;
    cout <<endl;
  }
  spaces = 2*n - 2;
    for(int i= 0;i < n ;i++){
    // starts
    for(int j = 0; j<=i;j++){
      cout <<"*";
    }
    // spaces
    for(int j = 0; j<spaces;j++){
      cout <<" ";
    }
    // starts
    for(int j = 0; j<=i;j++){
      cout << "*";
    }
    spaces -= 2;
    cout <<endl;
  }
}
int main() {
    // Write C++ code here
    cout << "Pattern 1" << endl;
    int n;
    cin >> n;
    print1(n);
    cout << "Pattern 2" << endl;
    print2(n);
    cout << "Pattern 3" << endl;
    print3(n);
    cout << "Pattern 4" << endl;
    print4(n);
    cout << "Pattern 5" << endl;
    print5(n);
    cout << "Pattern 6" << endl;
    print6(n);
    cout << "Pattern 7" << endl;
    print7(n);
    cout << "Pattern 8" << endl;
    print8(n);
    cout << "Pattern 9" << endl;
    print9(n);
    cout << "Pattern 10" << endl;
    print10(n);
    cout << "Pattern 11" << endl;
    print11(n);
    cout << "Pattern 12" << endl;
    print12(n);
    cout << "Pattern 13" << endl;
    print13(n);
    cout << "Pattern 14" << endl;
    print14(n);
    cout << "Pattern 15" << endl;
    print15(n);
    cout << "Pattern 16" << endl;
    print16(n);
    cout << "Pattern 17" << endl;
    print17(n);
    cout << "Pattern 18" << endl;
    print18(n);
    cout << "Pattern 19" << endl;
    print19(n);
    cout << "Pattern 20" << endl;
    print20(n);
    return 0;
}
