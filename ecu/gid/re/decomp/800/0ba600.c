// FUN_ram_000ba600 @ ram:000ba600  (46 bytes)

void FUN_ram_000ba600(short *param_1,short param_2,short param_3)

{
  if (param_1 != (short *)0x0) {
    *param_1 = *param_1 + param_2;
    param_1[2] = param_1[2] + param_2;
    param_1[1] = param_1[1] + param_3;
    param_1[3] = param_1[3] + param_3;
  }
  return;
}


/* ---- disassembly ----
ram:000ba600  cmp r0,r6
ram:000ba602  be 0x000ba62c
ram:000ba604  ld.h 0x0[r6],r17
ram:000ba608  ld.h 0x4[r6],r16
ram:000ba60c  ld.h 0x2[r6],r15
ram:000ba610  ld.h 0x6[r6],r14
ram:000ba614  add r7,r17
ram:000ba616  st.h r17,0x0[r6]
ram:000ba61a  add r7,r16
ram:000ba61c  st.h r16,0x4[r6]
ram:000ba620  add r8,r15
ram:000ba622  st.h r15,0x2[r6]
ram:000ba626  add r8,r14
ram:000ba628  st.h r14,0x6[r6]
ram:000ba62c  LAB_ram_000ba62c: jmp [lp]
*/
