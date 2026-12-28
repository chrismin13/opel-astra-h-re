// FUN_ram_00075cb0 @ ram:00075cb0  (34 bytes)

void FUN_ram_00075cb0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00075cb0  add -0x4,sp
ram:00075cb2  st.w lp,0x0[sp]
ram:00075cb6  mov r6,r10
ram:00075cb8  cmp r0,r10
ram:00075cba  be 0x00075cca
ram:00075cbc  andi 0x1,r7,r17
ram:00075cc0  cmp r0,r17
ram:00075cc2  be 0x00075cca
ram:00075cc4  mov r10,r6
ram:00075cc6  jarl 0x000b62e8,lp
ram:00075cca  LAB_ram_00075cca: ld.w 0x0[sp],lp
ram:00075cce  add 0x4,sp
ram:00075cd0  jmp [lp]
*/
