// FUN_ram_0005012e @ ram:0005012e  (50 bytes)

int FUN_ram_0005012e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x84), param_1 != 0)) {
    FUN_ram_00053a08(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005012e  add -0x8,sp
ram:00050130  st.w lp,0x4[sp]
ram:00050134  st.w r29,0x0[sp]
ram:00050138  mov r6,r29
ram:0005013a  cmp r0,r29
ram:0005013c  bne 0x0005014c
ram:0005013e  movea 0x84,r0,r6
ram:00050142  jarl 0x000b6166,lp
ram:00050146  mov r10,r29
ram:00050148  cmp r0,r29
ram:0005014a  be 0x00050152
ram:0005014c  LAB_ram_0005014c: mov r29,r6
ram:0005014e  jarl 0x00053a08,lp
ram:00050152  LAB_ram_00050152: mov r29,r10
ram:00050154  ld.w 0x0[sp],r29
ram:00050158  ld.w 0x4[sp],lp
ram:0005015c  add 0x8,sp
ram:0005015e  jmp [lp]
*/
