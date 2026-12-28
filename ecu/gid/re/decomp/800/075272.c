// FUN_ram_00075272 @ ram:00075272  (28 bytes)

void FUN_ram_00075272(int param_1,undefined4 param_2)

{
  FUN_ram_0007a434(param_1 + 0x22b4,param_2);
  return;
}


/* ---- disassembly ----
ram:00075272  add -0x4,sp
ram:00075274  st.w lp,0x0[sp]
ram:00075278  mov r6,r10
ram:0007527a  mov r7,r11
ram:0007527c  movea 0x22b4,r10,r6
ram:00075280  mov r11,r7
ram:00075282  jarl 0x0007a434,lp
ram:00075286  ld.w 0x0[sp],lp
ram:0007528a  add 0x4,sp
ram:0007528c  jmp [lp]
*/
