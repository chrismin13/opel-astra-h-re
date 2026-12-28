// FUN_ram_0005ba8c @ ram:0005ba8c  (38 bytes)

void FUN_ram_0005ba8c(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b8408((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005ba2a();
  return;
}


/* ---- disassembly ----
ram:0005ba8c  add -0x4,sp
ram:0005ba8e  st.w lp,0x0[sp]
ram:0005ba92  mov r7,r6
ram:0005ba94  mov r8,r7
ram:0005ba96  mov r9,r8
ram:0005ba98  ld.h 0x4[sp],r9
ram:0005ba9c  sxh r6
ram:0005ba9e  sxh r7
ram:0005baa0  sxh r8
ram:0005baa2  jarl 0x000b8408,lp
ram:0005baa6  jarl 0x0005ba2a,lp
ram:0005baaa  ld.w 0x0[sp],lp
ram:0005baae  add 0x4,sp
ram:0005bab0  jmp [lp]
*/
