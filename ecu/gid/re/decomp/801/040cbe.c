// FUN_ram_00040cbe @ ram:00040cbe  (22 bytes)

void FUN_ram_00040cbe(undefined4 param_1)

{
  dpid_19(param_1);
  return;
}


/* ---- disassembly ----
ram:00040cbe  add -0x4,sp
ram:00040cc0  st.w lp,0x0[sp]
ram:00040cc4  mov r6,r10
ram:00040cc6  mov r10,r6
ram:00040cc8  jarl 0x00023ada,lp
ram:00040ccc  ld.w 0x0[sp],lp
ram:00040cd0  add 0x4,sp
ram:00040cd2  jmp [lp]
*/
