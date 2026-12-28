// FUN_ram_00019a72 @ ram:00019a72  (78 bytes)

void FUN_ram_00019a72(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_0104589b = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_0104589c = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019a72  add -0x8,sp
ram:00019a74  st.w lp,0x4[sp]
ram:00019a78  st.w r29,0x0[sp]
ram:00019a7c  mov r6,r29
ram:00019a7e  zxh r29
ram:00019a80  jarl 0x0000a558,lp
ram:00019a84  mov r29,r17
ram:00019a86  mov r17,r16
ram:00019a88  sar 0x8,r16
ram:00019a8a  andi 0xff,r16,r15
ram:00019a8e  mov r15,r14
ram:00019a90  zxb r14
ram:00019a92  mov r14,r13
ram:00019a94  movhi 0x104,r0,r1
ram:00019a98  st.b r13,0x589b[r1]
ram:00019a9c  mov r29,r12
ram:00019a9e  andi 0xff,r12,r11
ram:00019aa2  mov r11,r10
ram:00019aa4  zxb r10
ram:00019aa6  mov r10,r17
ram:00019aa8  movhi 0x104,r0,r1
ram:00019aac  st.b r17,0x589c[r1]
ram:00019ab0  jarl 0x0000a526,lp
ram:00019ab4  ld.w 0x4[sp],lp
ram:00019ab8  ld.w 0x0[sp],r29
ram:00019abc  add 0x8,sp
ram:00019abe  jmp [lp]
*/
