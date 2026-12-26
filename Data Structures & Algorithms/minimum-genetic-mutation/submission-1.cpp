class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        if (startGene == endGene) { return 0; }
        std::unordered_set<string> bankSet;
        for (auto& gene : bank) { bankSet.insert(gene); }

        std::queue<string> q;
        std::unordered_set<string> seen;
        seen.insert(startGene);
        findNextGenes(q, seen, bankSet, startGene);

        int mutationCount = 0;
        while (!q.empty()) {
            size_t size = q.size();
            mutationCount++;

            for (size_t i = 0; i < size; ++i) {
                auto f = q.front();
                q.pop();

                if (f == endGene) {
                    return mutationCount;
                }

                findNextGenes(q, seen, bankSet, f);
            }
        }
        return -1;
    }

    void findNextGenes(std::queue<string>& q, std::unordered_set<string>& seen, std::unordered_set<string>& bankSet, string gene) {
        for (size_t i = 0; i < gene.length(); ++i) {
            for (size_t j = 0; j < 4; ++j) {
                string curGene = gene;
                if (j == 0) {
                    curGene[i] = 'A';
                } else if (j == 1) {
                    curGene[i] = 'C';
                } else if (j == 2) {
                    curGene[i] = 'G';
                } else {
                    curGene[i] = 'T';
                }

                if (seen.count(curGene) == 0 && bankSet.count(curGene)) {
                    seen.insert(curGene);
                    q.push(curGene);
                }
            }
        }
    }
};