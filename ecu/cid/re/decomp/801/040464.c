// dpid_0F_wrapper @ ram:00040464  (22 bytes)

/* Calls 074AC2 */

void dpid_0F_wrapper(undefined4 param_1)

{
  dpid_0F(param_1);
  return;
}


/* ---- disassembly ----
ram:00040464  add -0x4,sp
ram:00040466  st.w lp,0x0[sp]
ram:0004046a  mov r6,r10
ram:0004046c  mov r10,r6
ram:0004046e  jarl 0x0007366c,lp
ram:00040472  ld.w 0x0[sp],lp
ram:00040476  add 0x4,sp
ram:00040478  jmp [lp]
*/
