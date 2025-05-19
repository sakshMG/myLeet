class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        int mutations = 0;
        queue<string> geneSequence;
        unordered_set<string> banked(bank.begin(), bank.end());
        vector<char> alleleOptions = {'A', 'C', 'G', 'T'};

        geneSequence.push(startGene);
        banked.erase(startGene);

        while (!geneSequence.empty()) {

            int options = geneSequence.size();

            for (int currentOption = 0; currentOption < options; currentOption++) {
                string currentGene = geneSequence.front(); geneSequence.pop();

                if (endGene == currentGene) return mutations;


                for (int allele = 0; allele < currentGene.size(); allele++) {
                    string temp = currentGene;

                    for (char& c : alleleOptions) {

                        temp[allele] = c;
                        
                        if (banked.find(temp) == banked.end()) continue;

                        geneSequence.push(temp);
                        banked.erase(temp);
                    }

                }
            }

            mutations++;
        }


        return -1;

    }
};