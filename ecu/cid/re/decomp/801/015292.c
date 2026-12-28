// rx_ms_694_changed @ ram:00015292  (190 bytes)

/* MS-CAN 694 received: marks the signals whose value changed */

undefined4 rx_ms_694_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d4ab6 != DAT_ram_010d493e) {
      DAT_ram_010d550e = DAT_ram_010d550e | 4;
    }
    if (-(((int)DAT_ram_010d4ab7 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d550e = DAT_ram_010d550e | 8;
    }
    if (-(((int)DAT_ram_010d4ab8 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d550e = DAT_ram_010d550e | 0x10;
    }
    if (-(((int)DAT_ram_010d4ab8 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d550e = DAT_ram_010d550e | 0x20;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00015292  movhi 0x10d,r0,r16
ram:00015296  ld.bu 0x54ca[r16],r16
ram:0001529a  andi 0xc,r16,r17
ram:0001529e  cmp r0,r17
ram:000152a0  be 0x0001534a
ram:000152a2  movhi 0x10d,r0,r15
ram:000152a6  ld.bu 0x4ab6[r15],r15
ram:000152aa  movhi 0x10d,r0,r14
ram:000152ae  ld.bu 0x493e[r14],r14
ram:000152b2  cmp r14,r15
ram:000152b4  be 0x000152c6
ram:000152b6  mov 0x10d5509,r12
ram:000152bc  addi 0x5,r12,r13
ram:000152c0  mov r13,r11
ram:000152c2  set1 0x2,0x0[r11]
ram:000152c6  LAB_ram_000152c6: movhi 0x10d,r0,r10
ram:000152ca  ld.b 0x4ab7[r10],r10
ram:000152ce  shl 0x18,r10
ram:000152d0  shr 0x1f,r10
ram:000152d2  movhi 0x10d,r0,r17
ram:000152d6  ld.b 0x493f[r17],r17
ram:000152da  shl 0x18,r17
ram:000152dc  shr 0x1f,r17
ram:000152de  cmp r17,r10
ram:000152e0  be 0x000152f2
ram:000152e2  mov 0x10d5509,r15
ram:000152e8  addi 0x5,r15,r16
ram:000152ec  mov r16,r14
ram:000152ee  set1 0x3,0x0[r14]
ram:000152f2  LAB_ram_000152f2: movhi 0x10d,r0,r13
ram:000152f6  ld.b 0x4ab8[r13],r13
ram:000152fa  shl 0x1e,r13
ram:000152fc  shr 0x1f,r13
ram:000152fe  movhi 0x10d,r0,r12
ram:00015302  ld.b 0x4940[r12],r12
ram:00015306  shl 0x1e,r12
ram:00015308  shr 0x1f,r12
ram:0001530a  cmp r12,r13
ram:0001530c  be 0x0001531e
ram:0001530e  mov 0x10d5509,r10
ram:00015314  addi 0x5,r10,r11
ram:00015318  mov r11,r17
ram:0001531a  set1 0x4,0x0[r17]
ram:0001531e  LAB_ram_0001531e: movhi 0x10d,r0,r16
ram:00015322  ld.b 0x4ab8[r16],r16
ram:00015326  shl 0x1c,r16
ram:00015328  shr 0x1f,r16
ram:0001532a  movhi 0x10d,r0,r15
ram:0001532e  ld.b 0x4940[r15],r15
ram:00015332  shl 0x1c,r15
ram:00015334  shr 0x1f,r15
ram:00015336  cmp r15,r16
ram:00015338  be 0x0001534a
ram:0001533a  mov 0x10d5509,r13
ram:00015340  addi 0x5,r13,r14
ram:00015344  mov r14,r12
ram:00015346  set1 0x5,0x0[r12]
ram:0001534a  LAB_ram_0001534a: mov 0x1,r11
ram:0001534c  mov r11,r10
ram:0001534e  jmp [lp]
*/
