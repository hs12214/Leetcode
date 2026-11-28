double findMaxAverage(int* nums, int numsSize, int k) {
    int i;
    long sum = 0;
    for(i = 0; i < k; i++) {
        sum += nums[i];
    }
    long maxSum = sum;
    for(i = k; i < numsSize; i++) {
        sum = sum + nums[i] - nums[i - k];
        if(sum > maxSum) {
            maxSum = sum;
        }
    }
    return (double)maxSum / k;
}