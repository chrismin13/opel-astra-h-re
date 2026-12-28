// nm_on_node_lost @ ram:0000a0ac  (66 bytes)

/* (mask) "Node disappeared": logs and tells the DTC part and the module watch 0x2447A / 0x24868 */

void nm_on_node_lost(undefined2 param_1)

{
  log_printf_to(DAT_ram_010d4904,4,"Node disappeared. DisappearedList = %x",param_1);
  dtc_node_lost(param_1);
  nm_nodes_lost(param_1);
  return;
}


/* ---- disassembly ----
ram:0000a0ac  add -0x8,sp
ram:0000a0ae  st.w lp,0x4[sp]
ram:0000a0b2  st.w r29,0x0[sp]
ram:0000a0b6  mov r6,r29
ram:0000a0b8  zxh r29
ram:0000a0ba  movhi 0x10d,r0,r6
ram:0000a0be  ld.w 0x4904[r6],r6
ram:0000a0c2  mov r29,r17
ram:0000a0c4  mov r17,r9
ram:0000a0c6  mov 0x4,r7
ram:0000a0c8  mov 0xbbe84,r8
ram:0000a0ce  jarl 0x0002e4d6,lp
ram:0000a0d2  mov r29,r16
ram:0000a0d4  mov r16,r6
ram:0000a0d6  jarl 0x0002431e,lp
ram:0000a0da  mov r29,r15
ram:0000a0dc  mov r15,r6
ram:0000a0de  jarl 0x0002470c,lp
ram:0000a0e2  ld.w 0x4[sp],lp
ram:0000a0e6  ld.w 0x0[sp],r29
ram:0000a0ea  add 0x8,sp
ram:0000a0ec  jmp [lp]
*/
