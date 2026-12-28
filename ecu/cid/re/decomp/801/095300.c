// CMainPageComboItem_dtor @ ram:00095300  (34 bytes)

/* Destructor */

void CMainPageComboItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095300  add -0x4,sp
ram:00095302  st.w lp,0x0[sp]
ram:00095306  mov r6,r10
ram:00095308  cmp r0,r10
ram:0009530a  be 0x0009531a
ram:0009530c  andi 0x1,r7,r17
ram:00095310  cmp r0,r17
ram:00095312  be 0x0009531a
ram:00095314  mov r10,r6
ram:00095316  jarl 0x000b0c1e,lp
ram:0009531a  LAB_ram_0009531a: ld.w 0x0[sp],lp
ram:0009531e  add 0x4,sp
ram:00095320  jmp [lp]
*/
