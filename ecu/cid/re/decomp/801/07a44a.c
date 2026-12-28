// CInputParticleFilter_dtor @ ram:0007a44a  (34 bytes)

/* Destructor */

void CInputParticleFilter_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a44a  add -0x4,sp
ram:0007a44c  st.w lp,0x0[sp]
ram:0007a450  mov r6,r10
ram:0007a452  cmp r0,r10
ram:0007a454  be 0x0007a464
ram:0007a456  andi 0x1,r7,r17
ram:0007a45a  cmp r0,r17
ram:0007a45c  be 0x0007a464
ram:0007a45e  mov r10,r6
ram:0007a460  jarl 0x000b0c1e,lp
ram:0007a464  LAB_ram_0007a464: ld.w 0x0[sp],lp
ram:0007a468  add 0x4,sp
ram:0007a46a  jmp [lp]
*/
