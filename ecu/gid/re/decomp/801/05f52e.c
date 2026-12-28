// FUN_ram_0005f52e @ ram:0005f52e  (38 bytes)

void FUN_ram_0005f52e(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b8408((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005f4cc();
  return;
}


/* ---- disassembly ----
ram:0005f52e  add -0x4,sp
ram:0005f530  st.w lp,0x0[sp]
ram:0005f534  mov r7,r6
ram:0005f536  mov r8,r7
ram:0005f538  mov r9,r8
ram:0005f53a  ld.h 0x4[sp],r9
ram:0005f53e  sxh r6
ram:0005f540  sxh r7
ram:0005f542  sxh r8
ram:0005f544  jarl 0x000b8408,lp
ram:0005f548  jarl 0x0005f4cc,lp
ram:0005f54c  ld.w 0x0[sp],lp
ram:0005f550  add 0x4,sp
ram:0005f552  jmp [lp]
*/
