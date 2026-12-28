// FUN_ram_0005c23e @ ram:0005c23e  (38 bytes)

void FUN_ram_0005c23e(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b8408((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005c1dc();
  return;
}


/* ---- disassembly ----
ram:0005c23e  add -0x4,sp
ram:0005c240  st.w lp,0x0[sp]
ram:0005c244  mov r7,r6
ram:0005c246  mov r8,r7
ram:0005c248  mov r9,r8
ram:0005c24a  ld.h 0x4[sp],r9
ram:0005c24e  sxh r6
ram:0005c250  sxh r7
ram:0005c252  sxh r8
ram:0005c254  jarl 0x000b8408,lp
ram:0005c258  jarl 0x0005c1dc,lp
ram:0005c25c  ld.w 0x0[sp],lp
ram:0005c260  add 0x4,sp
ram:0005c262  jmp [lp]
*/
