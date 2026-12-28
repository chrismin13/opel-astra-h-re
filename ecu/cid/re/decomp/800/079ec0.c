// CInputParticleFilter_dtor @ ram:00079ec0  (34 bytes)

/* Destructor */

void CInputParticleFilter_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079ec0  add -0x4,sp
ram:00079ec2  st.w lp,0x0[sp]
ram:00079ec6  mov r6,r10
ram:00079ec8  cmp r0,r10
ram:00079eca  be 0x00079eda
ram:00079ecc  andi 0x1,r7,r17
ram:00079ed0  cmp r0,r17
ram:00079ed2  be 0x00079eda
ram:00079ed4  mov r10,r6
ram:00079ed6  jarl 0x000afd6e,lp
ram:00079eda  LAB_ram_00079eda: ld.w 0x0[sp],lp
ram:00079ede  add 0x4,sp
ram:00079ee0  jmp [lp]
*/
