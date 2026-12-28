// FUN_ram_000910ae @ ram:000910ae  (34 bytes)

void FUN_ram_000910ae(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000910ae  add -0x4,sp
ram:000910b0  st.w lp,0x0[sp]
ram:000910b4  mov r6,r10
ram:000910b6  cmp r0,r10
ram:000910b8  be 0x000910c8
ram:000910ba  andi 0x1,r7,r17
ram:000910be  cmp r0,r17
ram:000910c0  be 0x000910c8
ram:000910c2  mov r10,r6
ram:000910c4  jarl 0x000b5428,lp
ram:000910c8  LAB_ram_000910c8: ld.w 0x0[sp],lp
ram:000910cc  add 0x4,sp
ram:000910ce  jmp [lp]
*/
