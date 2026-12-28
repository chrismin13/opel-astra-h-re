// dpid_08_wrapper @ ram:0004034e  (22 bytes)

/* Calls 089F78 */

void dpid_08_wrapper(undefined4 param_1)

{
  CFuCC_GetStoredBits(param_1);
  return;
}


/* ---- disassembly ----
ram:0004034e  add -0x4,sp
ram:00040350  st.w lp,0x0[sp]
ram:00040354  mov r6,r10
ram:00040356  mov r10,r6
ram:00040358  jarl 0x00088684,lp
ram:0004035c  ld.w 0x0[sp],lp
ram:00040360  add 0x4,sp
ram:00040362  jmp [lp]
*/
