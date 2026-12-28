// FUN_ram_000459ac @ ram:000459ac  (34 bytes)

void FUN_ram_000459ac(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000459ac  add -0x4,sp
ram:000459ae  st.w lp,0x0[sp]
ram:000459b2  mov r6,r10
ram:000459b4  cmp r0,r10
ram:000459b6  be 0x000459c6
ram:000459b8  andi 0x1,r7,r17
ram:000459bc  cmp r0,r17
ram:000459be  be 0x000459c6
ram:000459c0  mov r10,r6
ram:000459c2  jarl 0x000b62e8,lp
ram:000459c6  LAB_ram_000459c6: ld.w 0x0[sp],lp
ram:000459ca  add 0x4,sp
ram:000459cc  jmp [lp]
*/
