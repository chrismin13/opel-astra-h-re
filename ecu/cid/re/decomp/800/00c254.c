// can_online @ ram:0000c254  (22 bytes)

/* (channel) Sending allowed */

void can_online(int param_1)

{
  (&DAT_ram_010d3fe0)[param_1 * 4] = (&DAT_ram_010d3fe0)[param_1 * 4] | 8;
  return;
}


/* ---- disassembly ----
ram:0000c254  mov r6,r16
ram:0000c256  shl 0x2,r16
ram:0000c258  mov r16,r17
ram:0000c25a  mov 0x10d3fe0,r14
ram:0000c260  mov r17,r15
ram:0000c262  add r14,r15
ram:0000c264  set1 0x3,0x0[r15]
ram:0000c268  jmp [lp]
*/
