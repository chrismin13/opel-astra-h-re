// CGI_ResetErrorCount @ ram:0002cd6e  (40 bytes)

/* After clearing DTCs: sign-of-life error count 0, next check in 90 s */

void CGI_ResetErrorCount(void)

{
  DAT_ram_010801ac = 0;
  DAT_ram_01083d88 = DAT_ram_010d48d4 + 90000;
  return;
}


/* ---- disassembly ----
ram:0002cd6e  movhi 0x108,r0,r1
ram:0002cd72  st.b r0,0x1ac[r1]
ram:0002cd76  mov 0x1083d7c,r16
ram:0002cd7c  addi 0xc,r16,r17
ram:0002cd80  movhi 0x10d,r0,r15
ram:0002cd84  ld.w 0x48d4[r15],r15
ram:0002cd88  mov 0x15f90,r14
ram:0002cd8e  add r14,r15
ram:0002cd90  st.w r15,0x0[r17]
ram:0002cd94  jmp [lp]
*/
