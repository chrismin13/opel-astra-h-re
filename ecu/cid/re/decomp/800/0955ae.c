// CSettingsItem_dtor @ ram:000955ae  (34 bytes)

/* Destructor */

void CSettingsItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000955ae  add -0x4,sp
ram:000955b0  st.w lp,0x0[sp]
ram:000955b4  mov r6,r10
ram:000955b6  cmp r0,r10
ram:000955b8  be 0x000955c8
ram:000955ba  andi 0x1,r7,r17
ram:000955be  cmp r0,r17
ram:000955c0  be 0x000955c8
ram:000955c2  mov r10,r6
ram:000955c4  jarl 0x000afd6e,lp
ram:000955c8  LAB_ram_000955c8: ld.w 0x0[sp],lp
ram:000955cc  add 0x4,sp
ram:000955ce  jmp [lp]
*/
