// FUN_ram_0007c0a6 @ ram:0007c0a6  (54 bytes)

undefined4 FUN_ram_0007c0a6(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007c112(param_1);
  uVar1 = 0;
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c0a6  add -0x8,sp
ram:0007c0a8  st.w lp,0x4[sp]
ram:0007c0ac  st.w r29,0x0[sp]
ram:0007c0b0  mov r6,r29
ram:0007c0b2  mov r29,r6
ram:0007c0b4  jarl 0x0007c112,lp
ram:0007c0b8  mov 0x0,r11
ram:0007c0ba  tst1 0x2,0x0[r29]
ram:0007c0be  bne 0x0007c0c8
ram:0007c0c0  tst1 0x1,0x0[r29]
ram:0007c0c4  bne 0x0007c0c8
ram:0007c0c6  mov 0x1,r11
ram:0007c0c8  LAB_ram_0007c0c8: mov r11,r17
ram:0007c0ca  mov r17,r11
ram:0007c0cc  zxb r11
ram:0007c0ce  mov r11,r10
ram:0007c0d0  ld.w 0x4[sp],lp
ram:0007c0d4  ld.w 0x0[sp],r29
ram:0007c0d8  add 0x8,sp
ram:0007c0da  jmp [lp]
*/
