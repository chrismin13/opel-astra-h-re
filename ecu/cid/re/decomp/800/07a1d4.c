// CInputFuelCutOff_IsActive @ ram:0007a1d4  (62 bytes)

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
ram:0007a1d4  add -0xc,sp
ram:0007a1d6  st.w lp,0x8[sp]
ram:0007a1da  st.w r28,0x4[sp]
ram:0007a1de  st.w r29,0x0[sp]
ram:0007a1e2  mov r6,r28
ram:0007a1e4  mov 0x0,r29
ram:0007a1e6  mov r28,r6
ram:0007a1e8  jarl 0x0007a16e,lp
ram:0007a1ec  mov r10,r11
ram:0007a1ee  cmp r0,r11
ram:0007a1f0  be 0x0007a1fa
ram:0007a1f2  tst1 0x1,0x0[r28]
ram:0007a1f6  bne 0x0007a1fa
ram:0007a1f8  mov 0x1,r29
ram:0007a1fa  LAB_ram_0007a1fa: mov r29,r17
ram:0007a1fc  mov r17,r11
ram:0007a1fe  zxb r11
ram:0007a200  mov r11,r10
ram:0007a202  ld.w 0x8[sp],lp
ram:0007a206  ld.w 0x0[sp],r29
ram:0007a20a  ld.w 0x4[sp],r28
ram:0007a20e  add 0xc,sp
ram:0007a210  jmp [lp]
*/
