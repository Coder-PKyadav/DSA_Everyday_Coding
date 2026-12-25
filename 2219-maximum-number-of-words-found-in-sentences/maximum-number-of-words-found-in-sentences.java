class Solution {
    public int mostWordsFound(String[] sentences) {
        int mxcnt = 0;

        for (String sentence : sentences) {
            int cnt = 1;
            for (int i = 0; i < sentence.length(); i++) {
                if (sentence.charAt(i) == ' ') {
                    cnt++;
                }
            }
            mxcnt = Math.max(mxcnt, cnt);
        }

        return mxcnt;
    }
}