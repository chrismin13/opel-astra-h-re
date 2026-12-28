// FUN_ram_00040e7e @ ram:00040e7e  (22 bytes)

void FUN_ram_00040e7e(undefined4 param_1)

{
  dpid_13_display_power(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e7e  add -0x4,sp
ram:00040e80  st.w lp,0x0[sp]
ram:00040e84  mov r6,r10
ram:00040e86  mov r10,r6
ram:00040e88  jarl 0x00044200,lp
ram:00040e8c  ld.w 0x0[sp],lp
ram:00040e90  add 0x4,sp
ram:00040e92  jmp [lp]
*/
