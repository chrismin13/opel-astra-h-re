// FUN_ram_0005cd40 @ ram:0005cd40  (36 bytes)

void FUN_ram_0005cd40(int param_1)

{
  FUN_ram_0005ccea();
  FUN_ram_0005c9aa(param_1 + 0x24c);
  return;
}


/* ---- disassembly ----
ram:0005cd40  add -0x8,sp
ram:0005cd42  st.w lp,0x4[sp]
ram:0005cd46  st.w r29,0x0[sp]
ram:0005cd4a  mov r6,r29
ram:0005cd4c  jarl 0x0005ccea,lp
ram:0005cd50  movea 0x24c,r29,r6
ram:0005cd54  jarl 0x0005c9aa,lp
ram:0005cd58  ld.w 0x0[sp],r29
ram:0005cd5c  ld.w 0x4[sp],lp
ram:0005cd60  add 0x8,sp
ram:0005cd62  jmp [lp]
*/
