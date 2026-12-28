// FUN_ram_00048db2 @ ram:00048db2  (34 bytes)

void FUN_ram_00048db2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00048db2  add -0x4,sp
ram:00048db4  st.w lp,0x0[sp]
ram:00048db8  mov r6,r10
ram:00048dba  cmp r0,r10
ram:00048dbc  be 0x00048dcc
ram:00048dbe  andi 0x1,r7,r17
ram:00048dc2  cmp r0,r17
ram:00048dc4  be 0x00048dcc
ram:00048dc6  mov r10,r6
ram:00048dc8  jarl 0x000b62e8,lp
ram:00048dcc  LAB_ram_00048dcc: ld.w 0x0[sp],lp
ram:00048dd0  add 0x4,sp
ram:00048dd2  jmp [lp]
*/
