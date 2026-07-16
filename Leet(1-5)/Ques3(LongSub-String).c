// so here we need to find a part of the string that is uniqu and is the longest
// hmm, we def need an array for this

// ok, I took a look at my python code I did a long time ago and foound a pretty
// interesting solution over there so what I did over there was that I cut the
// substring into parts, like I made a new string, and checked if the next
// character inside of s string was inside the new string or not, if yes then i
// recorded that new string's length and then did the same thing all over again
// for a new string with next character a pretty interesting way if you ask me,
// lets try to recreate it here
// lets make a function that checks if the char is in the string or not

// it works!!!!!!, now lets optimize it a bit
int charIn(char* s, char c) {
    char* temp = s;
    while (*temp != '\0') {
        if (*temp == c) {
            return 1;
        }
        temp++;
    }
    return 0;
}

int lengthOfLongestSubstring(char* s) {

    // now what else do we need? we need the lenght of our string that is passed
    int slen = strlen(s);
    int tslen =
        slen; // this is here in case we have all the uniques inside a string
    if (slen == 0 || slen == 1) {
        return slen;
    }

    // in case the string is of one letter or none at all
    // lets  start again, so we need to return len, lets do that first
    // this needs to be 1, because our string will have atleast 2 chars and
    // we are incrementing our len at the end of each iteration
    int len = 0;

    // basic idea, take a word, compare it with we have looped through, check if
    // it is in it

    char lstring[100] = "";

    // we also need some more fucking stuff, like a list that has all the
    // lengths

    // an interesting way is that we get a max value, when
    int max = 0;
    
    // ok a basic loop to go through everything in the string
    int charAt = 1;
    // now we need to work for if the string is completely unique
    for (int i = 0; i < slen; i++) {
        // now we add the next char into the string if it doesn't repeat
        // we also need a int for the lengths
        int isChar = charIn(lstring, s[i]);
        // this here is that we found a duplicate
        if (isChar == 1) {
            // when we find a dupe, we clear our string
            lstring[0] = '\0'; // this is how we clear it

            if (max < len) {
                max = len;
            }

            // then we do the first char of the string into our new char
            lstring[0] = s[charAt];
            i = charAt;
            charAt++;
            // manually add null
            lstring[1] = '\0';
            
            len = 1;
        }

        // this means that we dont have a duplicate so we can safely add the
        // string
        else if (isChar == 0) {
            // here we do pos maually

            lstring[len] = s[i];
            len = len + 1;
            // we need to manually add the null terminator for our string
            lstring[len] = '\0';
            
            if (len >= slen) {

                return len;
            }
        }
        // so the problem is that if the largest part is at the end of the
        // string, then that part never gets appended
        if (i == slen - 1) {

            if (max < len) {
                return len;
            } else {
                return max;
            }
        }

        // we need to see, if s is unique, we see it, len is 0 at first, then we
        // add one thing, it becomes 1, then we check for one more value, then
        // it gets increased by 1 more, but it aint getting increased here what
        // is len? if our len
    }

    return max;
}
