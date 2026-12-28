// dpid_5E_wrapper @ ram:00040596  (32 bytes)

/* Theft state byte for diagnostics */

void dpid_5E_wrapper(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = dpid_5E_theft();
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:00040596  add -0x8,sp
ram:00040598  st.w lp,0x4[sp]
ram:0004059c  st.w r29,0x0[sp]
ram:000405a0  mov r6,r29
ram:000405a2  jarl 0x000211f0,lp
ram:000405a6  st.b r10,0x0[r29]
ram:000405aa  ld.w 0x4[sp],lp
ram:000405ae  ld.w 0x0[sp],r29
ram:000405b2  add 0x8,sp
ram:000405b4  jmp [lp]
*/
