// FUN_ram_0005a142 @ ram:0005a142  (40 bytes)

void FUN_ram_0005a142(int param_1)

{
  FUN_ram_0004e2e4();
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  return;
}


/* ---- disassembly ----
ram:0005a142  add -0x8,sp
ram:0005a144  st.w lp,0x4[sp]
ram:0005a148  st.w r29,0x0[sp]
ram:0005a14c  mov r6,r29
ram:0005a14e  jarl 0x0004e2e4,lp
ram:0005a152  st.b r0,0x18c[r29]
ram:0005a156  st.w r0,0x188[r29]
ram:0005a15a  st.h r0,0x186[r29]
ram:0005a15e  ld.w 0x0[sp],r29
ram:0005a162  ld.w 0x4[sp],lp
ram:0005a166  add 0x8,sp
ram:0005a168  jmp [lp]
*/
