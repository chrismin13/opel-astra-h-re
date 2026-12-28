// TempCalcBase_dtor @ ram:00046668  (34 bytes)

/* Frees the object when bit 0 is set */

void TempCalcBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046668  add -0x4,sp
ram:0004666a  st.w lp,0x0[sp]
ram:0004666e  mov r6,r10
ram:00046670  cmp r0,r10
ram:00046672  be 0x00046682
ram:00046674  andi 0x1,r7,r17
ram:00046678  cmp r0,r17
ram:0004667a  be 0x00046682
ram:0004667c  mov r10,r6
ram:0004667e  jarl 0x000afd6e,lp
ram:00046682  LAB_ram_00046682: ld.w 0x0[sp],lp
ram:00046686  add 0x4,sp
ram:00046688  jmp [lp]
*/
