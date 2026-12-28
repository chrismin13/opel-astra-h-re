// FUN_ram_00096db6 @ ram:00096db6  (34 bytes)

void FUN_ram_00096db6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096db6  add -0x4,sp
ram:00096db8  st.w lp,0x0[sp]
ram:00096dbc  mov r6,r10
ram:00096dbe  cmp r0,r10
ram:00096dc0  be 0x00096dd0
ram:00096dc2  andi 0x1,r7,r17
ram:00096dc6  cmp r0,r17
ram:00096dc8  be 0x00096dd0
ram:00096dca  mov r10,r6
ram:00096dcc  jarl 0x000b62e8,lp
ram:00096dd0  LAB_ram_00096dd0: ld.w 0x0[sp],lp
ram:00096dd4  add 0x4,sp
ram:00096dd6  jmp [lp]
*/
