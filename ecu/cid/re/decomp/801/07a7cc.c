// CInputParticleFilter_IsOk @ ram:0007a7cc  (54 bytes)

/* Validity */

bool CInputParticleFilter_IsOk(char *param_1)

{
  CInputParticleFilter_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a7cc  add -0x8,sp
ram:0007a7ce  st.w lp,0x4[sp]
ram:0007a7d2  st.w r29,0x0[sp]
ram:0007a7d6  mov r6,r29
ram:0007a7d8  mov r29,r6
ram:0007a7da  jarl 0x0007a79c,lp
ram:0007a7de  mov r29,r6
ram:0007a7e0  jarl 0x0007a4d2,lp
ram:0007a7e4  ld.bu 0x0[r29],r17
ram:0007a7e8  cmp r0,r17
ram:0007a7ea  bne 0x0007a7f0
ram:0007a7ec  mov 0x1,r11
ram:0007a7ee  br 0x0007a7f2
ram:0007a7f0  LAB_ram_0007a7f0: mov 0x0,r11
ram:0007a7f2  LAB_ram_0007a7f2: zxb r11
ram:0007a7f4  mov r11,r10
ram:0007a7f6  ld.w 0x4[sp],lp
ram:0007a7fa  ld.w 0x0[sp],r29
ram:0007a7fe  add 0x8,sp
ram:0007a800  jmp [lp]
*/
