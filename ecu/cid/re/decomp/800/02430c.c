// dtc_node_lost @ ram:0002430c  (40 bytes)

/* (node) Fault code 19-32 set, message 0x30 */

void dtc_node_lost(ushort param_1)

{
  DAT_ram_01083d30 = DAT_ram_01083d30 | param_1;
  dtc_nodes_missing();
  return;
}


/* ---- disassembly ----
ram:0002430c  add -0x4,sp
ram:0002430e  st.w lp,0x0[sp]
ram:00024312  zxh r6
ram:00024314  mov r6,r17
ram:00024316  mov r17,r16
ram:00024318  mov 0x1083d30,r10
ram:0002431e  ld.hu 0x0[r10],r15
ram:00024322  or r16,r15
ram:00024324  st.h r15,0x0[r10]
ram:00024328  jarl 0x000253ec,lp
ram:0002432c  ld.w 0x0[sp],lp
ram:00024330  add 0x4,sp
ram:00024332  jmp [lp]
*/
