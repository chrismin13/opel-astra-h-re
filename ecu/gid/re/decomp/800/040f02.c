// FUN_ram_00040f02 @ ram:00040f02  (22 bytes)

void FUN_ram_00040f02(undefined4 param_1)

{
  dpid_19(param_1);
  return;
}


/* ---- disassembly ----
ram:00040f02  add -0x4,sp
ram:00040f04  st.w lp,0x0[sp]
ram:00040f08  mov r6,r10
ram:00040f0a  mov r10,r6
ram:00040f0c  jarl 0x00023ac8,lp
ram:00040f10  ld.w 0x0[sp],lp
ram:00040f14  add 0x4,sp
ram:00040f16  jmp [lp]
*/
