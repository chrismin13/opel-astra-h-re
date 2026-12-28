// FUN_ram_0004fad0 @ ram:0004fad0  (34 bytes)

void FUN_ram_0004fad0(int param_1)

{
  FUN_ram_0004eebe();
  *(undefined1 *)(param_1 + 0x1342) = 1;
  return;
}


/* ---- disassembly ----
ram:0004fad0  add -0x8,sp
ram:0004fad2  st.w lp,0x4[sp]
ram:0004fad6  st.w r29,0x0[sp]
ram:0004fada  mov r6,r29
ram:0004fadc  jarl 0x0004eebe,lp
ram:0004fae0  mov 0x1,r17
ram:0004fae2  st.b r17,0x1342[r29]
ram:0004fae6  ld.w 0x0[sp],r29
ram:0004faea  ld.w 0x4[sp],lp
ram:0004faee  add 0x8,sp
ram:0004faf0  jmp [lp]
*/
