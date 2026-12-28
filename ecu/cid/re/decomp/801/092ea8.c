// CMainMenuEntry_dtor2 @ ram:00092ea8  (34 bytes)

/* Destructor */

void CMainMenuEntry_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00092ea8  add -0x4,sp
ram:00092eaa  st.w lp,0x0[sp]
ram:00092eae  mov r6,r10
ram:00092eb0  cmp r0,r10
ram:00092eb2  be 0x00092ec2
ram:00092eb4  andi 0x1,r7,r17
ram:00092eb8  cmp r0,r17
ram:00092eba  be 0x00092ec2
ram:00092ebc  mov r10,r6
ram:00092ebe  jarl 0x000b0c1e,lp
ram:00092ec2  LAB_ram_00092ec2: ld.w 0x0[sp],lp
ram:00092ec6  add 0x4,sp
ram:00092ec8  jmp [lp]
*/
