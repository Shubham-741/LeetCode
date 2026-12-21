class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        a = move(s1);
        b = move(s2);
        memset(visited, 0, sizeof(visited));
        return dfs(0, 0, 0);
    }

private:
    static constexpr int OFFSET = 1000;
    string a, b;
    bool visited[41][41][2001];

    bool dfs(int i, int j, int diff) {
        int n = a.size(), m = b.size();
        if (i == n && j == m) return diff == 0;

        // A revisited state has already failed
        if (visited[i][j][diff + OFFSET]) return false;
        visited[i][j][diff + OFFSET] = true;

        // Expand a number in s1
        int num = 0;
        for (int k = i; k < n && isdigit(a[k]); ++k) {
            num = num * 10 + (a[k] - '0');
            if (dfs(k + 1, j, diff + num)) return true;
        }

        // Expand a number in s2
        num = 0;
        for (int k = j; k < m && isdigit(b[k]); ++k) {
            num = num * 10 + (b[k] - '0');
            if (dfs(i, k + 1, diff - num)) return true;
        }

        if (diff > 0) {
            // s1 is ahead: a letter in s2 matches a wildcard
            if (j < m && isalpha(b[j]))
                return dfs(i, j + 1, diff - 1);
        } else if (diff < 0) {
            // s2 is ahead: a letter in s1 matches a wildcard
            if (i < n && isalpha(a[i]))
                return dfs(i + 1, j, diff + 1);
        } else {
            // Aligned: letters must match exactly
            if (i < n && j < m && isalpha(a[i]) && a[i] == b[j])
                return dfs(i + 1, j + 1, 0);
        }

        return false;
    }
};