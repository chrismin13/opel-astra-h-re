// FUN_ram_00040ba0 @ ram:00040ba0  (22 bytes)

void FUN_ram_00040ba0(undefined4 param_1)

{
  dpid_0C(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ba0  add -0x4,sp
ram:00040ba2  st.w lp,0x0[sp]
ram:00040ba6  mov r6,r10
ram:00040ba8  mov r10,r6
ram:00040baa  jarl 0x00074d14,lp
ram:00040bae  ld.w 0x0[sp],lp
ram:00040bb2  add 0x4,sp
ram:00040bb4  jmp [lp]
*/
