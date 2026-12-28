// FUN_ram_00040c7c @ ram:00040c7c  (22 bytes)

void FUN_ram_00040c7c(undefined4 param_1)

{
  dpid_16_display_flags(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c7c  add -0x4,sp
ram:00040c7e  st.w lp,0x0[sp]
ram:00040c82  mov r6,r10
ram:00040c84  mov r10,r6
ram:00040c86  jarl 0x000445d0,lp
ram:00040c8a  ld.w 0x0[sp],lp
ram:00040c8e  add 0x4,sp
ram:00040c90  jmp [lp]
*/
