// FUN_ram_00040c92 @ ram:00040c92  (22 bytes)

void FUN_ram_00040c92(undefined4 param_1)

{
  dpid_17_adc(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c92  add -0x4,sp
ram:00040c94  st.w lp,0x0[sp]
ram:00040c98  mov r6,r10
ram:00040c9a  mov r10,r6
ram:00040c9c  jarl 0x000237fe,lp
ram:00040ca0  ld.w 0x0[sp],lp
ram:00040ca4  add 0x4,sp
ram:00040ca6  jmp [lp]
*/
