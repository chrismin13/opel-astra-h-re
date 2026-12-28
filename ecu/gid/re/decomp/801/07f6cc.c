// FUN_ram_0007f6cc @ ram:0007f6cc  (26 bytes)

void FUN_ram_0007f6cc(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_ram_0007f8ba(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f6cc  add -0x4,sp
ram:0007f6ce  st.w lp,0x0[sp]
ram:0007f6d2  mov r6,r10
ram:0007f6d4  st.w r0,0x10[r10]
ram:0007f6d8  mov r10,r6
ram:0007f6da  jarl 0x0007f8ba,lp
ram:0007f6de  ld.w 0x0[sp],lp
ram:0007f6e2  add 0x4,sp
ram:0007f6e4  jmp [lp]
*/
