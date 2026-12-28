// FuRuCom_ReleaseBuffer @ ram:0006d2fc  (70 bytes)

/* Marks a buffer free, decrements the use counter */

void FuRuCom_ReleaseBuffer(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  DAT_ram_010aa55a = DAT_ram_010aa55a + -1;
  log_begin_module(DAT_ram_010aa544,8);
  log_printf("FURUCOM_ReleaseBuffer. Released bufferHandle: %x",param_1);
  return;
}


/* ---- disassembly ----
ram:0006d2fc  add -0x8,sp
ram:0006d2fe  st.w lp,0x4[sp]
ram:0006d302  st.w r29,0x0[sp]
ram:0006d306  mov r6,r29
ram:0006d308  st.w r0,0x8[r29]
ram:0006d30c  mov 0x10aa55a,r10
ram:0006d312  ld.bu 0x0[r10],r17
ram:0006d316  add -0x1,r17
ram:0006d318  st.b r17,0x0[r10]
ram:0006d31c  movhi 0x10b,r0,r6
ram:0006d320  ld.w -0x5abc[r6],r6
ram:0006d324  mov 0x8,r7
ram:0006d326  jarl 0x0002e1d4,lp
ram:0006d32a  mov r29,r7
ram:0006d32c  mov 0xcf7ea,r6
ram:0006d332  jarl 0x0002e230,lp
ram:0006d336  ld.w 0x4[sp],lp
ram:0006d33a  ld.w 0x0[sp],r29
ram:0006d33e  add 0x8,sp
ram:0006d340  jmp [lp]
*/
