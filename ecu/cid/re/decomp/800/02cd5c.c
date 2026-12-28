// CGI_ResetErrorCount @ ram:0002cd5c  (40 bytes)

/* After clearing DTCs: sign-of-life error count 0, next check in 90 s */

void CGI_ResetErrorCount(void)

{
  DAT_ram_010801ac = 0;
  DAT_ram_01083d88 = DAT_ram_010d3fac + 90000;
  return;
}


/* ---- disassembly ----
ram:0002cd5c  movhi 0x108,r0,r1
ram:0002cd60  st.b r0,0x1ac[r1]
ram:0002cd64  mov 0x1083d7c,r16
ram:0002cd6a  addi 0xc,r16,r17
ram:0002cd6e  movhi 0x10d,r0,r15
ram:0002cd72  ld.w 0x3fac[r15],r15
ram:0002cd76  mov 0x15f90,r14
ram:0002cd7c  add r14,r15
ram:0002cd7e  st.w r15,0x0[r17]
ram:0002cd82  jmp [lp]
*/
