// CInputOutsideTemp_IsOk @ ram:0007a2e8  (56 bytes)

/* Received and not marked invalid */

undefined4 CInputOutsideTemp_IsOk(byte *param_1)

{
  undefined4 uVar1;
  
  CInputOutsideTemp_Get(param_1);
  if (((*param_1 & 4) == 0) && ((*param_1 & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a2e8  add -0x8,sp
ram:0007a2ea  st.w lp,0x4[sp]
ram:0007a2ee  st.w r29,0x0[sp]
ram:0007a2f2  mov r6,r29
ram:0007a2f4  mov r29,r6
ram:0007a2f6  jarl 0x0007a2b6,lp
ram:0007a2fa  tst1 0x2,0x0[r29]
ram:0007a2fe  bne 0x0007a30a
ram:0007a300  tst1 0x1,0x0[r29]
ram:0007a304  bne 0x0007a30a
ram:0007a306  mov 0x1,r11
ram:0007a308  br 0x0007a30c
ram:0007a30a  LAB_ram_0007a30a: mov 0x0,r11
ram:0007a30c  LAB_ram_0007a30c: mov r11,r17
ram:0007a30e  mov r17,r11
ram:0007a310  zxb r11
ram:0007a312  mov r11,r10
ram:0007a314  ld.w 0x4[sp],lp
ram:0007a318  ld.w 0x0[sp],r29
ram:0007a31c  add 0x8,sp
ram:0007a31e  jmp [lp]
*/
