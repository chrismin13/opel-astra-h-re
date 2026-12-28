// CSetLanguagePage_OnSettingsChanged @ ram:0009b3fc  (60 bytes)

/* Fills the list again */

void CSetLanguagePage_OnSettingsChanged(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 2) != 0) {
    CSetLanguagePage_FillList(param_1,0);
    iVar1 = CSetLanguagePage_IsOpen(param_1);
    if (iVar1 == 0) {
      CSetLanguagePage_Close(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009b3fc  add -0x8,sp
ram:0009b3fe  st.w lp,0x4[sp]
ram:0009b402  st.w r29,0x0[sp]
ram:0009b406  mov r6,r29
ram:0009b408  zxh r7
ram:0009b40a  mov r7,r17
ram:0009b40c  andi 0x2,r17,r16
ram:0009b410  cmp r0,r16
ram:0009b412  be 0x0009b42c
ram:0009b414  mov r29,r6
ram:0009b416  mov 0x0,r7
ram:0009b418  jarl 0x0009af16,lp
ram:0009b41c  mov r29,r6
ram:0009b41e  jarl 0x0009b30c,lp
ram:0009b422  cmp r0,r10
ram:0009b424  bne 0x0009b42c
ram:0009b426  mov r29,r6
ram:0009b428  jarl 0x0009b2e4,lp
ram:0009b42c  LAB_ram_0009b42c: ld.w 0x4[sp],lp
ram:0009b430  ld.w 0x0[sp],r29
ram:0009b434  add 0x8,sp
ram:0009b436  jmp [lp]
*/
