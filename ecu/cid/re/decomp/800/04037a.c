// dpid_0A_wrapper @ ram:0004037a  (22 bytes)

/* Calls 089FA8 */

void dpid_0A_wrapper(undefined4 param_1)

{
  CFuCC_GetDebounce5to8(param_1);
  return;
}


/* ---- disassembly ----
ram:0004037a  add -0x4,sp
ram:0004037c  st.w lp,0x0[sp]
ram:00040380  mov r6,r10
ram:00040382  mov r10,r6
ram:00040384  jarl 0x000886b4,lp
ram:00040388  ld.w 0x0[sp],lp
ram:0004038c  add 0x4,sp
ram:0004038e  jmp [lp]
*/
