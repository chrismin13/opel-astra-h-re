// FUN_ram_0001ab84 @ ram:0001ab84  (88 bytes)

uint FUN_ram_0001ab84(byte *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_01045974 << 0x1d) >> 0x1f);
  uVar1 = (uint)DAT_ram_01045974;
  FUN_ram_0000a526();
  return (uVar1 & 0x7f) >> 6;
}


/* ---- disassembly ----
ram:0001ab84  add -0xc,sp
ram:0001ab86  st.w lp,0x8[sp]
ram:0001ab8a  st.w r28,0x4[sp]
ram:0001ab8e  st.w r29,0x0[sp]
ram:0001ab92  mov r6,r28
ram:0001ab94  mov 0x0,r29
ram:0001ab96  jarl 0x0000a558,lp
ram:0001ab9a  movhi 0x104,r0,r17
ram:0001ab9e  ld.bu 0x5974[r17],r17
ram:0001aba2  mov r17,r16
ram:0001aba4  shl 0x1d,r16
ram:0001aba6  shr 0x1f,r16
ram:0001aba8  mov r16,r17
ram:0001abaa  st.b r17,0x0[r28]
ram:0001abae  movhi 0x104,r0,r15
ram:0001abb2  ld.bu 0x5974[r15],r15
ram:0001abb6  mov r15,r14
ram:0001abb8  shl 0x19,r14
ram:0001abba  shr 0x1f,r14
ram:0001abbc  mov r14,r15
ram:0001abbe  mov r15,r29
ram:0001abc0  jarl 0x0000a526,lp
ram:0001abc4  mov r29,r13
ram:0001abc6  mov r13,r11
ram:0001abc8  zxb r11
ram:0001abca  mov r11,r10
ram:0001abcc  ld.w 0x8[sp],lp
ram:0001abd0  ld.w 0x0[sp],r29
ram:0001abd4  ld.w 0x4[sp],r28
ram:0001abd8  add 0xc,sp
ram:0001abda  jmp [lp]
*/
