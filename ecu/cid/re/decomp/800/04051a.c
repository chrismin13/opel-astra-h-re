// dpid_5E_wrapper @ ram:0004051a  (32 bytes)

/* Theft state byte for diagnostics */

void dpid_5E_wrapper(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = dpid_5E_theft();
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:0004051a  add -0x8,sp
ram:0004051c  st.w lp,0x4[sp]
ram:00040520  st.w r29,0x0[sp]
ram:00040524  mov r6,r29
ram:00040526  jarl 0x000211f0,lp
ram:0004052a  st.b r10,0x0[r29]
ram:0004052e  ld.w 0x4[sp],lp
ram:00040532  ld.w 0x0[sp],r29
ram:00040536  add 0x8,sp
ram:00040538  jmp [lp]
*/
