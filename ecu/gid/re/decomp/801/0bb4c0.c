// FUN_ram_000bb4c0 @ ram:000bb4c0  (46 bytes)

void FUN_ram_000bb4c0(short *param_1,short param_2,short param_3)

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
ram:000bb4c0  cmp r0,r6
ram:000bb4c2  be 0x000bb4ec
ram:000bb4c4  ld.h 0x0[r6],r17
ram:000bb4c8  ld.h 0x4[r6],r16
ram:000bb4cc  ld.h 0x2[r6],r15
ram:000bb4d0  ld.h 0x6[r6],r14
ram:000bb4d4  add r7,r17
ram:000bb4d6  st.h r17,0x0[r6]
ram:000bb4da  add r7,r16
ram:000bb4dc  st.h r16,0x4[r6]
ram:000bb4e0  add r8,r15
ram:000bb4e2  st.h r15,0x2[r6]
ram:000bb4e6  add r8,r14
ram:000bb4e8  st.h r14,0x6[r6]
ram:000bb4ec  LAB_ram_000bb4ec: jmp [lp]
*/
