// FUN_ram_0005abc6 @ ram:0005abc6  (36 bytes)

void FUN_ram_0005abc6(int param_1)

{
  FUN_ram_0004e306();
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return;
}


/* ---- disassembly ----
ram:0005abc6  add -0x8,sp
ram:0005abc8  st.w lp,0x4[sp]
ram:0005abcc  st.w r29,0x0[sp]
ram:0005abd0  mov r6,r29
ram:0005abd2  jarl 0x0004e306,lp
ram:0005abd6  st.b r0,0x188[r29]
ram:0005abda  st.w r0,0x184[r29]
ram:0005abde  ld.w 0x0[sp],r29
ram:0005abe2  ld.w 0x4[sp],lp
ram:0005abe6  add 0x8,sp
ram:0005abe8  jmp [lp]
*/
