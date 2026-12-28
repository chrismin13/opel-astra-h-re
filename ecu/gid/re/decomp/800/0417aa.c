// FUN_ram_000417aa @ ram:000417aa  (20 bytes)

void FUN_ram_000417aa(void)

{
  FUN_ram_0000f982(1);
  return;
}


/* ---- disassembly ----
ram:000417aa  add -0x4,sp
ram:000417ac  st.w lp,0x0[sp]
ram:000417b0  mov 0x1,r6
ram:000417b2  jarl 0x0000f982,lp
ram:000417b6  ld.w 0x0[sp],lp
ram:000417ba  add 0x4,sp
ram:000417bc  jmp [lp]
*/
