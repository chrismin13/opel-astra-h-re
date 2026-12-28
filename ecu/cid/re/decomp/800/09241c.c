// CMainMenuEntry_dtor3 @ ram:0009241c  (34 bytes)

/* Destructor */

void CMainMenuEntry_dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009241c  add -0x4,sp
ram:0009241e  st.w lp,0x0[sp]
ram:00092422  mov r6,r10
ram:00092424  cmp r0,r10
ram:00092426  be 0x00092436
ram:00092428  andi 0x1,r7,r17
ram:0009242c  cmp r0,r17
ram:0009242e  be 0x00092436
ram:00092430  mov r10,r6
ram:00092432  jarl 0x000afd6e,lp
ram:00092436  LAB_ram_00092436: ld.w 0x0[sp],lp
ram:0009243a  add 0x4,sp
ram:0009243c  jmp [lp]
*/
