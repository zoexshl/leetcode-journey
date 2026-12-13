class Solution {
    public:
        vector<int> minOperations(string boxes) {

        vector<int> output(boxes.length()); // same length as boxes
        for (int i = 0; i < boxes.length(); i++){ // looping the output
            int moves = 0; // initialize to 0 for each iterations.
                for (int j=0; j< boxes.length(); j++){ // looping throw the boxes
                    int jumps;
                    if (boxes[j] == '1'){ // string comparison
                        // 
                        jumps = abs(j-i); // if j is inferior to i
                        moves += jumps;
                }
             output[i] = moves;
            }
            
        } 
        return output;   
        
    }
};