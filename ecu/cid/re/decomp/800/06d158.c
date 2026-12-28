// FuRuCom_ReleaseBuffer @ ram:0006d158  (70 bytes)

/* Marks a buffer free, decrements the use counter */

void FuRuCom_ReleaseBuffer(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  DAT_ram_010aa42e = DAT_ram_010aa42e + -1;
  log_begin_module(DAT_ram_010aa418,8);
  log_printf("FURUCOM_ReleaseBuffer. Released bufferHandle: %x",param_1);
  return;
}


/* ---- disassembly ----
ram:0006d158  add -0x8,sp
ram:0006d15a  st.w lp,0x4[sp]
ram:0006d15e  st.w r29,0x0[sp]
ram:0006d162  mov r6,r29
ram:0006d164  st.w r0,0x8[r29]
ram:0006d168  mov 0x10aa42e,r10
ram:0006d16e  ld.bu 0x0[r10],r17
ram:0006d172  add -0x1,r17
ram:0006d174  st.b r17,0x0[r10]
ram:0006d178  movhi 0x10b,r0,r6
ram:0006d17c  ld.w -0x5be8[r6],r6
ram:0006d180  mov 0x8,r7
ram:0006d182  jarl 0x0002e1c2,lp
ram:0006d186  mov r29,r7
ram:0006d188  mov 0xce7ca,r6
ram:0006d18e  jarl 0x0002e21e,lp
ram:0006d192  ld.w 0x4[sp],lp
ram:0006d196  ld.w 0x0[sp],r29
ram:0006d19a  add 0x8,sp
ram:0006d19c  jmp [lp]
*/
