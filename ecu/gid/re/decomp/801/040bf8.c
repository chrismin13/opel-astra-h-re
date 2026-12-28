// FUN_ram_00040bf8 @ ram:00040bf8  (22 bytes)

void FUN_ram_00040bf8(undefined4 param_1)

{
  dpid_10(param_1);
  return;
}


/* ---- disassembly ----
ram:00040bf8  add -0x4,sp
ram:00040bfa  st.w lp,0x0[sp]
ram:00040bfe  mov r6,r10
ram:00040c00  mov r10,r6
ram:00040c02  jarl 0x00074e88,lp
ram:00040c06  ld.w 0x0[sp],lp
ram:00040c0a  add 0x4,sp
ram:00040c0c  jmp [lp]
*/
