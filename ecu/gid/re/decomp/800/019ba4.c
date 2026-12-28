// FUN_ram_00019ba4 @ ram:00019ba4  (78 bytes)

void FUN_ram_00019ba4(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044e0e = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01044e0f = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00019ba4  add -0x8,sp
ram:00019ba6  st.w lp,0x4[sp]
ram:00019baa  st.w r29,0x0[sp]
ram:00019bae  mov r6,r29
ram:00019bb0  zxh r29
ram:00019bb2  jarl 0x0000a558,lp
ram:00019bb6  mov r29,r17
ram:00019bb8  mov r17,r16
ram:00019bba  sar 0x8,r16
ram:00019bbc  andi 0xff,r16,r15
ram:00019bc0  mov r15,r14
ram:00019bc2  zxb r14
ram:00019bc4  mov r14,r13
ram:00019bc6  movhi 0x104,r0,r1
ram:00019bca  st.b r13,0x4e0e[r1]
ram:00019bce  mov r29,r12
ram:00019bd0  andi 0xff,r12,r11
ram:00019bd4  mov r11,r10
ram:00019bd6  zxb r10
ram:00019bd8  mov r10,r17
ram:00019bda  movhi 0x104,r0,r1
ram:00019bde  st.b r17,0x4e0f[r1]
ram:00019be2  jarl 0x0000a526,lp
ram:00019be6  ld.w 0x4[sp],lp
ram:00019bea  ld.w 0x0[sp],r29
ram:00019bee  add 0x8,sp
ram:00019bf0  jmp [lp]
*/
