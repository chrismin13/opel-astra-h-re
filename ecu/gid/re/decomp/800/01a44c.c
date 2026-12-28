// FUN_ram_0001a44c @ ram:0001a44c  (88 bytes)

uint FUN_ram_0001a44c(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_0104500e << 0x19) >> 0x1f);
  uVar1 = (uint)DAT_ram_0104500c;
  FUN_ram_0000a526();
  return (uVar1 & 0x7f) >> 6;
}


/* ---- disassembly ----
ram:0001a44c  add -0xc,sp
ram:0001a44e  st.w lp,0x8[sp]
ram:0001a452  st.w r28,0x4[sp]
ram:0001a456  st.w r29,0x0[sp]
ram:0001a45a  mov r6,r28
ram:0001a45c  mov 0x0,r29
ram:0001a45e  jarl 0x0000a558,lp
ram:0001a462  movhi 0x104,r0,r17
ram:0001a466  ld.bu 0x500e[r17],r17
ram:0001a46a  mov r17,r16
ram:0001a46c  shl 0x19,r16
ram:0001a46e  shr 0x1f,r16
ram:0001a470  mov r16,r17
ram:0001a472  st.b r17,0x0[r28]
ram:0001a476  movhi 0x104,r0,r15
ram:0001a47a  ld.bu 0x500c[r15],r15
ram:0001a47e  mov r15,r14
ram:0001a480  shl 0x19,r14
ram:0001a482  shr 0x1f,r14
ram:0001a484  mov r14,r15
ram:0001a486  mov r15,r29
ram:0001a488  jarl 0x0000a526,lp
ram:0001a48c  mov r29,r13
ram:0001a48e  mov r13,r11
ram:0001a490  zxb r11
ram:0001a492  mov r11,r10
ram:0001a494  ld.w 0x8[sp],lp
ram:0001a498  ld.w 0x0[sp],r29
ram:0001a49c  ld.w 0x4[sp],r28
ram:0001a4a0  add 0xc,sp
ram:0001a4a2  jmp [lp]
*/
