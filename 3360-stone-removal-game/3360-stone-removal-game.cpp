class Solution {
public:
    bool canAliceWin(int n) {
        int stones = n;
        int remove = 10;

        while (stones >= remove) {
            stones -= remove;
            remove--;
        }

        return remove % 2 == 1;
    }
};