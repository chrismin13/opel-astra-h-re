// FUN_ram_000ba57e @ ram:000ba57e  (130 bytes)

void FUN_ram_000ba57e(short *param_1,short *param_2,short *param_3)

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
ram:000ba57e  cmp r0,r6
ram:000ba580  be 0x000ba5fe
ram:000ba582  cmp r0,r7
ram:000ba584  be 0x000ba5de
ram:000ba586  cmp r0,r8
ram:000ba588  be 0x000ba5dc
ram:000ba58a  ld.h 0x0[r8],r17
ram:000ba58e  ld.h 0x0[r7],r16
ram:000ba592  mov r17,r15
ram:000ba594  cmp r15,r16
ram:000ba596  bge 0x000ba59a
ram:000ba598  mov r16,r15
ram:000ba59a  LAB_ram_000ba59a: st.h r15,0x0[r6]
ram:000ba59e  ld.h 0x2[r8],r14
ram:000ba5a2  ld.h 0x2[r7],r13
ram:000ba5a6  mov r14,r12
ram:000ba5a8  cmp r12,r13
ram:000ba5aa  bge 0x000ba5ae
ram:000ba5ac  mov r13,r12
ram:000ba5ae  LAB_ram_000ba5ae: st.h r12,0x2[r6]
ram:000ba5b2  ld.h 0x4[r7],r11
ram:000ba5b6  ld.h 0x4[r8],r10
ram:000ba5ba  mov r11,r17
ram:000ba5bc  cmp r17,r10
ram:000ba5be  ble 0x000ba5c2
ram:000ba5c0  mov r10,r17
ram:000ba5c2  LAB_ram_000ba5c2: st.h r17,0x4[r6]
ram:000ba5c6  ld.h 0x6[r7],r16
ram:000ba5ca  ld.h 0x6[r8],r15
ram:000ba5ce  mov r16,r14
ram:000ba5d0  cmp r14,r15
ram:000ba5d2  ble 0x000ba5d6
ram:000ba5d4  mov r15,r14
ram:000ba5d6  LAB_ram_000ba5d6: st.h r14,0x6[r6]
ram:000ba5da  br 0x000ba5fe
ram:000ba5dc  LAB_ram_000ba5dc: mov r7,r8
ram:000ba5de  LAB_ram_000ba5de: ld.h 0x0[r8],r11
ram:000ba5e2  st.h r11,0x0[r6]
ram:000ba5e6  ld.h 0x2[r8],r10
ram:000ba5ea  st.h r10,0x2[r6]
ram:000ba5ee  ld.h 0x4[r8],r17
ram:000ba5f2  st.h r17,0x4[r6]
ram:000ba5f6  ld.h 0x6[r8],r16
ram:000ba5fa  st.h r16,0x6[r6]
ram:000ba5fe  LAB_ram_000ba5fe: jmp [lp]
*/
