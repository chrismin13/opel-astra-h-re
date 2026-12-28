// dpid_09_wrapper @ ram:00040364  (22 bytes)

/* Calls 089F90 */

void dpid_09_wrapper(undefined4 param_1)

{
  CFuCC_GetDebounce1to4(param_1);
  return;
}


/* ---- disassembly ----
ram:00040364  add -0x4,sp
ram:00040366  st.w lp,0x0[sp]
ram:0004036a  mov r6,r10
ram:0004036c  mov r10,r6
ram:0004036e  jarl 0x0008869c,lp
ram:00040372  ld.w 0x0[sp],lp
ram:00040376  add 0x4,sp
ram:00040378  jmp [lp]
*/
