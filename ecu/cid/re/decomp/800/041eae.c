// TempCalcBase_dtor_b @ ram:00041eae  (34 bytes)

/* Second copy, in the table at C5868 */

void TempCalcBase_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00041eae  add -0x4,sp
ram:00041eb0  st.w lp,0x0[sp]
ram:00041eb4  mov r6,r10
ram:00041eb6  cmp r0,r10
ram:00041eb8  be 0x00041ec8
ram:00041eba  andi 0x1,r7,r17
ram:00041ebe  cmp r0,r17
ram:00041ec0  be 0x00041ec8
ram:00041ec2  mov r10,r6
ram:00041ec4  jarl 0x000afd6e,lp
ram:00041ec8  LAB_ram_00041ec8: ld.w 0x0[sp],lp
ram:00041ecc  add 0x4,sp
ram:00041ece  jmp [lp]
*/
