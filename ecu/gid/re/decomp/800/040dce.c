// FUN_ram_00040dce @ ram:00040dce  (22 bytes)

void FUN_ram_00040dce(undefined4 param_1)

{
  dpid_0B(param_1);
  return;
}


/* ---- disassembly ----
ram:00040dce  add -0x4,sp
ram:00040dd0  st.w lp,0x0[sp]
ram:00040dd4  mov r6,r10
ram:00040dd6  mov r10,r6
ram:00040dd8  jarl 0x00074906,lp
ram:00040ddc  ld.w 0x0[sp],lp
ram:00040de0  add 0x4,sp
ram:00040de2  jmp [lp]
*/
