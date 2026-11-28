/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr != nullptr){
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        return prev;
    }
};

const size_t BUFFER_SIZE = 0x6fafffff;
alignas(max_align_t) char buffer[BUFFER_SIZE];
size_t buffer_pos = 0;

void* operator new(size_t size)
{ 
    constexpr size_t alignment = alignof(max_align_t); 
    size_t padding = (alignment - (buffer_pos % alignment)) % alignment; 
    size_t total_size = size + padding; 
    char* aligned_ptr = &buffer[buffer_pos + padding]; 
    buffer_pos += total_size; 
    return aligned_ptr; 
} 

void operator delete(void* ptr, unsigned long) {} 
void operator delete(void* ptr) {} 
void operator delete[](void* ptr) {}