// FUN_ram_000635c8 @ ram:000635c8  (54 bytes)

void FUN_ram_000635c8(int param_1)

{
  *(undefined1 *)(param_1 + 0x4850) = 0;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  FUN_ram_000625a6();
  FUN_ram_00062518(param_1);
  FUN_ram_00062db2(param_1 + 0x7c,1);
  return;
}


/* ---- disassembly ----
ram:000635c8  add -0x8,sp
ram:000635ca  st.w lp,0x4[sp]
ram:000635ce  st.w r29,0x0[sp]
ram:000635d2  st.b r0,0x4850[r6]
ram:000635d6  mov 0x1,r17
ram:000635d8  st.b r17,0x4851[r6]
ram:000635dc  mov r6,r29
ram:000635de  jarl 0x000625a6,lp
ram:000635e2  mov r29,r6
ram:000635e4  jarl 0x00062518,lp
ram:000635e8  movea 0x7c,r29,r6
ram:000635ec  mov 0x1,r7
ram:000635ee  jarl 0x00062db2,lp
ram:000635f2  ld.w 0x0[sp],r29
ram:000635f6  ld.w 0x4[sp],lp
ram:000635fa  add 0x8,sp
ram:000635fc  jmp [lp]
*/
