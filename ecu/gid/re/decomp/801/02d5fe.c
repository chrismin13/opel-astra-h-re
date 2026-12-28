// FUN_ram_0002d5fe @ ram:0002d5fe  (40 bytes)

void FUN_ram_0002d5fe(void)

{
  DAT_ram_010001ac = 0;
  DAT_ram_010035b0 = DAT_ram_01045708 + 90000;
  return;
}


/* ---- disassembly ----
ram:0002d5fe  movhi 0x100,r0,r1
ram:0002d602  st.b r0,0x1ac[r1]
ram:0002d606  mov 0x10035a4,r16
ram:0002d60c  addi 0xc,r16,r17
ram:0002d610  movhi 0x104,r0,r15
ram:0002d614  ld.w 0x5708[r15],r15
ram:0002d618  mov 0x15f90,r14
ram:0002d61e  add r14,r15
ram:0002d620  st.w r15,0x0[r17]
ram:0002d624  jmp [lp]
*/
