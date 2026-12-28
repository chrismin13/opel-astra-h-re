// dpid_04_wrapper @ ram:00040372  (22 bytes)

/* Calls 089F18 */

void dpid_04_wrapper(undefined4 param_1)

{
  CFuCC_GetEnableBits(param_1);
  return;
}


/* ---- disassembly ----
ram:00040372  add -0x4,sp
ram:00040374  st.w lp,0x0[sp]
ram:00040378  mov r6,r10
ram:0004037a  mov r10,r6
ram:0004037c  jarl 0x000890d2,lp
ram:00040380  ld.w 0x0[sp],lp
ram:00040384  add 0x4,sp
ram:00040386  jmp [lp]
*/
