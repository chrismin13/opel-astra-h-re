// CInputParticleFilter_Get @ ram:0007a212  (48 bytes)

/* Diesel particle filter regeneration flag */

bool CInputParticleFilter_Get(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  sig_ls_130_b0_7(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007a212  add -0x8,sp
ram:0007a214  st.w lp,0x4[sp]
ram:0007a218  mov r6,r10
ram:0007a21a  st.b r0,0x3[sp]
ram:0007a21e  mov r10,r6
ram:0007a220  movea 0x3,sp,r7
ram:0007a224  jarl 0x00028a54,lp
ram:0007a228  ld.bu 0x3[sp],r17
ram:0007a22c  cmp r0,r17
ram:0007a22e  bne 0x0007a234
ram:0007a230  mov 0x0,r11
ram:0007a232  br 0x0007a236
ram:0007a234  LAB_ram_0007a234: mov 0x1,r11
ram:0007a236  LAB_ram_0007a236: zxb r11
ram:0007a238  mov r11,r10
ram:0007a23a  ld.w 0x4[sp],lp
ram:0007a23e  add 0x8,sp
ram:0007a240  jmp [lp]
*/
