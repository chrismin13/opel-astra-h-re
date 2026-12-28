// FUN_ram_00020494 @ ram:00020494  (28 bytes)

void FUN_ram_00020494(void)

{
  FUN_ram_00021df4();
  DAT_ram_010034ac = 0xb;
  return;
}


/* ---- disassembly ----
ram:00020494  add -0x4,sp
ram:00020496  st.w lp,0x0[sp]
ram:0002049a  jarl 0x00021df4,lp
ram:0002049e  mov 0xb,r17
ram:000204a0  movhi 0x100,r0,r1
ram:000204a4  st.w r17,0x34ac[r1]
ram:000204a8  ld.w 0x0[sp],lp
ram:000204ac  add 0x4,sp
ram:000204ae  jmp [lp]
*/
