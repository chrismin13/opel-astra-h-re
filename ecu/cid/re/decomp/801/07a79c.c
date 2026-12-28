// CInputParticleFilter_Get @ ram:0007a79c  (48 bytes)

/* Diesel particle filter regeneration flag */

bool CInputParticleFilter_Get(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  sig_ls_130_b0_7(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007a79c  add -0x8,sp
ram:0007a79e  st.w lp,0x4[sp]
ram:0007a7a2  mov r6,r10
ram:0007a7a4  st.b r0,0x3[sp]
ram:0007a7a8  mov r10,r6
ram:0007a7aa  movea 0x3,sp,r7
ram:0007a7ae  jarl 0x00028a66,lp
ram:0007a7b2  ld.bu 0x3[sp],r17
ram:0007a7b6  cmp r0,r17
ram:0007a7b8  bne 0x0007a7be
ram:0007a7ba  mov 0x0,r11
ram:0007a7bc  br 0x0007a7c0
ram:0007a7be  LAB_ram_0007a7be: mov 0x1,r11
ram:0007a7c0  LAB_ram_0007a7c0: zxb r11
ram:0007a7c2  mov r11,r10
ram:0007a7c4  ld.w 0x4[sp],lp
ram:0007a7c8  add 0x8,sp
ram:0007a7ca  jmp [lp]
*/
