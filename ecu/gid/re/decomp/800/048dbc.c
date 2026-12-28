// FUN_ram_00048dbc @ ram:00048dbc  (34 bytes)

void FUN_ram_00048dbc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00048dbc  add -0x4,sp
ram:00048dbe  st.w lp,0x0[sp]
ram:00048dc2  mov r6,r10
ram:00048dc4  cmp r0,r10
ram:00048dc6  be 0x00048dd6
ram:00048dc8  andi 0x1,r7,r17
ram:00048dcc  cmp r0,r17
ram:00048dce  be 0x00048dd6
ram:00048dd0  mov r10,r6
ram:00048dd2  jarl 0x000b5428,lp
ram:00048dd6  LAB_ram_00048dd6: ld.w 0x0[sp],lp
ram:00048dda  add 0x4,sp
ram:00048ddc  jmp [lp]
*/
