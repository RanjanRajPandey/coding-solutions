/* classDefinition for a binary houseNode is provided by the judge:
struct houseNode {
    int houseValue;
    houseNode* leftChild;
    houseNode* rightChild;
};
*/

class Codechef {
private:
    // Returns {robCurrentNode, skipCurrentNode}
    static pair<int, int> dfs(houseNode* node) {
        if (node == nullptr) {
            return {0, 0};
        }

        auto left = dfs(node->leftChild);
        auto right = dfs(node->rightChild);

        // Rob this node: cannot rob either direct child
        int robNode = node->houseValue + left.second + right.second;

        // Skip this node: can independently rob or skip each child
        int skipNode = max(left.first, left.second) + max(right.first, right.second);

        return {robNode, skipNode};
    }

public:
    static int calculateMaxRob(houseNode* rootHouse) {
        auto ans = dfs(rootHouse);
        return max(ans.first, ans.second);
    }
};