// CInputFuelCutOff_IsActive @ ram:0007a75e  (62 bytes)

/* Flag set and frame received */

undefined4 CInputFuelCutOff_IsActive(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CInputFuelCutOff_Get(param_1);
  if ((iVar1 != 0) && ((*param_1 & 2) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007a75e  add -0xc,sp
ram:0007a760  st.w lp,0x8[sp]
ram:0007a764  st.w r28,0x4[sp]
ram:0007a768  st.w r29,0x0[sp]
ram:0007a76c  mov r6,r28
ram:0007a76e  mov 0x0,r29
ram:0007a770  mov r28,r6
ram:0007a772  jarl 0x0007a6f8,lp
ram:0007a776  mov r10,r11
ram:0007a778  cmp r0,r11
ram:0007a77a  be 0x0007a784
ram:0007a77c  tst1 0x1,0x0[r28]
ram:0007a780  bne 0x0007a784
ram:0007a782  mov 0x1,r29
ram:0007a784  LAB_ram_0007a784: mov r29,r17
ram:0007a786  mov r17,r11
ram:0007a788  zxb r11
ram:0007a78a  mov r11,r10
ram:0007a78c  ld.w 0x8[sp],lp
ram:0007a790  ld.w 0x0[sp],r29
ram:0007a794  ld.w 0x4[sp],r28
ram:0007a798  add 0xc,sp
ram:0007a79a  jmp [lp]
*/
