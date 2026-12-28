// FUN_ram_00054d22 @ ram:00054d22  (38 bytes)

void FUN_ram_00054d22(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  FUN_ram_000b7548((int)param_2,(int)param_3,(int)param_4,(int)param_5);
  FUN_ram_00054cc0();
  return;
}


/* ---- disassembly ----
ram:00054d22  add -0x4,sp
ram:00054d24  st.w lp,0x0[sp]
ram:00054d28  mov r7,r6
ram:00054d2a  mov r8,r7
ram:00054d2c  mov r9,r8
ram:00054d2e  ld.h 0x4[sp],r9
ram:00054d32  sxh r6
ram:00054d34  sxh r7
ram:00054d36  sxh r8
ram:00054d38  jarl 0x000b7548,lp
ram:00054d3c  jarl 0x00054cc0,lp
ram:00054d40  ld.w 0x0[sp],lp
ram:00054d44  add 0x4,sp
ram:00054d46  jmp [lp]
*/
