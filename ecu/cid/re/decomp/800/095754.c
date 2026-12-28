// CSettingsTitle_dtor @ ram:00095754  (34 bytes)

/* Destructor */

void CSettingsTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095754  add -0x4,sp
ram:00095756  st.w lp,0x0[sp]
ram:0009575a  mov r6,r10
ram:0009575c  cmp r0,r10
ram:0009575e  be 0x0009576e
ram:00095760  andi 0x1,r7,r17
ram:00095764  cmp r0,r17
ram:00095766  be 0x0009576e
ram:00095768  mov r10,r6
ram:0009576a  jarl 0x000afd6e,lp
ram:0009576e  LAB_ram_0009576e: ld.w 0x0[sp],lp
ram:00095772  add 0x4,sp
ram:00095774  jmp [lp]
*/
