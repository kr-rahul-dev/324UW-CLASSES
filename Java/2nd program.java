// find factorial of a number take a number from user
// use for or while
//4!=4*3*2*1
// 3!=3*2*1
// 0!=1
// 1!=1

import java.util.*;
public class Main{
    public static void main(String[]args)
    {
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        int factorial=1;
        for(int i=1; i<=n; i++)
        {
            factorial=factorial*i;
            System.out.println("factorial of " + i + " is "+ factorial);
        }
        //while
        int fact=1;
        int j=1;
        while(j<n)
        {
            fact=fact*j;
            j++;
            System.out.println("factorial of "+ j + " is "+ factorial);   
        }
    }
}

// strong Number ->145=1!+4!+5!=145 ->take number from user
import java.util.*;
public class Main{
    public static void main(String[]args)
    {
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        int temp=n;
        int sum=0;
        while(temp>0)
        {
            int d=temp%10;
            int fact=1;
            for(int i=1; i<=d; i++)
            {
                fact=fact*i;
            }
            sum=sum+fact;
            temp=temp/10;
        }
        if(sum==n)
        {
          System.out.println(n + " is a strong Number");
            
        }
        else {
            System.out.println(n + " is a not strong Number");
        }
    }
}

// count the no of digits in number .take number from user ->2345 answer is 4
// 56748->>5
import java.util.*;

public class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int temp = n;
        int count = 0;

        while (temp > 0) {
            count++;
            temp = temp / 10;
        }

        System.out.println("no of digits in " + n + " is " + count);

    }
}

// Armstrong Number -> take a number of from user -> find the digits -> find every digit and do power of no of 
// 370 - > 3 -> sum =(3)^3+(7)^3+(0)^3=370
// 1634 -> 4 -> (1)^4+(6)^4+(3)^4+(4)^4=1634
import java.util.*;

public class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int temp = n;
        int count = 0;

        while (temp > 0) {
            count++;
            temp = temp / 10;
        }
        temp = n;
        int sum = 0;
        
        while (temp > 0) {
            int d = temp % 10;
            int power = 1;
            for (int i = 1; i <= count; i++) {
                power = power * d;
            }
            sum = sum + power;
            temp = temp / 10;
        }
        if (sum == n) {
            System.out.println(n + " is an Armstrong Number");
        } else {
            System.out.println(n + " is not an Armstrong Number");
        }
    }
}


// array
import java.util.*;

public class Main {
    public static void main(String[] args) {

        // int cpp -> int arr[]
        int []arr={10,14,12,19};
        int n=arr.length;
        System.out.println( "number of elements in array is " + n);
        
        // print array
        System.out.println("Elements of array ");
        for(int i=0; i<n; i++){
        System.out.println(arr[i]+" ");
        }
        // check every element of array is even or odd
        for(int i=0; i<n; i++)
        if(arr[i]%2==0){
            System.out.println(arr[i] + " is even ");
        }
        else {
            System.out.println(arr[i] + " is odd ");
        }
        // find the sum of the all element of the array
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum = sum + arr[i];
        }

        System.out.println("Sum of array elements = " + sum);
        
        // maximum and minimum element in the given array
        int max = arr[0];
        int min = arr[0];

        // find max and min
        for (int i = 1; i < n; i++) {
            if (arr[i] > max) {
                max = arr[i];
            }
            if (arr[i] < min) {
                min = arr[i];
            }
        }

        System.out.println("Maximum element = " + max);
        System.out.println("Minimum element = " + min);

    }
}
