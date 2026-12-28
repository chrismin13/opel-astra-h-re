// FUN_ram_00038bea @ ram:00038bea  (62 bytes)

uint FUN_ram_00038bea(ushort *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  
  puVar2 = param_1;
  for (pbVar1 = param_2; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *puVar2 = (ushort)*pbVar1;
    puVar2 = puVar2 + 1;
  }
  param_1[(int)pbVar1 - (int)param_2] = 0;
  return (int)pbVar1 - (int)param_2 & 0xff;
}


/* ---- disassembly ----
ram:00038bea  mov r7,r10
ram:00038bec  mov r6,r11
ram:00038bee  br 0x00038bfc
ram:00038bf0  LAB_ram_00038bf0: ld.bu 0x0[r10],r17
ram:00038bf4  st.h r17,0x0[r11]
ram:00038bf8  add 0x1,r10
ram:00038bfa  add 0x2,r11
ram:00038bfc  LAB_ram_00038bfc: ld.bu 0x0[r10],r16
ram:00038c00  cmp r0,r16
ram:00038c02  bne 0x00038bf0
ram:00038c04  mov r10,r15
ram:00038c06  sub r7,r15
ram:00038c08  mov r15,r13
ram:00038c0a  shl 0x1,r13
ram:00038c0c  mov r13,r14
ram:00038c0e  mov r14,r12
ram:00038c10  add r6,r12
ram:00038c12  st.h r0,0x0[r12]
ram:00038c16  mov r10,r11
ram:00038c18  sub r7,r11
ram:00038c1a  mov r11,r10
ram:00038c1c  zxb r10
ram:00038c1e  mov r10,r17
ram:00038c20  mov r17,r11
ram:00038c22  zxb r11
ram:00038c24  mov r11,r10
ram:00038c26  jmp [lp]
*/
