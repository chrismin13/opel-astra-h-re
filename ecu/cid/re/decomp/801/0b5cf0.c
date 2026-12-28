// GUI__IntersectRects @ ram:000b5cf0  (110 bytes)

/* Result in a third rectangle */

bool GUI__IntersectRects(short *param_1,short *param_2,short *param_3)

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
ram:000b5cf0  ld.h 0x0[r7],r17
ram:000b5cf4  ld.h 0x0[r8],r16
ram:000b5cf8  mov r17,r15
ram:000b5cfa  cmp r15,r16
ram:000b5cfc  ble 0x000b5d00
ram:000b5cfe  mov r16,r15
ram:000b5d00  LAB_ram_000b5d00: st.h r15,0x0[r6]
ram:000b5d04  ld.h 0x2[r7],r14
ram:000b5d08  ld.h 0x2[r8],r13
ram:000b5d0c  mov r14,r12
ram:000b5d0e  cmp r12,r13
ram:000b5d10  ble 0x000b5d14
ram:000b5d12  mov r13,r12
ram:000b5d14  LAB_ram_000b5d14: st.h r12,0x2[r6]
ram:000b5d18  ld.h 0x4[r8],r11
ram:000b5d1c  ld.h 0x4[r7],r10
ram:000b5d20  mov r11,r17
ram:000b5d22  cmp r17,r10
ram:000b5d24  bge 0x000b5d28
ram:000b5d26  mov r10,r17
ram:000b5d28  LAB_ram_000b5d28: st.h r17,0x4[r6]
ram:000b5d2c  ld.h 0x6[r8],r16
ram:000b5d30  ld.h 0x6[r7],r15
ram:000b5d34  mov r16,r14
ram:000b5d36  cmp r14,r15
ram:000b5d38  bge 0x000b5d3c
ram:000b5d3a  mov r15,r14
ram:000b5d3c  LAB_ram_000b5d3c: ld.h 0x4[r6],r13
ram:000b5d40  ld.h 0x0[r6],r12
ram:000b5d44  mov 0x0,r10
ram:000b5d46  st.h r14,0x6[r6]
ram:000b5d4a  cmp r12,r13
ram:000b5d4c  blt 0x000b5d5c
ram:000b5d4e  ld.h 0x2[r6],r10
ram:000b5d52  shl 0x10,r14
ram:000b5d54  sar 0x10,r14
ram:000b5d56  cmp r10,r14
ram:000b5d58  setfge r10
ram:000b5d5c  LAB_ram_000b5d5c: jmp [lp]
*/
