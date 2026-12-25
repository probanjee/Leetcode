class Solution {
    public boolean canIWin(int maxChoosableInteger, int desiredTotal) {
        if (desiredTotal <= 0) return true;
        
        // If total sum can't reach desiredTotal, nobody wins
        int sum = (1 + maxChoosableInteger) * maxChoosableInteger / 2;
        if (sum < desiredTotal) return false;
        
        // Memoization to store win/loss results for each state (mask)
        return solve(maxChoosableInteger, desiredTotal, 0, new Boolean[1 << maxChoosableInteger]);
    }
    
    private boolean solve(int max, int target, int mask, Boolean[] memo) {
        if (memo[mask] != null) return memo[mask];
        
        for (int i = 0; i < max; i++) {
            int currentBit = 1 << i;
            if ((mask & currentBit) == 0) { // Number i+1 not chosen yet
                int currentNum = i + 1;
                
                // If can win immediately, or if the next player loses from this state
                if (target - currentNum <= 0 || !solve(max, target - currentNum, mask | currentBit, memo)) {
                    memo[mask] = true;
                    return true;
                }
            }
        }
        
        memo[mask] = false;
        return false;
    }
}