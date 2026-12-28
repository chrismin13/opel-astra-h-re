// FUN_ram_00019218 @ ram:00019218  (78 bytes)

void FUN_ram_00019218(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044eb6 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01044eb7 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019218  add -0x8,sp
ram:0001921a  st.w lp,0x4[sp]
ram:0001921e  st.w r29,0x0[sp]
ram:00019222  mov r6,r29
ram:00019224  zxh r29
ram:00019226  jarl 0x0000a558,lp
ram:0001922a  mov r29,r17
ram:0001922c  mov r17,r16
ram:0001922e  sar 0x8,r16
ram:00019230  andi 0xff,r16,r15
ram:00019234  mov r15,r14
ram:00019236  zxb r14
ram:00019238  mov r14,r13
ram:0001923a  movhi 0x104,r0,r1
ram:0001923e  st.b r13,0x4eb6[r1]
ram:00019242  mov r29,r12
ram:00019244  andi 0xff,r12,r11
ram:00019248  mov r11,r10
ram:0001924a  zxb r10
ram:0001924c  mov r10,r17
ram:0001924e  movhi 0x104,r0,r1
ram:00019252  st.b r17,0x4eb7[r1]
ram:00019256  jarl 0x0000a526,lp
ram:0001925a  ld.w 0x4[sp],lp
ram:0001925e  ld.w 0x0[sp],r29
ram:00019262  add 0x8,sp
ram:00019264  jmp [lp]
*/
