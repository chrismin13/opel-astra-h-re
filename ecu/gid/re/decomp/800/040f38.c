// FUN_ram_00040f38 @ ram:00040f38  (22 bytes)

void FUN_ram_00040f38(undefined4 param_1)

{
  dpid_7E(param_1);
  return;
}


/* ---- disassembly ----
ram:00040f38  add -0x4,sp
ram:00040f3a  st.w lp,0x0[sp]
ram:00040f3e  mov r6,r10
ram:00040f40  mov r10,r6
ram:00040f42  jarl 0x00024690,lp
ram:00040f46  ld.w 0x0[sp],lp
ram:00040f4a  add 0x4,sp
ram:00040f4c  jmp [lp]
*/
