class Solution {
    public String interpret(String command) {
        int n=command.length();
        String ans = "";
        int i = 0;

        while (i < n) {
            if (command.charAt(i) == 'G') {
                ans += "G";
                i++;
            }
            else if (command.charAt(i + 1) == ')') {
                ans += "o";
                i += 2;
            }
            else {
                ans += "al";
                i += 4;
            }
        }

        return ans;
    }
}