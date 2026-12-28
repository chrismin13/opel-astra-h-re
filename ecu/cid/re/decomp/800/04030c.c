// dpid_05_wrapper @ ram:0004030c  (22 bytes)

/* Calls 089F30 */

void dpid_05_wrapper(undefined4 param_1)

{
  CFuCC_GetSignalBits(param_1);
  return;
}


/* ---- disassembly ----
ram:0004030c  add -0x4,sp
ram:0004030e  st.w lp,0x0[sp]
ram:00040312  mov r6,r10
ram:00040314  mov r10,r6
ram:00040316  jarl 0x0008863c,lp
ram:0004031a  ld.w 0x0[sp],lp
ram:0004031e  add 0x4,sp
ram:00040320  jmp [lp]
*/
