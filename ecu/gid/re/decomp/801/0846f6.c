// FUN_ram_000846f6 @ ram:000846f6  (52 bytes)

undefined4 FUN_ram_000846f6(int param_1)

{
  FUN_ram_0008e788(*(undefined4 *)(param_1 + 0x114),0);
  FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  return 1;
}


/* ---- disassembly ----
ram:000846f6  add -0x8,sp
ram:000846f8  st.w lp,0x4[sp]
ram:000846fc  st.w r29,0x0[sp]
ram:00084700  mov r6,r29
ram:00084702  ld.w 0x114[r29],r6
ram:00084706  mov 0x0,r7
ram:00084708  jarl 0x0008e788,lp
ram:0008470c  ld.w 0x114[r29],r6
ram:00084710  ld.bu 0x4[r29],r17
ram:00084714  mov r17,r7
ram:00084716  jarl 0x0008eb4c,lp
ram:0008471a  mov 0x1,r11
ram:0008471c  mov r11,r10
ram:0008471e  ld.w 0x4[sp],lp
ram:00084722  ld.w 0x0[sp],r29
ram:00084726  add 0x8,sp
ram:00084728  jmp [lp]
*/
