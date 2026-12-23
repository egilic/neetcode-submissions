/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        string encoded;
        static constexpr string delim = ",";

        while (!q.empty()) {
            auto n = q.front();
            q.pop();

            if (n) {
                encoded.append(to_string(n->val));
                q.push(n->left); 
                q.push(n->right);
            } else {
                encoded.append("x");
            }
            encoded.append(delim);
        }
        return encoded;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        TreeNode* root = new TreeNode();
        queue<TreeNode**> q;
        q.push(&root);

        for (size_t i = 0; i < data.length(); ++i) {
            string value = parse_value(&i, &data);
            TreeNode** n = q.front();
            q.pop();

            if (value == "x") {
                // Do nothing already initialized to null
                *n = nullptr;
            } else {
                // Create a node for this value
                // cout << "value is " << value << ", calling stoi\n";
                *n = new TreeNode(stoi(value));

                // Allocate the nodes up front, set to null in the value case
                (*n)->left = new TreeNode();
                (*n)->right = new TreeNode();
                q.push(&(*n)->left);
                q.push(&(*n)->right);
            }
        }
        return root;
    }

    string parse_value(size_t* i, string* data) {
        size_t r = *i;
        while (r < data->length() && (*data)[r] != ',') {
            r++;
        }

        string value(data->data(), *i, r - *i);

        *i = r;
        return value;
    }
};
