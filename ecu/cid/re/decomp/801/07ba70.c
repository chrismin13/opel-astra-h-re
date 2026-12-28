// CTestPageHeater_IconDtor @ ram:0007ba70  (34 bytes)

/* Destructor */

void CTestPageHeater_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ba70  add -0x4,sp
ram:0007ba72  st.w lp,0x0[sp]
ram:0007ba76  mov r6,r10
ram:0007ba78  cmp r0,r10
ram:0007ba7a  be 0x0007ba8a
ram:0007ba7c  andi 0x1,r7,r17
ram:0007ba80  cmp r0,r17
ram:0007ba82  be 0x0007ba8a
ram:0007ba84  mov r10,r6
ram:0007ba86  jarl 0x000b0c1e,lp
ram:0007ba8a  LAB_ram_0007ba8a: ld.w 0x0[sp],lp
ram:0007ba8e  add 0x4,sp
ram:0007ba90  jmp [lp]
*/
