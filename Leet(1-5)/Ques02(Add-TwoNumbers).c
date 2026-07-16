/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

 // very very nice our this version works for 1366 cases, now lets look 
 // at case three , ah so the thing was we didnt have the starting case for just adding carry
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    // alright so we need a ccarry
    // we need a curr value
    // we need a next and nextnext
    struct ListNode* currl1 = l1;
    struct ListNode* currl2 = l2;

    // we need to initialize head as well
    struct ListNode* head = malloc(sizeof(*head));
    head->val = 0;
    head->next = NULL;
    struct ListNode* curr = head;

    int check = 0;
    int carry = 0;

    // ok so I am sure that the loop ends when nothing remains in both lists
    // so no need to worry about this for now, maybe
    // here it is interesting cause if wither is not true loop stops
    // so a or condition fits here
    while (currl1 != NULL || currl2 != NULL) {

        // now lets handle this
        // hmm, maybe its the address of next thats causing this error, hmm, we
        // gotta assign the memory at a proper place
        // so we should do so when we know there is something ahead

        // so we need three conditions, one where we have two values
        // and so on, lets think that these are perfect for now
        if (currl1 != NULL && currl2 != NULL) {
            curr->val = carry + currl1->val + currl2->val;
            carry = 0;
        } else if (currl1 == NULL) {
            curr->val = carry + currl2->val;
            carry = 0;
        } else if (currl2 == NULL) {
            curr->val = carry + currl1->val;
            carry = 0;
        }

        // ok so default add here, assuming everything is fine

        // now we see for carry and move to next
        //  hmm,

        // ok now we also need to make sure that next node is only created when
        // something exists if we have any value in l1 or l2 remaining we create
        // a new node oor if we have carry, we create a new node so lets work on
        // that for now

        // so carry is calculated, no need to worry for it about now
        carry = curr->val / 10;

        // nice everything works, now we just need to fix the carry part
        // so we got the carry
        curr->val = curr->val - (carry * 10);

        // hmm, these conditions are for new node hmm,
        // so lets change these for the stuff if l1 and l2 next exists or if we
        // have a carry

        // lets exapand what is here, if either one exits or if there is a carry
        // value, hmm this looks good

        // ok now we got one problem, this thing will add zero
        // but why?hmm, i think it is because of currl1 and currl2, hmm,
        // i dont understand? why is the next not working here?
        // ah, this is because of our loop condition, if l1 is null but l2 is
        // not then if we try to do l1->next it means we are trying to look
        // ahead of NULL, so we need some extra condtioning here, I think it
        // should work now


        // maybe we should try to seperate the carry conditon here
        if ((currl1 != NULL && currl1->next != NULL) ||
            (currl2 != NULL && currl2->next != NULL)) {
            // so we allocated memory
            curr->next = malloc(sizeof(*curr->next));
            curr->next->val = carry;
            curr->next->next = NULL;
            // i think this should probably work
            curr = curr->next;
        }

        else if(carry != 0){
            curr->next = malloc(sizeof(*curr->next));
            
            curr->next->val = carry;
            curr->next->next = NULL;
            // i think this should probably work
            curr = curr->next;
        }

        // now we need to handle null for this
        if (currl1 != NULL) {
            currl1 = currl1->next;
        }
        if (currl2 != NULL) {
            currl2 = currl2->next;
        }
    }
    // do we even need this? i think we do, actually we dont cause
    // i checked and it works either way, but the runtime is non-existant without this line

    //curr = NULL; // meaning we are at the end

    return head;
}
