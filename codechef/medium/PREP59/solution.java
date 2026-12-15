public static Node listReverse(Node head) {
    Node prev = null;
    Node curr = head;
    
    while (curr != null) {
        Node nextTemp = curr.next; // Store the next node
        curr.next = prev;          // Reverse the current node's pointer
        prev = curr;               // Move prev one step forward
        curr = nextTemp;           // Move curr one step forward
    }
    
    return prev; // prev is the new head of the reversed list
}