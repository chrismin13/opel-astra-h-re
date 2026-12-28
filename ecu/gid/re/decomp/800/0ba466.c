// FUN_ram_000ba466 @ ram:000ba466  (110 bytes)

bool FUN_ram_000ba466(short *param_1,short *param_2,short *param_3)

{
  bool bVar1;
  short sVar2;
  
  sVar2 = *param_2;
  if (*param_2 < *param_3) {
    sVar2 = *param_3;
  }
  *param_1 = sVar2;
  sVar2 = param_2[1];
  if (param_2[1] < param_3[1]) {
    sVar2 = param_3[1];
  }
  param_1[1] = sVar2;
  sVar2 = param_3[2];
  if (param_2[2] < param_3[2]) {
    sVar2 = param_2[2];
  }
  param_1[2] = sVar2;
  sVar2 = param_3[3];
  if (param_2[3] < param_3[3]) {
    sVar2 = param_2[3];
  }
  bVar1 = false;
  param_1[3] = sVar2;
  if (*param_1 <= param_1[2]) {
    bVar1 = param_1[1] <= sVar2;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000ba466  ld.h 0x0[r7],r17
ram:000ba46a  ld.h 0x0[r8],r16
ram:000ba46e  mov r17,r15
ram:000ba470  cmp r15,r16
ram:000ba472  ble 0x000ba476
ram:000ba474  mov r16,r15
ram:000ba476  LAB_ram_000ba476: st.h r15,0x0[r6]
ram:000ba47a  ld.h 0x2[r7],r14
ram:000ba47e  ld.h 0x2[r8],r13
ram:000ba482  mov r14,r12
ram:000ba484  cmp r12,r13
ram:000ba486  ble 0x000ba48a
ram:000ba488  mov r13,r12
ram:000ba48a  LAB_ram_000ba48a: st.h r12,0x2[r6]
ram:000ba48e  ld.h 0x4[r8],r11
ram:000ba492  ld.h 0x4[r7],r10
ram:000ba496  mov r11,r17
ram:000ba498  cmp r17,r10
ram:000ba49a  bge 0x000ba49e
ram:000ba49c  mov r10,r17
ram:000ba49e  LAB_ram_000ba49e: st.h r17,0x4[r6]
ram:000ba4a2  ld.h 0x6[r8],r16
ram:000ba4a6  ld.h 0x6[r7],r15
ram:000ba4aa  mov r16,r14
ram:000ba4ac  cmp r14,r15
ram:000ba4ae  bge 0x000ba4b2
ram:000ba4b0  mov r15,r14
ram:000ba4b2  LAB_ram_000ba4b2: ld.h 0x4[r6],r13
ram:000ba4b6  ld.h 0x0[r6],r12
ram:000ba4ba  mov 0x0,r10
ram:000ba4bc  st.h r14,0x6[r6]
ram:000ba4c0  cmp r12,r13
ram:000ba4c2  blt 0x000ba4d2
ram:000ba4c4  ld.h 0x2[r6],r10
ram:000ba4c8  shl 0x10,r14
ram:000ba4ca  sar 0x10,r14
ram:000ba4cc  cmp r10,r14
ram:000ba4ce  setfge r10
ram:000ba4d2  LAB_ram_000ba4d2: jmp [lp]
*/
