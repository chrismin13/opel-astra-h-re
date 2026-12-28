// CMainMenuEntry_dtor2 @ ram:000923fa  (34 bytes)

/* Destructor */

void CMainMenuEntry_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000923fa  add -0x4,sp
ram:000923fc  st.w lp,0x0[sp]
ram:00092400  mov r6,r10
ram:00092402  cmp r0,r10
ram:00092404  be 0x00092414
ram:00092406  andi 0x1,r7,r17
ram:0009240a  cmp r0,r17
ram:0009240c  be 0x00092414
ram:0009240e  mov r10,r6
ram:00092410  jarl 0x000afd6e,lp
ram:00092414  LAB_ram_00092414: ld.w 0x0[sp],lp
ram:00092418  add 0x4,sp
ram:0009241a  jmp [lp]
*/
