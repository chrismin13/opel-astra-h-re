// dpid_13_wrapper @ ram:00040440  (22 bytes)

/* Calls dpid_13_display_power */

void dpid_13_wrapper(undefined4 param_1)

{
  dpid_13_display_power(param_1);
  return;
}


/* ---- disassembly ----
ram:00040440  add -0x4,sp
ram:00040442  st.w lp,0x0[sp]
ram:00040446  mov r6,r10
ram:00040448  mov r10,r6
ram:0004044a  jarl 0x00043682,lp
ram:0004044e  ld.w 0x0[sp],lp
ram:00040452  add 0x4,sp
ram:00040454  jmp [lp]
*/
