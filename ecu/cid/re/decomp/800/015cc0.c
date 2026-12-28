// rx_ls_450_changed @ ram:00015cc0  (172 bytes)

/* LS-CAN 450 received: marks the signals whose value changed */

undefined4 rx_ls_450_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41c0 & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 4;
    }
    if (DAT_ram_010d41c1 != DAT_ram_010d4035) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 8;
    }
    if (DAT_ram_010d41c2 != DAT_ram_010d4036) {
      DAT_ram_010d4bed = DAT_ram_010d4bed | 0x10;
    }
  }
  DAT_ram_010d4bb0 = DAT_ram_010d4bb0 | 4;
  return 1;
}


/* ---- disassembly ----
ram:00015cc0  mov 0x10d4ba2,r16
ram:00015cc6  addi 0x1,r16,r17
ram:00015cca  ld.bu 0x0[r17],r14
ram:00015cce  andi 0xc,r14,r15
ram:00015cd2  cmp r0,r15
ram:00015cd4  be 0x00015d5c
ram:00015cd6  movhi 0x10d,r0,r13
ram:00015cda  ld.b 0x41c0[r13],r13
ram:00015cde  andi 0x1,r13,r13
ram:00015ce2  mov 0x10d400c,r11
ram:00015ce8  addi 0x20,r11,r12
ram:00015cec  ld.b 0x8[r12],r10
ram:00015cf0  andi 0x1,r10,r10
ram:00015cf4  cmp r10,r13
ram:00015cf6  be 0x00015d08
ram:00015cf8  mov 0x10d4be1,r16
ram:00015cfe  addi 0xc,r16,r17
ram:00015d02  mov r17,r15
ram:00015d04  set1 0x2,0x0[r15]
ram:00015d08  LAB_ram_00015d08: movhi 0x10d,r0,r14
ram:00015d0c  ld.bu 0x41c1[r14],r14
ram:00015d10  mov 0x10d400c,r12
ram:00015d16  addi 0x20,r12,r13
ram:00015d1a  ld.bu 0x9[r13],r11
ram:00015d1e  cmp r11,r14
ram:00015d20  be 0x00015d32
ram:00015d22  mov 0x10d4be1,r17
ram:00015d28  addi 0xc,r17,r10
ram:00015d2c  mov r10,r16
ram:00015d2e  set1 0x3,0x0[r16]
ram:00015d32  LAB_ram_00015d32: movhi 0x10d,r0,r15
ram:00015d36  ld.bu 0x41c2[r15],r15
ram:00015d3a  mov 0x10d400c,r13
ram:00015d40  addi 0x20,r13,r14
ram:00015d44  ld.bu 0xa[r14],r12
ram:00015d48  cmp r12,r15
ram:00015d4a  be 0x00015d5c
ram:00015d4c  mov 0x10d4be1,r10
ram:00015d52  addi 0xc,r10,r11
ram:00015d56  mov r11,r17
ram:00015d58  set1 0x4,0x0[r17]
ram:00015d5c  LAB_ram_00015d5c: mov 0x10d4bb0,r16
ram:00015d62  set1 0x2,0x0[r16]
ram:00015d66  mov 0x1,r11
ram:00015d68  mov r11,r10
ram:00015d6a  jmp [lp]
*/
