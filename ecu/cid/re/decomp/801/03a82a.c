// cputime_reset @ ram:0003a82a  (82 bytes)

/* All counters to 0 */

void cputime_reset(void)

{
  memset(&DAT_ram_010e6be8,0,0x31b0);
  memset(&DAT_ram_010e6bd0,0,8);
  memset(&DAT_ram_010e6bd8,0,8);
  memset(&DAT_ram_010e6be0,0,8);
  cputime_now(&DAT_ram_010e6bc8);
  return;
}


/* ---- disassembly ----
ram:0003a82a  add -0x4,sp
ram:0003a82c  st.w lp,0x0[sp]
ram:0003a830  mov 0x10e6be8,r6
ram:0003a836  mov 0x0,r7
ram:0003a838  movea 0x31b0,r0,r8
ram:0003a83c  jarl 0x000aad42,lp
ram:0003a840  mov 0x10e6bd0,r6
ram:0003a846  mov 0x0,r7
ram:0003a848  mov 0x8,r8
ram:0003a84a  jarl 0x000aad42,lp
ram:0003a84e  mov 0x10e6bd8,r6
ram:0003a854  mov 0x0,r7
ram:0003a856  mov 0x8,r8
ram:0003a858  jarl 0x000aad42,lp
ram:0003a85c  mov 0x10e6be0,r6
ram:0003a862  mov 0x0,r7
ram:0003a864  mov 0x8,r8
ram:0003a866  jarl 0x000aad42,lp
ram:0003a86a  mov 0x10e6bc8,r6
ram:0003a870  jarl 0x000385d0,lp
ram:0003a874  ld.w 0x0[sp],lp
ram:0003a878  add 0x4,sp
ram:0003a87a  jmp [lp]
*/
