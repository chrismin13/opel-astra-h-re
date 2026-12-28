// rx_ls_375_changed @ ram:00015e14  (130 bytes)

/* LS-CAN 375 received: marks the signals whose value changed */

undefined4 rx_ls_375_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41c8 & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 0x80;
    }
    if (DAT_ram_010d41c9 != DAT_ram_010d4035) {
      DAT_ram_010d4bee = DAT_ram_010d4bee | 1;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00015e14  mov 0x10d4ba2,r16
ram:00015e1a  addi 0x1,r16,r17
ram:00015e1e  ld.bu 0x0[r17],r14
ram:00015e22  andi 0xc,r14,r15
ram:00015e26  cmp r0,r15
ram:00015e28  be 0x00015e86
ram:00015e2a  movhi 0x10d,r0,r13
ram:00015e2e  ld.b 0x41c8[r13],r13
ram:00015e32  andi 0x1,r13,r13
ram:00015e36  mov 0x10d400c,r11
ram:00015e3c  addi 0x20,r11,r12
ram:00015e40  ld.b 0x8[r12],r10
ram:00015e44  andi 0x1,r10,r10
ram:00015e48  cmp r10,r13
ram:00015e4a  be 0x00015e5c
ram:00015e4c  mov 0x10d4be1,r16
ram:00015e52  addi 0xc,r16,r17
ram:00015e56  mov r17,r15
ram:00015e58  set1 0x7,0x0[r15]
ram:00015e5c  LAB_ram_00015e5c: movhi 0x10d,r0,r14
ram:00015e60  ld.bu 0x41c9[r14],r14
ram:00015e64  mov 0x10d400c,r12
ram:00015e6a  addi 0x20,r12,r13
ram:00015e6e  ld.bu 0x9[r13],r11
ram:00015e72  cmp r11,r14
ram:00015e74  be 0x00015e86
ram:00015e76  mov 0x10d4be1,r17
ram:00015e7c  addi 0xd,r17,r10
ram:00015e80  mov r10,r16
ram:00015e82  set1 0x0,0x0[r16]
ram:00015e86  LAB_ram_00015e86: mov 0x10d4bb0,r15
ram:00015e8c  set1 0x4,0x0[r15]
ram:00015e90  mov 0x1,r11
ram:00015e92  mov r11,r10
ram:00015e94  jmp [lp]
*/
