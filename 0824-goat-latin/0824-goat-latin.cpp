
class Solution {
public:
    string toGoatLatin(string sentence) {

        string ans = "";
        string word = "";

        int count = 0;

        for(int i = 0; i <= sentence.length(); i++) {

            if(i == sentence.length() || sentence[i] == ' ') {

                count++;

                char ch = tolower(word[0]);

                if(ch != 'a' && ch != 'e' &&
                   ch != 'i' && ch != 'o' && ch != 'u') {

                    char first = word[0];

                    word.erase(0, 1);

                    word += first;
                }

                word += "ma";

                for(int j = 0; j < count; j++) {
                    word += 'a';
                }

                if(ans != "") {
                    ans += ' ';
                }

                ans += word;

                word = "";
            }
            else {
                word += sentence[i];
            }
        }

        return ans;
    }
};
