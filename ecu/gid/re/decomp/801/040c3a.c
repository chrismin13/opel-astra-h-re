// FUN_ram_00040c3a @ ram:00040c3a  (22 bytes)

void FUN_ram_00040c3a(undefined4 param_1)

{
  dpid_13_display_power(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c3a  add -0x4,sp
ram:00040c3c  st.w lp,0x0[sp]
ram:00040c40  mov r6,r10
ram:00040c42  mov r10,r6
ram:00040c44  jarl 0x000440b0,lp
ram:00040c48  ld.w 0x0[sp],lp
ram:00040c4c  add 0x4,sp
ram:00040c4e  jmp [lp]
*/
