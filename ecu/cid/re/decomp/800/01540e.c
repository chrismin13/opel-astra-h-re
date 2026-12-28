// rx_ms_692_changed @ ram:0001540e  (190 bytes)

/* MS-CAN 692 received: marks the signals whose value changed */

undefined4 rx_ms_692_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d419e != DAT_ram_010d4016) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 4;
    }
    if (-(((int)DAT_ram_010d419f << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 8;
    }
    if (-(((int)DAT_ram_010d41a0 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 0x10;
    }
    if (-(((int)DAT_ram_010d41a0 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 0x20;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0001540e  movhi 0x10d,r0,r16
ram:00015412  ld.bu 0x4ba2[r16],r16
ram:00015416  andi 0xc,r16,r17
ram:0001541a  cmp r0,r17
ram:0001541c  be 0x000154c6
ram:0001541e  movhi 0x10d,r0,r15
ram:00015422  ld.bu 0x419e[r15],r15
ram:00015426  movhi 0x10d,r0,r14
ram:0001542a  ld.bu 0x4016[r14],r14
ram:0001542e  cmp r14,r15
ram:00015430  be 0x00015442
ram:00015432  mov 0x10d4be1,r12
ram:00015438  addi 0x6,r12,r13
ram:0001543c  mov r13,r11
ram:0001543e  set1 0x2,0x0[r11]
ram:00015442  LAB_ram_00015442: movhi 0x10d,r0,r10
ram:00015446  ld.b 0x419f[r10],r10
ram:0001544a  shl 0x18,r10
ram:0001544c  shr 0x1f,r10
ram:0001544e  movhi 0x10d,r0,r17
ram:00015452  ld.b 0x4017[r17],r17
ram:00015456  shl 0x18,r17
ram:00015458  shr 0x1f,r17
ram:0001545a  cmp r17,r10
ram:0001545c  be 0x0001546e
ram:0001545e  mov 0x10d4be1,r15
ram:00015464  addi 0x6,r15,r16
ram:00015468  mov r16,r14
ram:0001546a  set1 0x3,0x0[r14]
ram:0001546e  LAB_ram_0001546e: movhi 0x10d,r0,r13
ram:00015472  ld.b 0x41a0[r13],r13
ram:00015476  shl 0x1e,r13
ram:00015478  shr 0x1f,r13
ram:0001547a  movhi 0x10d,r0,r12
ram:0001547e  ld.b 0x4018[r12],r12
ram:00015482  shl 0x1e,r12
ram:00015484  shr 0x1f,r12
ram:00015486  cmp r12,r13
ram:00015488  be 0x0001549a
ram:0001548a  mov 0x10d4be1,r10
ram:00015490  addi 0x6,r10,r11
ram:00015494  mov r11,r17
ram:00015496  set1 0x4,0x0[r17]
ram:0001549a  LAB_ram_0001549a: movhi 0x10d,r0,r16
ram:0001549e  ld.b 0x41a0[r16],r16
ram:000154a2  shl 0x1c,r16
ram:000154a4  shr 0x1f,r16
ram:000154a6  movhi 0x10d,r0,r15
ram:000154aa  ld.b 0x4018[r15],r15
ram:000154ae  shl 0x1c,r15
ram:000154b0  shr 0x1f,r15
ram:000154b2  cmp r15,r16
ram:000154b4  be 0x000154c6
ram:000154b6  mov 0x10d4be1,r13
ram:000154bc  addi 0x6,r13,r14
ram:000154c0  mov r14,r12
ram:000154c2  set1 0x5,0x0[r12]
ram:000154c6  LAB_ram_000154c6: mov 0x1,r11
ram:000154c8  mov r11,r10
ram:000154ca  jmp [lp]
*/
