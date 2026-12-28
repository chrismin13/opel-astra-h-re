// CInputCoolant_IsOk @ ram:0007a414  (62 bytes)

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
ram:0007a414  add -0x8,sp
ram:0007a416  st.w lp,0x4[sp]
ram:0007a41a  st.w r29,0x0[sp]
ram:0007a41e  mov r6,r29
ram:0007a420  mov r29,r6
ram:0007a422  jarl 0x0007a3e2,lp
ram:0007a426  tst1 0x1,0x0[r29]
ram:0007a42a  bne 0x0007a43c
ram:0007a42c  tst1 0x2,0x0[r29]
ram:0007a430  bne 0x0007a43c
ram:0007a432  tst1 0x4,0x0[r29]
ram:0007a436  bne 0x0007a43c
ram:0007a438  mov 0x1,r11
ram:0007a43a  br 0x0007a43e
ram:0007a43c  LAB_ram_0007a43c: mov 0x0,r11
ram:0007a43e  LAB_ram_0007a43e: mov r11,r17
ram:0007a440  mov r17,r11
ram:0007a442  zxb r11
ram:0007a444  mov r11,r10
ram:0007a446  ld.w 0x4[sp],lp
ram:0007a44a  ld.w 0x0[sp],r29
ram:0007a44e  add 0x8,sp
ram:0007a450  jmp [lp]
*/
