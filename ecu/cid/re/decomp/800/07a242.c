// CInputParticleFilter_IsOk @ ram:0007a242  (54 bytes)

/* Validity */

bool CInputParticleFilter_IsOk(char *param_1)

{
  CInputParticleFilter_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a242  add -0x8,sp
ram:0007a244  st.w lp,0x4[sp]
ram:0007a248  st.w r29,0x0[sp]
ram:0007a24c  mov r6,r29
ram:0007a24e  mov r29,r6
ram:0007a250  jarl 0x0007a212,lp
ram:0007a254  mov r29,r6
ram:0007a256  jarl 0x00079f48,lp
ram:0007a25a  ld.bu 0x0[r29],r17
ram:0007a25e  cmp r0,r17
ram:0007a260  bne 0x0007a266
ram:0007a262  mov 0x1,r11
ram:0007a264  br 0x0007a268
ram:0007a266  LAB_ram_0007a266: mov 0x0,r11
ram:0007a268  LAB_ram_0007a268: zxb r11
ram:0007a26a  mov r11,r10
ram:0007a26c  ld.w 0x4[sp],lp
ram:0007a270  ld.w 0x0[sp],r29
ram:0007a274  add 0x8,sp
ram:0007a276  jmp [lp]
*/
