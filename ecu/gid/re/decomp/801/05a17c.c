// FUN_ram_0005a17c @ ram:0005a17c  (40 bytes)

void FUN_ram_0005a17c(int param_1)

{
  FUN_ram_0004e306();
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  return;
}


/* ---- disassembly ----
ram:0005a17c  add -0x8,sp
ram:0005a17e  st.w lp,0x4[sp]
ram:0005a182  st.w r29,0x0[sp]
ram:0005a186  mov r6,r29
ram:0005a188  jarl 0x0004e306,lp
ram:0005a18c  st.b r0,0x18c[r29]
ram:0005a190  st.w r0,0x188[r29]
ram:0005a194  st.h r0,0x186[r29]
ram:0005a198  ld.w 0x0[sp],r29
ram:0005a19c  ld.w 0x4[sp],lp
ram:0005a1a0  add 0x8,sp
ram:0005a1a2  jmp [lp]
*/
