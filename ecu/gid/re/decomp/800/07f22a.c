// FUN_ram_0007f22a @ ram:0007f22a  (26 bytes)

void FUN_ram_0007f22a(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_ram_0007f418(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f22a  add -0x4,sp
ram:0007f22c  st.w lp,0x0[sp]
ram:0007f230  mov r6,r10
ram:0007f232  st.w r0,0x10[r10]
ram:0007f236  mov r10,r6
ram:0007f238  jarl 0x0007f418,lp
ram:0007f23c  ld.w 0x0[sp],lp
ram:0007f240  add 0x4,sp
ram:0007f242  jmp [lp]
*/
