// FUN_ram_00019dc0 @ ram:00019dc0  (80 bytes)

byte FUN_ram_00019dc0(undefined1 *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01044fea;
  bVar1 = DAT_ram_01044fe8 >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:00019dc0  add -0xc,sp
ram:00019dc2  st.w lp,0x8[sp]
ram:00019dc6  st.w r28,0x4[sp]
ram:00019dca  st.w r29,0x0[sp]
ram:00019dce  mov r6,r28
ram:00019dd0  mov 0x0,r29
ram:00019dd2  jarl 0x0000a558,lp
ram:00019dd6  movhi 0x104,r0,r17
ram:00019dda  ld.bu 0x4fea[r17],r17
ram:00019dde  st.b r17,0x0[r28]
ram:00019de2  movhi 0x104,r0,r16
ram:00019de6  ld.bu 0x4fe8[r16],r16
ram:00019dea  mov r16,r15
ram:00019dec  shl 0x18,r15
ram:00019dee  shr 0x1f,r15
ram:00019df0  mov r15,r16
ram:00019df2  mov r16,r29
ram:00019df4  jarl 0x0000a526,lp
ram:00019df8  mov r29,r14
ram:00019dfa  mov r14,r11
ram:00019dfc  zxb r11
ram:00019dfe  mov r11,r10
ram:00019e00  ld.w 0x8[sp],lp
ram:00019e04  ld.w 0x0[sp],r29
ram:00019e08  ld.w 0x4[sp],r28
ram:00019e0c  add 0xc,sp
ram:00019e0e  jmp [lp]
*/
