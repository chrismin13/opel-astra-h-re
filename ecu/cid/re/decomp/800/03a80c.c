// cputime_reset @ ram:0003a80c  (82 bytes)

/* All counters to 0 */

void cputime_reset(void)

{
  memset(&DAT_ram_010e62c0,0,0x31b0);
  memset(&DAT_ram_010e62a8,0,8);
  memset(&DAT_ram_010e62b0,0,8);
  memset(&DAT_ram_010e62b8,0,8);
  cputime_now(&DAT_ram_010e62a0);
  return;
}


/* ---- disassembly ----
ram:0003a80c  add -0x4,sp
ram:0003a80e  st.w lp,0x0[sp]
ram:0003a812  mov 0x10e62c0,r6
ram:0003a818  mov 0x0,r7
ram:0003a81a  movea 0x31b0,r0,r8
ram:0003a81e  jarl 0x000a9e92,lp
ram:0003a822  mov 0x10e62a8,r6
ram:0003a828  mov 0x0,r7
ram:0003a82a  mov 0x8,r8
ram:0003a82c  jarl 0x000a9e92,lp
ram:0003a830  mov 0x10e62b0,r6
ram:0003a836  mov 0x0,r7
ram:0003a838  mov 0x8,r8
ram:0003a83a  jarl 0x000a9e92,lp
ram:0003a83e  mov 0x10e62b8,r6
ram:0003a844  mov 0x0,r7
ram:0003a846  mov 0x8,r8
ram:0003a848  jarl 0x000a9e92,lp
ram:0003a84c  mov 0x10e62a0,r6
ram:0003a852  jarl 0x000385be,lp
ram:0003a856  ld.w 0x0[sp],lp
ram:0003a85a  add 0x4,sp
ram:0003a85c  jmp [lp]
*/
