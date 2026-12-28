// dpid_06_wrapper @ ram:0004039e  (22 bytes)

/* Calls 089F48 */

void dpid_06_wrapper(undefined4 param_1)

{
  CFuCC_GetLatchedBits(param_1);
  return;
}


/* ---- disassembly ----
ram:0004039e  add -0x4,sp
ram:000403a0  st.w lp,0x0[sp]
ram:000403a4  mov r6,r10
ram:000403a6  mov r10,r6
ram:000403a8  jarl 0x00089102,lp
ram:000403ac  ld.w 0x0[sp],lp
ram:000403b0  add 0x4,sp
ram:000403b2  jmp [lp]
*/
