// FUN_ram_0005ba52 @ ram:0005ba52  (38 bytes)

void FUN_ram_0005ba52(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b7548((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005b9f0();
  return;
}


/* ---- disassembly ----
ram:0005ba52  add -0x4,sp
ram:0005ba54  st.w lp,0x0[sp]
ram:0005ba58  mov r7,r6
ram:0005ba5a  mov r8,r7
ram:0005ba5c  mov r9,r8
ram:0005ba5e  ld.h 0x4[sp],r9
ram:0005ba62  sxh r6
ram:0005ba64  sxh r7
ram:0005ba66  sxh r8
ram:0005ba68  jarl 0x000b7548,lp
ram:0005ba6c  jarl 0x0005b9f0,lp
ram:0005ba70  ld.w 0x0[sp],lp
ram:0005ba74  add 0x4,sp
ram:0005ba76  jmp [lp]
*/
