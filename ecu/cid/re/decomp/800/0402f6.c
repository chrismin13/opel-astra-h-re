// dpid_04_wrapper @ ram:000402f6  (22 bytes)

/* Calls 089F18 */

void dpid_04_wrapper(undefined4 param_1)

{
  CFuCC_GetEnableBits(param_1);
  return;
}


/* ---- disassembly ----
ram:000402f6  add -0x4,sp
ram:000402f8  st.w lp,0x0[sp]
ram:000402fc  mov r6,r10
ram:000402fe  mov r10,r6
ram:00040300  jarl 0x00088624,lp
ram:00040304  ld.w 0x0[sp],lp
ram:00040308  add 0x4,sp
ram:0004030a  jmp [lp]
*/
