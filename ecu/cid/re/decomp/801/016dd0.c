// rx_ls_160_changed @ ram:00016dd0  (94 bytes)

/* LS-CAN 160 received: marks the signals whose value changed */

undefined4 rx_ls_160_changed(void)

{
  if (((DAT_ram_010d54cb & 0xc) != 0) &&
     (-(((int)DAT_ram_010d4b28 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1c) >> 0x1f))) {
    DAT_ram_010d551e = DAT_ram_010d551e | 8;
  }
  DAT_ram_010d54d9 = DAT_ram_010d54d9 | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:00016dd0  mov 0x10d54ca,r16
ram:00016dd6  addi 0x1,r16,r17
ram:00016dda  ld.bu 0x0[r17],r14
ram:00016dde  andi 0xc,r14,r15
ram:00016de2  cmp r0,r15
ram:00016de4  be 0x00016e18
ram:00016de6  movhi 0x10d,r0,r13
ram:00016dea  ld.b 0x4b28[r13],r13
ram:00016dee  shl 0x1c,r13
ram:00016df0  shr 0x1f,r13
ram:00016df2  mov 0x10d4934,r11
ram:00016df8  addi 0x20,r11,r12
ram:00016dfc  ld.b 0x8[r12],r10
ram:00016e00  shl 0x1c,r10
ram:00016e02  shr 0x1f,r10
ram:00016e04  cmp r10,r13
ram:00016e06  be 0x00016e18
ram:00016e08  mov 0x10d5509,r16
ram:00016e0e  addi 0x15,r16,r17
ram:00016e12  mov r17,r15
ram:00016e14  set1 0x3,0x0[r15]
ram:00016e18  LAB_ram_00016e18: mov 0x10d54d8,r13
ram:00016e1e  addi 0x1,r13,r14
ram:00016e22  mov r14,r12
ram:00016e24  set1 0x6,0x0[r12]
ram:00016e28  mov 0x1,r11
ram:00016e2a  mov r11,r10
ram:00016e2c  jmp [lp]
*/
