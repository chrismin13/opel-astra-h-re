// rx_ms_693_changed @ ram:00015350  (190 bytes)

/* MS-CAN 693 received: marks the signals whose value changed */

undefined4 rx_ms_693_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if (DAT_ram_010d4196 != DAT_ram_010d4016) {
      DAT_ram_010d4be6 = DAT_ram_010d4be6 | 0x40;
    }
    if (-(((int)DAT_ram_010d4197 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4017 << 0x18) >> 0x1f)) {
      DAT_ram_010d4be6 = DAT_ram_010d4be6 | 0x80;
    }
    if (-(((int)DAT_ram_010d4198 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 1;
    }
    if (-(((int)DAT_ram_010d4198 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4018 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be7 = DAT_ram_010d4be7 | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00015350  movhi 0x10d,r0,r16
ram:00015354  ld.bu 0x4ba2[r16],r16
ram:00015358  andi 0xc,r16,r17
ram:0001535c  cmp r0,r17
ram:0001535e  be 0x00015408
ram:00015360  movhi 0x10d,r0,r15
ram:00015364  ld.bu 0x4196[r15],r15
ram:00015368  movhi 0x10d,r0,r14
ram:0001536c  ld.bu 0x4016[r14],r14
ram:00015370  cmp r14,r15
ram:00015372  be 0x00015384
ram:00015374  mov 0x10d4be1,r12
ram:0001537a  addi 0x5,r12,r13
ram:0001537e  mov r13,r11
ram:00015380  set1 0x6,0x0[r11]
ram:00015384  LAB_ram_00015384: movhi 0x10d,r0,r10
ram:00015388  ld.b 0x4197[r10],r10
ram:0001538c  shl 0x18,r10
ram:0001538e  shr 0x1f,r10
ram:00015390  movhi 0x10d,r0,r17
ram:00015394  ld.b 0x4017[r17],r17
ram:00015398  shl 0x18,r17
ram:0001539a  shr 0x1f,r17
ram:0001539c  cmp r17,r10
ram:0001539e  be 0x000153b0
ram:000153a0  mov 0x10d4be1,r15
ram:000153a6  addi 0x5,r15,r16
ram:000153aa  mov r16,r14
ram:000153ac  set1 0x7,0x0[r14]
ram:000153b0  LAB_ram_000153b0: movhi 0x10d,r0,r13
ram:000153b4  ld.b 0x4198[r13],r13
ram:000153b8  shl 0x1e,r13
ram:000153ba  shr 0x1f,r13
ram:000153bc  movhi 0x10d,r0,r12
ram:000153c0  ld.b 0x4018[r12],r12
ram:000153c4  shl 0x1e,r12
ram:000153c6  shr 0x1f,r12
ram:000153c8  cmp r12,r13
ram:000153ca  be 0x000153dc
ram:000153cc  mov 0x10d4be1,r10
ram:000153d2  addi 0x6,r10,r11
ram:000153d6  mov r11,r17
ram:000153d8  set1 0x0,0x0[r17]
ram:000153dc  LAB_ram_000153dc: movhi 0x10d,r0,r16
ram:000153e0  ld.b 0x4198[r16],r16
ram:000153e4  shl 0x1c,r16
ram:000153e6  shr 0x1f,r16
ram:000153e8  movhi 0x10d,r0,r15
ram:000153ec  ld.b 0x4018[r15],r15
ram:000153f0  shl 0x1c,r15
ram:000153f2  shr 0x1f,r15
ram:000153f4  cmp r15,r16
ram:000153f6  be 0x00015408
ram:000153f8  mov 0x10d4be1,r13
ram:000153fe  addi 0x6,r13,r14
ram:00015402  mov r14,r12
ram:00015404  set1 0x1,0x0[r12]
ram:00015408  LAB_ram_00015408: mov 0x1,r11
ram:0001540a  mov r11,r10
ram:0001540c  jmp [lp]
*/
