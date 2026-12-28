// FUN_ram_000bb326 @ ram:000bb326  (110 bytes)

bool FUN_ram_000bb326(short *param_1,short *param_2,short *param_3)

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
ram:000bb326  ld.h 0x0[r7],r17
ram:000bb32a  ld.h 0x0[r8],r16
ram:000bb32e  mov r17,r15
ram:000bb330  cmp r15,r16
ram:000bb332  ble 0x000bb336
ram:000bb334  mov r16,r15
ram:000bb336  LAB_ram_000bb336: st.h r15,0x0[r6]
ram:000bb33a  ld.h 0x2[r7],r14
ram:000bb33e  ld.h 0x2[r8],r13
ram:000bb342  mov r14,r12
ram:000bb344  cmp r12,r13
ram:000bb346  ble 0x000bb34a
ram:000bb348  mov r13,r12
ram:000bb34a  LAB_ram_000bb34a: st.h r12,0x2[r6]
ram:000bb34e  ld.h 0x4[r8],r11
ram:000bb352  ld.h 0x4[r7],r10
ram:000bb356  mov r11,r17
ram:000bb358  cmp r17,r10
ram:000bb35a  bge 0x000bb35e
ram:000bb35c  mov r10,r17
ram:000bb35e  LAB_ram_000bb35e: st.h r17,0x4[r6]
ram:000bb362  ld.h 0x6[r8],r16
ram:000bb366  ld.h 0x6[r7],r15
ram:000bb36a  mov r16,r14
ram:000bb36c  cmp r14,r15
ram:000bb36e  bge 0x000bb372
ram:000bb370  mov r15,r14
ram:000bb372  LAB_ram_000bb372: ld.h 0x4[r6],r13
ram:000bb376  ld.h 0x0[r6],r12
ram:000bb37a  mov 0x0,r10
ram:000bb37c  st.h r14,0x6[r6]
ram:000bb380  cmp r12,r13
ram:000bb382  blt 0x000bb392
ram:000bb384  ld.h 0x2[r6],r10
ram:000bb388  shl 0x10,r14
ram:000bb38a  sar 0x10,r14
ram:000bb38c  cmp r10,r14
ram:000bb38e  setfge r10
ram:000bb392  LAB_ram_000bb392: jmp [lp]
*/
