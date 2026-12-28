// FUN_ram_000b6f7e @ ram:000b6f7e  (76 bytes)

void FUN_ram_000b6f7e(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_ram_010422c4;
  if (DAT_ram_010422c4 < 0xc) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sVar1 = *(short *)((int)&DAT_ram_010422c4 + iVar2 * 2 + 2);
      if (sVar1 < param_1) break;
      (&DAT_ram_010422c8)[iVar2] = sVar1;
    }
    (&DAT_ram_010422c8)[iVar2] = (short)param_1;
    DAT_ram_010422c4 = DAT_ram_010422c4 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000b6f7e  movhi 0x104,r0,r10
ram:000b6f82  ld.w 0x22c4[r10],r10
ram:000b6f86  cmp 0xc,r10
ram:000b6f88  bge 0x000b6fc8
ram:000b6f8a  br 0x000b6fac
ram:000b6f8c  LAB_ram_000b6f8c: movhi 0x104,r0,r13
ram:000b6f90  movea 0x22c8,r13,r13
ram:000b6f94  mov r10,r11
ram:000b6f96  shl 0x1,r11
ram:000b6f98  mov r11,r15
ram:000b6f9a  add r13,r15
ram:000b6f9c  ld.h -0x2[r15],r12
ram:000b6fa0  cmp r6,r12
ram:000b6fa2  blt 0x000b6fb0
ram:000b6fa4  add r13,r11
ram:000b6fa6  st.h r12,0x0[r11]
ram:000b6faa  add -0x1,r10
ram:000b6fac  LAB_ram_000b6fac: cmp r0,r10
ram:000b6fae  bne 0x000b6f8c
ram:000b6fb0  LAB_ram_000b6fb0: shl 0x1,r10
ram:000b6fb2  movhi 0x104,r10,r10
ram:000b6fb6  st.h r6,0x22c8[r10]
ram:000b6fba  movhi 0x104,r0,r10
ram:000b6fbe  ld.w 0x22c4[r10],r16
ram:000b6fc2  add 0x1,r16
ram:000b6fc4  st.w r16,0x22c4[r10]
ram:000b6fc8  LAB_ram_000b6fc8: jmp [lp]
*/
