// FUN_ram_0003d7ac @ ram:0003d7ac  (42 bytes)

void FUN_ram_0003d7ac(int param_1)

{
  FUN_ram_00038d40(param_1 + 0x338);
  FUN_ram_0003da36(param_1 + 0x360,1);
  return;
}


/* ---- disassembly ----
ram:0003d7ac  add -0x8,sp
ram:0003d7ae  st.w lp,0x4[sp]
ram:0003d7b2  st.w r29,0x0[sp]
ram:0003d7b6  mov r6,r29
ram:0003d7b8  movea 0x338,r29,r6
ram:0003d7bc  jarl 0x00038d40,lp
ram:0003d7c0  movea 0x360,r29,r6
ram:0003d7c4  mov 0x1,r7
ram:0003d7c6  jarl 0x0003da36,lp
ram:0003d7ca  ld.w 0x4[sp],lp
ram:0003d7ce  ld.w 0x0[sp],r29
ram:0003d7d2  add 0x8,sp
ram:0003d7d4  jmp [lp]
*/
