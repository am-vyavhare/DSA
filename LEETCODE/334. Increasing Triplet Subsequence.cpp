class Solution
{
public:
    bool increasingTriplet(vector<int> &nums)
    {
        // two varaible to track the first 2 items in the triplet initialize them as INT_MAX as we are searching for minimum values to consider as first and second since that expands the possibilities of having more number of values greater than it.
        int first = INT_MAX;
        int second = INT_MAX;
        // traverse through array and identify valid first and second
        for (int num : nums)
        {
            // smaller or equal than previous first then update first
            if (num <= first)
            {
                first = num;
            } // greater than first and smaller or equal to second then update second
            else if (num <= second)
            {
                second = num;
            } // if previous both false that guarantees that the number is greater than second and the latest second value guarantees that it is updated when some smaller value before it exists so return true
            else
            {
                return true;
            }
        }
        return false;
    }
};