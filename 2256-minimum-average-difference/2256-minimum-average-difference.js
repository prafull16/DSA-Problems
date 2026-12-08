/**
 * @param {number[]} nums
 * @return {number}
 */
var minimumAverageDifference = function(nums) {
    const n = nums.length;
    let total = 0;
    for (const x of nums) total += x;

    let leftSum = 0;
    let minDiff = Infinity;
    let ans = 0;

    for (let i = 0; i < n; i++) {
        leftSum += nums[i];
        const rightSum = total - leftSum;

        const leftAvg = Math.floor(leftSum / (i + 1));
        const rightCount = n - i - 1;
        const rightAvg = rightCount === 0 ? 0 : Math.floor(rightSum / rightCount);

        const diff = Math.abs(leftAvg - rightAvg);
        if (diff < minDiff) {
            minDiff = diff;
            ans = i;
        }
    }

    return ans;
}; 