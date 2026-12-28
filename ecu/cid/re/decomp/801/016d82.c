// rx_ls_165_changed @ ram:00016d82  (78 bytes)

/* LS-CAN 165 received: marks the signals whose value changed */

undefined4 rx_ls_165_changed(void)

{
  if (((DAT_ram_010d54cb & 0xc) != 0) &&
     (-(((int)DAT_ram_010d4b24 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1c) >> 0x1f))) {
    DAT_ram_010d551e = DAT_ram_010d551e | 4;
  }
  return 1;
}


/* ---- disassembly ----
ram:00016d82  mov 0x10d54ca,r16
ram:00016d88  addi 0x1,r16,r17
ram:00016d8c  ld.bu 0x0[r17],r14
ram:00016d90  andi 0xc,r14,r15
ram:00016d94  cmp r0,r15
ram:00016d96  be 0x00016dca
ram:00016d98  movhi 0x10d,r0,r13
ram:00016d9c  ld.b 0x4b24[r13],r13
ram:00016da0  shl 0x1c,r13
ram:00016da2  shr 0x1f,r13
ram:00016da4  mov 0x10d4934,r11
ram:00016daa  addi 0x20,r11,r12
ram:00016dae  ld.b 0x8[r12],r10
ram:00016db2  shl 0x1c,r10
ram:00016db4  shr 0x1f,r10
ram:00016db6  cmp r10,r13
ram:00016db8  be 0x00016dca
ram:00016dba  mov 0x10d5509,r16
ram:00016dc0  addi 0x15,r16,r17
ram:00016dc4  mov r17,r15
ram:00016dc6  set1 0x2,0x0[r15]
ram:00016dca  LAB_ram_00016dca: mov 0x1,r11
ram:00016dcc  mov r11,r10
ram:00016dce  jmp [lp]
*/
