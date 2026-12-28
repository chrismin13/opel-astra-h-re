// FUN_ram_0001aa72 @ ram:0001aa72  (78 bytes)

void FUN_ram_0001aa72(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_0104596d = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_0104596e = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001aa72  add -0x8,sp
ram:0001aa74  st.w lp,0x4[sp]
ram:0001aa78  st.w r29,0x0[sp]
ram:0001aa7c  mov r6,r29
ram:0001aa7e  zxh r29
ram:0001aa80  jarl 0x0000a558,lp
ram:0001aa84  mov r29,r17
ram:0001aa86  mov r17,r16
ram:0001aa88  sar 0x8,r16
ram:0001aa8a  andi 0xff,r16,r15
ram:0001aa8e  mov r15,r14
ram:0001aa90  zxb r14
ram:0001aa92  mov r14,r13
ram:0001aa94  movhi 0x104,r0,r1
ram:0001aa98  st.b r13,0x596d[r1]
ram:0001aa9c  mov r29,r12
ram:0001aa9e  andi 0xff,r12,r11
ram:0001aaa2  mov r11,r10
ram:0001aaa4  zxb r10
ram:0001aaa6  mov r10,r17
ram:0001aaa8  movhi 0x104,r0,r1
ram:0001aaac  st.b r17,0x596e[r1]
ram:0001aab0  jarl 0x0000a526,lp
ram:0001aab4  ld.w 0x4[sp],lp
ram:0001aab8  ld.w 0x0[sp],r29
ram:0001aabc  add 0x8,sp
ram:0001aabe  jmp [lp]
*/
