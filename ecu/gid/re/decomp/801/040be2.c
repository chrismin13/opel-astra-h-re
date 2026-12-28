// FUN_ram_00040be2 @ ram:00040be2  (22 bytes)

void FUN_ram_00040be2(undefined4 param_1)

{
  FUN_ram_00074e3a(param_1);
  return;
}


/* ---- disassembly ----
ram:00040be2  add -0x4,sp
ram:00040be4  st.w lp,0x0[sp]
ram:00040be8  mov r6,r10
ram:00040bea  mov r10,r6
ram:00040bec  jarl 0x00074e3a,lp
ram:00040bf0  ld.w 0x0[sp],lp
ram:00040bf4  add 0x4,sp
ram:00040bf6  jmp [lp]
*/
