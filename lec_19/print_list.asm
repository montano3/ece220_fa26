;;   void print_list(node *head){
;;       if(head == NULL)
;;           return;
;;       printf("%c", head->data);
;;       print_list(head->next);
;;   }
;;
;; Frame (offsets from R5, no locals):
;;   old R5 +1 | ret addr +2 | ret val +3 | head +4

        .ORIG   x3000
MAIN    LD      R5, RSTACK      ;set R5 to the bottom of the stack
        LD      R6, RSTACK      ;set R6 to the same address
        LD      R0, HEAD        ;load head pointer to R0
        STR     R0, R6, #0      ;set up local variable 'head' in main
        ADD     R6, R6, #-1     ;caller setup: push argument to RTS
        LDR     R1, R5, #0      ;load 'head' from RTS to R1
        STR     R1, R6, #0      ;push 'head' (argument) to RTS
        JSR     PRINT_LIST
        ADD     R6, R6, #2      ;caller tear-down
        HALT
HEAD    .FILL   x4004
RSTACK  .FILL   x7000

PRINT_LIST
;;Part 1 - callee setup: push bookkeeping info
	ADD R6, R6, #-2 ; RV, RA
	STR R7, R6, #0
	ADD R6, R6, #-1 ; CFP
	STR R5, R6, #0
	ADD R5, R6, #-1 

;;Part 2 - implement function logic
;if(head == NULL) return;
	LDR R1, R5, #4;
	BRz TEAR_DOWN

;printf("%c", head->data);
	LDR R0, R1, #0; R0 = head->data
	OUT

;print_list(head->next);
;;;caller setup: push 'head->next' to RTS
	LDR R1, R1, #1 ; R1 = head->next
	ADD R6, R6, #-1 ; 
	STR R1, R6, #0;

;;;transfer control to callee
	JSR PRINT_LIST

;;;caller tear-down: pop callee's R.V. and argument
	ADD R6, R6, #2 

;;Part 3 - callee tear down: prepare to return
TEAR_DOWN
	LDR R7, R5, #2 ;
	LDR R5, R5, #1 ;
	ADD R6, R6, #2 ;
        RET
        .END
