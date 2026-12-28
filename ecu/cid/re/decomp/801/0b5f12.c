// FUN_ram_000b5f12 @ ram:000b5f12  (46 bytes)

void FUN_ram_000b5f12(short *param_1,short param_2,short param_3)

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
ram:000b5f12  cmp r0,r6
ram:000b5f14  be 0x000b5f3e
ram:000b5f16  ld.h 0x0[r6],r17
ram:000b5f1a  ld.h 0x4[r6],r16
ram:000b5f1e  ld.h 0x2[r6],r15
ram:000b5f22  ld.h 0x6[r6],r14
ram:000b5f26  add r7,r17
ram:000b5f28  st.h r17,0x0[r6]
ram:000b5f2c  add r7,r16
ram:000b5f2e  st.h r16,0x4[r6]
ram:000b5f32  add r8,r15
ram:000b5f34  st.h r15,0x2[r6]
ram:000b5f38  add r8,r14
ram:000b5f3a  st.h r14,0x6[r6]
ram:000b5f3e  LAB_ram_000b5f3e: jmp [lp]
*/
