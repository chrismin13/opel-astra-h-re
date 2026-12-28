// FUN_ram_00096292 @ ram:00096292  (34 bytes)

void FUN_ram_00096292(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096292  add -0x4,sp
ram:00096294  st.w lp,0x0[sp]
ram:00096298  mov r6,r10
ram:0009629a  cmp r0,r10
ram:0009629c  be 0x000962ac
ram:0009629e  andi 0x1,r7,r17
ram:000962a2  cmp r0,r17
ram:000962a4  be 0x000962ac
ram:000962a6  mov r10,r6
ram:000962a8  jarl 0x000b62e8,lp
ram:000962ac  LAB_ram_000962ac: ld.w 0x0[sp],lp
ram:000962b0  add 0x4,sp
ram:000962b2  jmp [lp]
*/
