// FUN_ram_0005ab8c @ ram:0005ab8c  (36 bytes)

void FUN_ram_0005ab8c(int param_1)

{
  FUN_ram_0004e2e4();
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return;
}


/* ---- disassembly ----
ram:0005ab8c  add -0x8,sp
ram:0005ab8e  st.w lp,0x4[sp]
ram:0005ab92  st.w r29,0x0[sp]
ram:0005ab96  mov r6,r29
ram:0005ab98  jarl 0x0004e2e4,lp
ram:0005ab9c  st.b r0,0x188[r29]
ram:0005aba0  st.w r0,0x184[r29]
ram:0005aba4  ld.w 0x0[sp],r29
ram:0005aba8  ld.w 0x4[sp],lp
ram:0005abac  add 0x8,sp
ram:0005abae  jmp [lp]
*/
