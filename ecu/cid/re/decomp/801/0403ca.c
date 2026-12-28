// dpid_08_wrapper @ ram:000403ca  (22 bytes)

/* Calls 089F78 */

void dpid_08_wrapper(undefined4 param_1)

{
  CFuCC_GetStoredBits(param_1);
  return;
}


/* ---- disassembly ----
ram:000403ca  add -0x4,sp
ram:000403cc  st.w lp,0x0[sp]
ram:000403d0  mov r6,r10
ram:000403d2  mov r10,r6
ram:000403d4  jarl 0x00089132,lp
ram:000403d8  ld.w 0x0[sp],lp
ram:000403dc  add 0x4,sp
ram:000403de  jmp [lp]
*/
