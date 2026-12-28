// nm_set_node_request @ ram:0000a074  (28 bytes)

/* (mask) Nodes whose bus activity we ask for; sent as type 1 in 0x506 */

void nm_set_node_request(undefined2 param_1)

{
  nm_nodes_wanted = param_1;
  nm_event_app();
  return;
}


/* ---- disassembly ----
ram:0000a074  add -0x4,sp
ram:0000a076  st.w lp,0x0[sp]
ram:0000a07a  zxh r6
ram:0000a07c  movhi 0x10d,r0,r1
ram:0000a080  st.h r6,0x48de[r1]
ram:0000a084  jarl 0x00013e9c,lp
ram:0000a088  ld.w 0x0[sp],lp
ram:0000a08c  add 0x4,sp
ram:0000a08e  jmp [lp]
*/
