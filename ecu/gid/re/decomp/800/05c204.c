// FUN_ram_0005c204 @ ram:0005c204  (38 bytes)

void FUN_ram_0005c204(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b7548((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005c1a2();
  return;
}


/* ---- disassembly ----
ram:0005c204  add -0x4,sp
ram:0005c206  st.w lp,0x0[sp]
ram:0005c20a  mov r7,r6
ram:0005c20c  mov r8,r7
ram:0005c20e  mov r9,r8
ram:0005c210  ld.h 0x4[sp],r9
ram:0005c214  sxh r6
ram:0005c216  sxh r7
ram:0005c218  sxh r8
ram:0005c21a  jarl 0x000b7548,lp
ram:0005c21e  jarl 0x0005c1a2,lp
ram:0005c222  ld.w 0x0[sp],lp
ram:0005c226  add 0x4,sp
ram:0005c228  jmp [lp]
*/
