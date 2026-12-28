// FUN_ram_0004faf2 @ ram:0004faf2  (34 bytes)

void FUN_ram_0004faf2(int param_1)

{
  FUN_ram_0004eee0();
  *(undefined1 *)(param_1 + 0x1342) = 1;
  return;
}


/* ---- disassembly ----
ram:0004faf2  add -0x8,sp
ram:0004faf4  st.w lp,0x4[sp]
ram:0004faf8  st.w r29,0x0[sp]
ram:0004fafc  mov r6,r29
ram:0004fafe  jarl 0x0004eee0,lp
ram:0004fb02  mov 0x1,r17
ram:0004fb04  st.b r17,0x1342[r29]
ram:0004fb08  ld.w 0x0[sp],r29
ram:0004fb0c  ld.w 0x4[sp],lp
ram:0004fb10  add 0x8,sp
ram:0004fb12  jmp [lp]
*/
