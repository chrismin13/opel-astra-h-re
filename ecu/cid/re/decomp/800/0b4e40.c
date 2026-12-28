// GUI__IntersectRects @ ram:000b4e40  (110 bytes)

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
ram:000b4e40  ld.h 0x0[r7],r17
ram:000b4e44  ld.h 0x0[r8],r16
ram:000b4e48  mov r17,r15
ram:000b4e4a  cmp r15,r16
ram:000b4e4c  ble 0x000b4e50
ram:000b4e4e  mov r16,r15
ram:000b4e50  LAB_ram_000b4e50: st.h r15,0x0[r6]
ram:000b4e54  ld.h 0x2[r7],r14
ram:000b4e58  ld.h 0x2[r8],r13
ram:000b4e5c  mov r14,r12
ram:000b4e5e  cmp r12,r13
ram:000b4e60  ble 0x000b4e64
ram:000b4e62  mov r13,r12
ram:000b4e64  LAB_ram_000b4e64: st.h r12,0x2[r6]
ram:000b4e68  ld.h 0x4[r8],r11
ram:000b4e6c  ld.h 0x4[r7],r10
ram:000b4e70  mov r11,r17
ram:000b4e72  cmp r17,r10
ram:000b4e74  bge 0x000b4e78
ram:000b4e76  mov r10,r17
ram:000b4e78  LAB_ram_000b4e78: st.h r17,0x4[r6]
ram:000b4e7c  ld.h 0x6[r8],r16
ram:000b4e80  ld.h 0x6[r7],r15
ram:000b4e84  mov r16,r14
ram:000b4e86  cmp r14,r15
ram:000b4e88  bge 0x000b4e8c
ram:000b4e8a  mov r15,r14
ram:000b4e8c  LAB_ram_000b4e8c: ld.h 0x4[r6],r13
ram:000b4e90  ld.h 0x0[r6],r12
ram:000b4e94  mov 0x0,r10
ram:000b4e96  st.h r14,0x6[r6]
ram:000b4e9a  cmp r12,r13
ram:000b4e9c  blt 0x000b4eac
ram:000b4e9e  ld.h 0x2[r6],r10
ram:000b4ea2  shl 0x10,r14
ram:000b4ea4  sar 0x10,r14
ram:000b4ea6  cmp r10,r14
ram:000b4ea8  setfge r10
ram:000b4eac  LAB_ram_000b4eac: jmp [lp]
*/
