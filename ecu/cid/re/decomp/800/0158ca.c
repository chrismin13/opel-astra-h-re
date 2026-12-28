// rx_ms_462_changed @ ram:000158ca  (66 bytes)

/* MS-CAN 462 received: marks the signals whose value changed */

undefined4 rx_ms_462_changed(void)

{
  if (((DAT_ram_010d4ba2 & 0xc) != 0) &&
     (-(((int)DAT_ram_010d41b1 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4015 << 0x1e) >> 0x1f))) {
    DAT_ram_010d4bea = DAT_ram_010d4bea | 4;
  }
  return 1;
}


/* ---- disassembly ----
ram:000158ca  movhi 0x10d,r0,r16
ram:000158ce  ld.bu 0x4ba2[r16],r16
ram:000158d2  andi 0xc,r16,r17
ram:000158d6  cmp r0,r17
ram:000158d8  be 0x00015906
ram:000158da  movhi 0x10d,r0,r15
ram:000158de  ld.b 0x41b1[r15],r15
ram:000158e2  shl 0x1e,r15
ram:000158e4  shr 0x1f,r15
ram:000158e6  movhi 0x10d,r0,r14
ram:000158ea  ld.b 0x4015[r14],r14
ram:000158ee  shl 0x1e,r14
ram:000158f0  shr 0x1f,r14
ram:000158f2  cmp r14,r15
ram:000158f4  be 0x00015906
ram:000158f6  mov 0x10d4be1,r12
ram:000158fc  addi 0x9,r12,r13
ram:00015900  mov r13,r11
ram:00015902  set1 0x2,0x0[r11]
ram:00015906  LAB_ram_00015906: mov 0x1,r11
ram:00015908  mov r11,r10
ram:0001590a  jmp [lp]
*/
