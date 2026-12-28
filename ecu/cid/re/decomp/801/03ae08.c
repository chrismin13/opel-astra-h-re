// cputime_a0 @ ram:0003ae08  (30 bytes)

/* Second sum */

undefined4 * cputime_a0(undefined4 *param_1)

{
  *param_1 = DAT_ram_010e6bd8;
  param_1[1] = DAT_ram_010e6bdc;
  return param_1;
}


/* ---- disassembly ----
ram:0003ae08  mov 0x10e6bd8,r17
ram:0003ae0e  mov r6,r16
ram:0003ae10  ld.w 0x0[r17],r15
ram:0003ae14  st.w r15,0x0[r16]
ram:0003ae18  ld.w 0x4[r17],r14
ram:0003ae1c  st.w r14,0x4[r16]
ram:0003ae20  mov r6,r11
ram:0003ae22  mov r11,r10
ram:0003ae24  jmp [lp]
*/
