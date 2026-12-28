// FUN_ram_0002359e @ ram:0002359e  (30 bytes)

void FUN_ram_0002359e(void)

{
  FUN_ram_0003a7de(0x19,8,7);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0002359e  add -0x4,sp
ram:000235a0  st.w lp,0x0[sp]
ram:000235a4  movea 0x19,r0,r6
ram:000235a8  mov 0x8,r7
ram:000235aa  mov 0x7,r8
ram:000235ac  jarl 0x0003a7de,lp
ram:000235b0  jarl 0x0003ac42,lp
ram:000235b4  ld.w 0x0[sp],lp
ram:000235b8  add 0x4,sp
ram:000235ba  jmp [lp]
*/
