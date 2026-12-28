// FUN_ram_00019cd8 @ ram:00019cd8  (78 bytes)

void FUN_ram_00019cd8(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044dfe = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01044dff = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019cd8  add -0x8,sp
ram:00019cda  st.w lp,0x4[sp]
ram:00019cde  st.w r29,0x0[sp]
ram:00019ce2  mov r6,r29
ram:00019ce4  zxh r29
ram:00019ce6  jarl 0x0000a558,lp
ram:00019cea  mov r29,r17
ram:00019cec  mov r17,r16
ram:00019cee  sar 0x8,r16
ram:00019cf0  andi 0xff,r16,r15
ram:00019cf4  mov r15,r14
ram:00019cf6  zxb r14
ram:00019cf8  mov r14,r13
ram:00019cfa  movhi 0x104,r0,r1
ram:00019cfe  st.b r13,0x4dfe[r1]
ram:00019d02  mov r29,r12
ram:00019d04  andi 0xff,r12,r11
ram:00019d08  mov r11,r10
ram:00019d0a  zxb r10
ram:00019d0c  mov r10,r17
ram:00019d0e  movhi 0x104,r0,r1
ram:00019d12  st.b r17,0x4dff[r1]
ram:00019d16  jarl 0x0000a526,lp
ram:00019d1a  ld.w 0x4[sp],lp
ram:00019d1e  ld.w 0x0[sp],r29
ram:00019d22  add 0x8,sp
ram:00019d24  jmp [lp]
*/
