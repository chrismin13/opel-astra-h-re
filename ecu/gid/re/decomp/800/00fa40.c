// FUN_ram_0000fa40 @ ram:0000fa40  (76 bytes)

void FUN_ram_0000fa40(int param_1)

{
  (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
  FUN_ram_0000c1ac(param_1);
  FUN_ram_00024068(param_1);
  *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) = 0;
  return;
}


/* ---- disassembly ----
ram:0000fa40  add -0x8,sp
ram:0000fa42  st.w lp,0x4[sp]
ram:0000fa46  st.w r29,0x0[sp]
ram:0000fa4a  mov r6,r29
ram:0000fa4c  mov r29,r16
ram:0000fa4e  shl 0x2,r16
ram:0000fa50  mov r16,r17
ram:0000fa52  mov 0x100307c,r14
ram:0000fa58  mov r17,r15
ram:0000fa5a  add r14,r15
ram:0000fa5c  clr1 0x5,0x0[r15]
ram:0000fa60  mov r29,r6
ram:0000fa62  jarl 0x0000c1ac,lp
ram:0000fa66  mov r29,r6
ram:0000fa68  jarl 0x00024068,lp
ram:0000fa6c  mov r29,r12
ram:0000fa6e  shl 0x1,r12
ram:0000fa70  mov r12,r13
ram:0000fa72  mov 0x1003090,r10
ram:0000fa78  mov r13,r11
ram:0000fa7a  add r10,r11
ram:0000fa7c  st.h r0,0x0[r11]
ram:0000fa80  ld.w 0x4[sp],lp
ram:0000fa84  ld.w 0x0[sp],r29
ram:0000fa88  add 0x8,sp
ram:0000fa8a  jmp [lp]
*/
