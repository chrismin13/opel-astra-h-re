// dpid_7E_wrapper @ ram:0004053a  (22 bytes)

/* Calls dpid_7E */

void dpid_7E_wrapper(undefined4 param_1)

{
  dpid_7E(param_1);
  return;
}


/* ---- disassembly ----
ram:0004053a  add -0x4,sp
ram:0004053c  st.w lp,0x0[sp]
ram:00040540  mov r6,r10
ram:00040542  mov r10,r6
ram:00040544  jarl 0x00024522,lp
ram:00040548  ld.w 0x0[sp],lp
ram:0004054c  add 0x4,sp
ram:0004054e  jmp [lp]
*/
