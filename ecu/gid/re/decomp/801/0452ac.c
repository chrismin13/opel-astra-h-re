// FUN_ram_000452ac @ ram:000452ac  (34 bytes)

void FUN_ram_000452ac(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000452ac  add -0x4,sp
ram:000452ae  st.w lp,0x0[sp]
ram:000452b2  mov r6,r10
ram:000452b4  cmp r0,r10
ram:000452b6  be 0x000452c6
ram:000452b8  andi 0x1,r7,r17
ram:000452bc  cmp r0,r17
ram:000452be  be 0x000452c6
ram:000452c0  mov r10,r6
ram:000452c2  jarl 0x000b62e8,lp
ram:000452c6  LAB_ram_000452c6: ld.w 0x0[sp],lp
ram:000452ca  add 0x4,sp
ram:000452cc  jmp [lp]
*/
