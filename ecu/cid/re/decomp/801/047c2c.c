// CidHeaterControl_GetTemp @ ram:00047c2c  (36 bytes)

/* Corrected LCD temperature */

int CidHeaterControl_GetTemp(void)

{
  int iVar1;
  
  iVar1 = CDisplayCtrl_Get();
  return (int)*(short *)(iVar1 + 0x23e);
}


/* ---- disassembly ----
ram:00047c2c  add -0x4,sp
ram:00047c2e  st.w lp,0x0[sp]
ram:00047c32  jarl 0x0004785e,lp
ram:00047c36  mov r10,r11
ram:00047c38  movea 0x238,r11,r16
ram:00047c3c  addi 0x6,r16,r17
ram:00047c40  ld.h 0x0[r17],r11
ram:00047c44  sxh r11
ram:00047c46  mov r11,r10
ram:00047c48  ld.w 0x0[sp],lp
ram:00047c4c  add 0x4,sp
ram:00047c4e  jmp [lp]
*/
