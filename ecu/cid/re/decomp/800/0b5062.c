// FUN_ram_000b5062 @ ram:000b5062  (46 bytes)

void FUN_ram_000b5062(short *param_1,short param_2,short param_3)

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
ram:000b5062  cmp r0,r6
ram:000b5064  be 0x000b508e
ram:000b5066  ld.h 0x0[r6],r17
ram:000b506a  ld.h 0x4[r6],r16
ram:000b506e  ld.h 0x2[r6],r15
ram:000b5072  ld.h 0x6[r6],r14
ram:000b5076  add r7,r17
ram:000b5078  st.h r17,0x0[r6]
ram:000b507c  add r7,r16
ram:000b507e  st.h r16,0x4[r6]
ram:000b5082  add r8,r15
ram:000b5084  st.h r15,0x2[r6]
ram:000b5088  add r8,r14
ram:000b508a  st.h r14,0x6[r6]
ram:000b508e  LAB_ram_000b508e: jmp [lp]
*/
