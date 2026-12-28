// FUN_ram_000452ae @ ram:000452ae  (34 bytes)

void FUN_ram_000452ae(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000452ae  add -0x4,sp
ram:000452b0  st.w lp,0x0[sp]
ram:000452b4  mov r6,r10
ram:000452b6  cmp r0,r10
ram:000452b8  be 0x000452c8
ram:000452ba  andi 0x1,r7,r17
ram:000452be  cmp r0,r17
ram:000452c0  be 0x000452c8
ram:000452c2  mov r10,r6
ram:000452c4  jarl 0x000b5428,lp
ram:000452c8  LAB_ram_000452c8: ld.w 0x0[sp],lp
ram:000452cc  add 0x4,sp
ram:000452ce  jmp [lp]
*/
