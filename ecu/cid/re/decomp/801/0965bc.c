// CSettingsItem_dtor2 @ ram:000965bc  (34 bytes)

/* Destructor */

void CSettingsItem_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000965bc  add -0x4,sp
ram:000965be  st.w lp,0x0[sp]
ram:000965c2  mov r6,r10
ram:000965c4  cmp r0,r10
ram:000965c6  be 0x000965d6
ram:000965c8  andi 0x1,r7,r17
ram:000965cc  cmp r0,r17
ram:000965ce  be 0x000965d6
ram:000965d0  mov r10,r6
ram:000965d2  jarl 0x000b0c1e,lp
ram:000965d6  LAB_ram_000965d6: ld.w 0x0[sp],lp
ram:000965da  add 0x4,sp
ram:000965dc  jmp [lp]
*/
