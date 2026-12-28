// dpid_05_wrapper @ ram:00040388  (22 bytes)

/* Calls 089F30 */

void dpid_05_wrapper(undefined4 param_1)

{
  CFuCC_GetSignalBits(param_1);
  return;
}


/* ---- disassembly ----
ram:00040388  add -0x4,sp
ram:0004038a  st.w lp,0x0[sp]
ram:0004038e  mov r6,r10
ram:00040390  mov r10,r6
ram:00040392  jarl 0x000890ea,lp
ram:00040396  ld.w 0x0[sp],lp
ram:0004039a  add 0x4,sp
ram:0004039c  jmp [lp]
*/
