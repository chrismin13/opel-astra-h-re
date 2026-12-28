// dpid_0A_wrapper @ ram:000403f6  (22 bytes)

/* Calls 089FA8 */

void dpid_0A_wrapper(undefined4 param_1)

{
  CFuCC_GetDebounce5to8(param_1);
  return;
}


/* ---- disassembly ----
ram:000403f6  add -0x4,sp
ram:000403f8  st.w lp,0x0[sp]
ram:000403fc  mov r6,r10
ram:000403fe  mov r10,r6
ram:00040400  jarl 0x00089162,lp
ram:00040404  ld.w 0x0[sp],lp
ram:00040408  add 0x4,sp
ram:0004040a  jmp [lp]
*/
