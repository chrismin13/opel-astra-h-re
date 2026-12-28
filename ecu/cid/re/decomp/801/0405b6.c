// dpid_7E_wrapper @ ram:000405b6  (22 bytes)

/* Calls dpid_7E */

void dpid_7E_wrapper(undefined4 param_1)

{
  dpid_7E(param_1);
  return;
}


/* ---- disassembly ----
ram:000405b6  add -0x4,sp
ram:000405b8  st.w lp,0x0[sp]
ram:000405bc  mov r6,r10
ram:000405be  mov r10,r6
ram:000405c0  jarl 0x00024534,lp
ram:000405c4  ld.w 0x0[sp],lp
ram:000405c8  add 0x4,sp
ram:000405ca  jmp [lp]
*/
