// FUN_ram_0005f4f4 @ ram:0005f4f4  (38 bytes)

void FUN_ram_0005f4f4(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b7548((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_0005f492();
  return;
}


/* ---- disassembly ----
ram:0005f4f4  add -0x4,sp
ram:0005f4f6  st.w lp,0x0[sp]
ram:0005f4fa  mov r7,r6
ram:0005f4fc  mov r8,r7
ram:0005f4fe  mov r9,r8
ram:0005f500  ld.h 0x4[sp],r9
ram:0005f504  sxh r6
ram:0005f506  sxh r7
ram:0005f508  sxh r8
ram:0005f50a  jarl 0x000b7548,lp
ram:0005f50e  jarl 0x0005f492,lp
ram:0005f512  ld.w 0x0[sp],lp
ram:0005f516  add 0x4,sp
ram:0005f518  jmp [lp]
*/
