// CInputCoolant_IsOk @ ram:0007a99e  (62 bytes)

/* Validity */

undefined4 CInputCoolant_IsOk(byte *param_1)

{
  undefined4 uVar1;
  
  CInputCoolant_Get(param_1);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 4) == 0)) && ((*param_1 & 0x10) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a99e  add -0x8,sp
ram:0007a9a0  st.w lp,0x4[sp]
ram:0007a9a4  st.w r29,0x0[sp]
ram:0007a9a8  mov r6,r29
ram:0007a9aa  mov r29,r6
ram:0007a9ac  jarl 0x0007a96c,lp
ram:0007a9b0  tst1 0x1,0x0[r29]
ram:0007a9b4  bne 0x0007a9c6
ram:0007a9b6  tst1 0x2,0x0[r29]
ram:0007a9ba  bne 0x0007a9c6
ram:0007a9bc  tst1 0x4,0x0[r29]
ram:0007a9c0  bne 0x0007a9c6
ram:0007a9c2  mov 0x1,r11
ram:0007a9c4  br 0x0007a9c8
ram:0007a9c6  LAB_ram_0007a9c6: mov 0x0,r11
ram:0007a9c8  LAB_ram_0007a9c8: mov r11,r17
ram:0007a9ca  mov r17,r11
ram:0007a9cc  zxb r11
ram:0007a9ce  mov r11,r10
ram:0007a9d0  ld.w 0x4[sp],lp
ram:0007a9d4  ld.w 0x0[sp],r29
ram:0007a9d8  add 0x8,sp
ram:0007a9da  jmp [lp]
*/
