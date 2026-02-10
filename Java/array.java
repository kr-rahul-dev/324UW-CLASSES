import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        // size of the array
        System.out.println("Enter the size of array : ");
        int n = sc.nextInt();

        // declaration of array
        int[] arr = new int[n];

        // input array elements
        System.out.println("Enter array elements:");
        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        // print the array
        System.out.println("Array:");
        for (int i = 0; i < n; i++) {
            System.out.print(arr[i] + " ");
        }

        // reverse array
        int start = 0;
        int end = n - 1;

        while (start < end) {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;

            start++;
            end--;
        }

        System.out.println("\nReversed array:");
        for (int i = 0; i < n; i++) {
            System.out.print(arr[i] + " ");
        }

        // ----------------------------
        // Two Sum Problem (Maximum Sum)
        // ----------------------------
        int maxSum = Integer.MIN_VALUE;
        int num1 = 0, num2 = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int sum = arr[i] + arr[j];
                if (sum > maxSum) {
                    maxSum = sum;
                    num1 = arr[i];
                    num2 = arr[j];
                }
            }
        }

        System.out.println("\n\nMaximum Pair Sum:");
        System.out.println(num1 + " + " + num2 + " = " + maxSum);

        sc.close();
    }
}
