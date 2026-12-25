class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        size_t n = beginWord.length();
        string cur = beginWord;
        int ladderLength = 0;

        // Insert all words into set for easy lookup.
        std::unordered_set<string> word_set;
        std::unordered_set<string> seen;
        for (auto& w : wordList) { word_set.insert(w); }
        seen.insert(beginWord);

        std::queue<string> transitions;
        findTransitions(cur, n, word_set, transitions, seen);

        while (!transitions.empty()) {
            size_t size = transitions.size();
            ladderLength++;
            for (size_t i = 0; i < size; ++i) {
                string cur_word = transitions.front();
                transitions.pop();

                if (endWord == cur_word) {
                    return ladderLength + 1;
                }

                // Find transitions for this word
                findTransitions(cur_word, n, word_set, transitions, seen);
            }
        }
        return 0;
    }

    void findTransitions(string& cur, size_t n, std::unordered_set<string>& word_set, std::queue<string>& transitions,
                         std::unordered_set<string>& seen) {
        for (size_t c = 0; c < n; ++c) {
            // For this character, loop through all possible variations O(1)
            // and see if there is a potential match in the word_set

            for (size_t i = 0; i < 26; ++i) {
                string word = cur;
                word[c] = 'a' + i;

                if (word_set.count(word) && !seen.count(word)) {
                    // There's a match!
                    transitions.push(word);
                    seen.insert(word);
                }
            }
        }
    }
};