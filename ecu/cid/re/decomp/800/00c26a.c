// can_offline @ ram:0000c26a  (42 bytes)

/* (channel) Sending blocked, queue dropped */

void can_offline(int param_1)

{
  (&DAT_ram_010d3fe0)[param_1 * 4] = (&DAT_ram_010d3fe0)[param_1 * 4] & 0xf7;
  can_del_queue(param_1);
  return;
}


/* ---- disassembly ----
ram:0000c26a  add -0x4,sp
ram:0000c26c  st.w lp,0x0[sp]
ram:0000c270  mov r6,r10
ram:0000c272  mov r10,r16
ram:0000c274  shl 0x2,r16
ram:0000c276  mov r16,r17
ram:0000c278  mov 0x10d3fe0,r14
ram:0000c27e  mov r17,r15
ram:0000c280  add r14,r15
ram:0000c282  clr1 0x3,0x0[r15]
ram:0000c286  mov r10,r6
ram:0000c288  jarl 0x0000afca,lp
ram:0000c28c  ld.w 0x0[sp],lp
ram:0000c290  add 0x4,sp
ram:0000c292  jmp [lp]
*/
