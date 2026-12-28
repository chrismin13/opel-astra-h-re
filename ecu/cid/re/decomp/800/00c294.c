// can_is_online @ ram:0000c294  (42 bytes)

/* (channel) Sending allowed? */

bool can_is_online(int param_1)

{
  return ((&DAT_ram_010d3fe0)[param_1 * 4] & 8) != 0;
}


/* ---- disassembly ----
ram:0000c294  mov r6,r16
ram:0000c296  shl 0x2,r16
ram:0000c298  mov r16,r17
ram:0000c29a  mov 0x10d3fe0,r14
ram:0000c2a0  mov r17,r15
ram:0000c2a2  add r14,r15
ram:0000c2a4  tst1 0x3,0x0[r15]
ram:0000c2a8  be 0x0000c2ae
ram:0000c2aa  mov 0x1,r10
ram:0000c2ac  br 0x0000c2b0
ram:0000c2ae  LAB_ram_0000c2ae: mov 0x0,r10
ram:0000c2b0  LAB_ram_0000c2b0: mov r10,r13
ram:0000c2b2  zxb r13
ram:0000c2b4  mov r13,r12
ram:0000c2b6  mov r12,r11
ram:0000c2b8  zxb r11
ram:0000c2ba  mov r11,r10
ram:0000c2bc  jmp [lp]
*/
