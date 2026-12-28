// FUN_ram_00040cf4 @ ram:00040cf4  (22 bytes)

void FUN_ram_00040cf4(undefined4 param_1)

{
  dpid_7E(param_1);
  return;
}


/* ---- disassembly ----
ram:00040cf4  add -0x4,sp
ram:00040cf6  st.w lp,0x0[sp]
ram:00040cfa  mov r6,r10
ram:00040cfc  mov r10,r6
ram:00040cfe  jarl 0x000246c8,lp
ram:00040d02  ld.w 0x0[sp],lp
ram:00040d06  add 0x4,sp
ram:00040d08  jmp [lp]
*/
