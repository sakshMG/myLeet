class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(), products.end());
        // vector<string> products(products.begin(), products.end());

        vector<vector<string>> result;

        for (int c = 0; c < searchWord.size(); c++) {

            vector<string> newItems;
            for(string& product: products) {
                if (product[c] == searchWord[c]) newItems.push_back(product);
            }

            products = newItems;

            vector<string> finalItems;

            for (int i = 0; i < newItems.size(); i++) {
                if (i == 3) break;

                finalItems.push_back(newItems[i]);

            }

            result.push_back(finalItems);


        }

        return result;
    }
};