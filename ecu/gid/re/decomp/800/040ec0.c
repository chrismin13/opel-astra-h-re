// FUN_ram_00040ec0 @ ram:00040ec0  (22 bytes)

void FUN_ram_00040ec0(undefined4 param_1)

{
  dpid_16_display_flags(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ec0  add -0x4,sp
ram:00040ec2  st.w lp,0x0[sp]
ram:00040ec6  mov r6,r10
ram:00040ec8  mov r10,r6
ram:00040eca  jarl 0x00044720,lp
ram:00040ece  ld.w 0x0[sp],lp
ram:00040ed2  add 0x4,sp
ram:00040ed4  jmp [lp]
*/
