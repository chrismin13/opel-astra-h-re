// CInputFuelCutOff_dtor @ ram:00079e9e  (34 bytes)

/* Destructor */

void CInputFuelCutOff_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079e9e  add -0x4,sp
ram:00079ea0  st.w lp,0x0[sp]
ram:00079ea4  mov r6,r10
ram:00079ea6  cmp r0,r10
ram:00079ea8  be 0x00079eb8
ram:00079eaa  andi 0x1,r7,r17
ram:00079eae  cmp r0,r17
ram:00079eb0  be 0x00079eb8
ram:00079eb2  mov r10,r6
ram:00079eb4  jarl 0x000afd6e,lp
ram:00079eb8  LAB_ram_00079eb8: ld.w 0x0[sp],lp
ram:00079ebc  add 0x4,sp
ram:00079ebe  jmp [lp]
*/
