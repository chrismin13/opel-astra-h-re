// FUN_ram_000840ba @ ram:000840ba  (34 bytes)

void FUN_ram_000840ba(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000840ba  add -0x4,sp
ram:000840bc  st.w lp,0x0[sp]
ram:000840c0  mov r6,r10
ram:000840c2  cmp r0,r10
ram:000840c4  be 0x000840d4
ram:000840c6  andi 0x1,r7,r17
ram:000840ca  cmp r0,r17
ram:000840cc  be 0x000840d4
ram:000840ce  mov r10,r6
ram:000840d0  jarl 0x000b62e8,lp
ram:000840d4  LAB_ram_000840d4: ld.w 0x0[sp],lp
ram:000840d8  add 0x4,sp
ram:000840da  jmp [lp]
*/
