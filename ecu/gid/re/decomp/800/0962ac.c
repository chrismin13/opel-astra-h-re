// FUN_ram_000962ac @ ram:000962ac  (34 bytes)

void FUN_ram_000962ac(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000962ac  add -0x4,sp
ram:000962ae  st.w lp,0x0[sp]
ram:000962b2  mov r6,r10
ram:000962b4  cmp r0,r10
ram:000962b6  be 0x000962c6
ram:000962b8  andi 0x1,r7,r17
ram:000962bc  cmp r0,r17
ram:000962be  be 0x000962c6
ram:000962c0  mov r10,r6
ram:000962c2  jarl 0x000b5428,lp
ram:000962c6  LAB_ram_000962c6: ld.w 0x0[sp],lp
ram:000962ca  add 0x4,sp
ram:000962cc  jmp [lp]
*/
