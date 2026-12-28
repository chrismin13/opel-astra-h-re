// diag_wake_reply @ ram:0001d31a  (30 bytes)

/* The GID joined the ring while a write 3B 5E waited: answers 7B 5E */

void diag_wake_reply(void)

{
  DAT_ram_0108395b = 1;
  diag_set_event(1);
  return;
}


/* ---- disassembly ----
ram:0001d31a  add -0x4,sp
ram:0001d31c  st.w lp,0x0[sp]
ram:0001d320  mov 0x1,r17
ram:0001d322  movhi 0x108,r0,r1
ram:0001d326  st.b r17,0x395b[r1]
ram:0001d32a  mov 0x1,r6
ram:0001d32c  jarl 0x0001d394,lp
ram:0001d330  ld.w 0x0[sp],lp
ram:0001d334  add 0x4,sp
ram:0001d336  jmp [lp]
*/
