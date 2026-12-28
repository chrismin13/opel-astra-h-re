// TempCalcBaseLcd_dtor_b @ ram:00047266  (34 bytes)

/* Frees the object */

void TempCalcBaseLcd_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047266  add -0x4,sp
ram:00047268  st.w lp,0x0[sp]
ram:0004726c  mov r6,r10
ram:0004726e  cmp r0,r10
ram:00047270  be 0x00047280
ram:00047272  andi 0x1,r7,r17
ram:00047276  cmp r0,r17
ram:00047278  be 0x00047280
ram:0004727a  mov r10,r6
ram:0004727c  jarl 0x000b0c1e,lp
ram:00047280  LAB_ram_00047280: ld.w 0x0[sp],lp
ram:00047284  add 0x4,sp
ram:00047286  jmp [lp]
*/
