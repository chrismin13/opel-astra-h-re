// FUN_ram_000bb43e @ ram:000bb43e  (130 bytes)

void FUN_ram_000bb43e(short *param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  
  if (param_1 != (short *)0x0) {
    psVar1 = param_3;
    if ((param_2 == (short *)0x0) || (psVar1 = param_2, param_3 == (short *)0x0)) {
      *param_1 = *psVar1;
      param_1[1] = psVar1[1];
      param_1[2] = psVar1[2];
      param_1[3] = psVar1[3];
    }
    else {
      sVar2 = *param_3;
      if (*param_2 < *param_3) {
        sVar2 = *param_2;
      }
      *param_1 = sVar2;
      sVar2 = param_3[1];
      if (param_2[1] < param_3[1]) {
        sVar2 = param_2[1];
      }
      param_1[1] = sVar2;
      sVar2 = param_2[2];
      if (param_2[2] < param_3[2]) {
        sVar2 = param_3[2];
      }
      param_1[2] = sVar2;
      sVar2 = param_2[3];
      if (param_2[3] < param_3[3]) {
        sVar2 = param_3[3];
      }
      param_1[3] = sVar2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bb43e  cmp r0,r6
ram:000bb440  be 0x000bb4be
ram:000bb442  cmp r0,r7
ram:000bb444  be 0x000bb49e
ram:000bb446  cmp r0,r8
ram:000bb448  be 0x000bb49c
ram:000bb44a  ld.h 0x0[r8],r17
ram:000bb44e  ld.h 0x0[r7],r16
ram:000bb452  mov r17,r15
ram:000bb454  cmp r15,r16
ram:000bb456  bge 0x000bb45a
ram:000bb458  mov r16,r15
ram:000bb45a  LAB_ram_000bb45a: st.h r15,0x0[r6]
ram:000bb45e  ld.h 0x2[r8],r14
ram:000bb462  ld.h 0x2[r7],r13
ram:000bb466  mov r14,r12
ram:000bb468  cmp r12,r13
ram:000bb46a  bge 0x000bb46e
ram:000bb46c  mov r13,r12
ram:000bb46e  LAB_ram_000bb46e: st.h r12,0x2[r6]
ram:000bb472  ld.h 0x4[r7],r11
ram:000bb476  ld.h 0x4[r8],r10
ram:000bb47a  mov r11,r17
ram:000bb47c  cmp r17,r10
ram:000bb47e  ble 0x000bb482
ram:000bb480  mov r10,r17
ram:000bb482  LAB_ram_000bb482: st.h r17,0x4[r6]
ram:000bb486  ld.h 0x6[r7],r16
ram:000bb48a  ld.h 0x6[r8],r15
ram:000bb48e  mov r16,r14
ram:000bb490  cmp r14,r15
ram:000bb492  ble 0x000bb496
ram:000bb494  mov r15,r14
ram:000bb496  LAB_ram_000bb496: st.h r14,0x6[r6]
ram:000bb49a  br 0x000bb4be
ram:000bb49c  LAB_ram_000bb49c: mov r7,r8
ram:000bb49e  LAB_ram_000bb49e: ld.h 0x0[r8],r11
ram:000bb4a2  st.h r11,0x0[r6]
ram:000bb4a6  ld.h 0x2[r8],r10
ram:000bb4aa  st.h r10,0x2[r6]
ram:000bb4ae  ld.h 0x4[r8],r17
ram:000bb4b2  st.h r17,0x4[r6]
ram:000bb4b6  ld.h 0x6[r8],r16
ram:000bb4ba  st.h r16,0x6[r6]
ram:000bb4be  LAB_ram_000bb4be: jmp [lp]
*/
