// CCcMon_BrakeLightSwitch_dtor @ ram:0008344a  (34 bytes)

/* Destructor */

void CCcMon_BrakeLightSwitch_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008344a  add -0x4,sp
ram:0008344c  st.w lp,0x0[sp]
ram:00083450  mov r6,r10
ram:00083452  cmp r0,r10
ram:00083454  be 0x00083464
ram:00083456  andi 0x1,r7,r17
ram:0008345a  cmp r0,r17
ram:0008345c  be 0x00083464
ram:0008345e  mov r10,r6
ram:00083460  jarl 0x000b0c1e,lp
ram:00083464  LAB_ram_00083464: ld.w 0x0[sp],lp
ram:00083468  add 0x4,sp
ram:0008346a  jmp [lp]
*/
