// FUN_ram_0007c16c @ ram:0007c16c  (62 bytes)

undefined4 FUN_ram_0007c16c(byte *param_1)

{
  undefined4 uVar1;
  
  FUN_ram_0007c13a(param_1);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 4) == 0)) && ((*param_1 & 0x10) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c16c  add -0x8,sp
ram:0007c16e  st.w lp,0x4[sp]
ram:0007c172  st.w r29,0x0[sp]
ram:0007c176  mov r6,r29
ram:0007c178  mov r29,r6
ram:0007c17a  jarl 0x0007c13a,lp
ram:0007c17e  tst1 0x1,0x0[r29]
ram:0007c182  bne 0x0007c194
ram:0007c184  tst1 0x2,0x0[r29]
ram:0007c188  bne 0x0007c194
ram:0007c18a  tst1 0x4,0x0[r29]
ram:0007c18e  bne 0x0007c194
ram:0007c190  mov 0x1,r11
ram:0007c192  br 0x0007c196
ram:0007c194  LAB_ram_0007c194: mov 0x0,r11
ram:0007c196  LAB_ram_0007c196: mov r11,r17
ram:0007c198  mov r17,r11
ram:0007c19a  zxb r11
ram:0007c19c  mov r11,r10
ram:0007c19e  ld.w 0x4[sp],lp
ram:0007c1a2  ld.w 0x0[sp],r29
ram:0007c1a6  add 0x8,sp
ram:0007c1a8  jmp [lp]
*/
