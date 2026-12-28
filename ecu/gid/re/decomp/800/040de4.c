// FUN_ram_00040de4 @ ram:00040de4  (22 bytes)

void FUN_ram_00040de4(undefined4 param_1)

{
  dpid_0C(param_1);
  return;
}


/* ---- disassembly ----
ram:00040de4  add -0x4,sp
ram:00040de6  st.w lp,0x0[sp]
ram:00040dea  mov r6,r10
ram:00040dec  mov r10,r6
ram:00040dee  jarl 0x0007499c,lp
ram:00040df2  ld.w 0x0[sp],lp
ram:00040df6  add 0x4,sp
ram:00040df8  jmp [lp]
*/
