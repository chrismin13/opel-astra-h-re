// CidHeaterControl_GetTemp @ ram:00047b22  (36 bytes)

/* Corrected LCD temperature */

int CidHeaterControl_GetTemp(void)

{
  int iVar1;
  
  iVar1 = CDisplayCtrl_Get();
  return (int)*(short *)(iVar1 + 0x23e);
}


/* ---- disassembly ----
ram:00047b22  add -0x4,sp
ram:00047b24  st.w lp,0x0[sp]
ram:00047b28  jarl 0x00047754,lp
ram:00047b2c  mov r10,r11
ram:00047b2e  movea 0x238,r11,r16
ram:00047b32  addi 0x6,r16,r17
ram:00047b36  ld.h 0x0[r17],r11
ram:00047b3a  sxh r11
ram:00047b3c  mov r11,r10
ram:00047b3e  ld.w 0x0[sp],lp
ram:00047b42  add 0x4,sp
ram:00047b44  jmp [lp]
*/
