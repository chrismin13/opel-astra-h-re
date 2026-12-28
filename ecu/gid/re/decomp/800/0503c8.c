// FUN_ram_000503c8 @ ram:000503c8  (50 bytes)

int FUN_ram_000503c8(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(800), param_1 != 0)) {
    FUN_ram_0005d06e(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000503c8  add -0x8,sp
ram:000503ca  st.w lp,0x4[sp]
ram:000503ce  st.w r29,0x0[sp]
ram:000503d2  mov r6,r29
ram:000503d4  cmp r0,r29
ram:000503d6  bne 0x000503e6
ram:000503d8  movea 0x320,r0,r6
ram:000503dc  jarl 0x000b52a6,lp
ram:000503e0  mov r10,r29
ram:000503e2  cmp r0,r29
ram:000503e4  be 0x000503ec
ram:000503e6  LAB_ram_000503e6: mov r29,r6
ram:000503e8  jarl 0x0005d06e,lp
ram:000503ec  LAB_ram_000503ec: mov r29,r10
ram:000503ee  ld.w 0x0[sp],r29
ram:000503f2  ld.w 0x4[sp],lp
ram:000503f6  add 0x8,sp
ram:000503f8  jmp [lp]
*/
