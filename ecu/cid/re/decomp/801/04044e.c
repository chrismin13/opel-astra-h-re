// dpid_0E_wrapper @ ram:0004044e  (22 bytes)

/* Calls 074A20 */

void dpid_0E_wrapper(undefined4 param_1)

{
  dpid_0E(param_1);
  return;
}


/* ---- disassembly ----
ram:0004044e  add -0x4,sp
ram:00040450  st.w lp,0x0[sp]
ram:00040454  mov r6,r10
ram:00040456  mov r10,r6
ram:00040458  jarl 0x000735ca,lp
ram:0004045c  ld.w 0x0[sp],lp
ram:00040460  add 0x4,sp
ram:00040462  jmp [lp]
*/
