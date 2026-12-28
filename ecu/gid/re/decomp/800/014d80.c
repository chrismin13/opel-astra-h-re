// FUN_ram_00014d80 @ ram:00014d80  (190 bytes)

undefined4 FUN_ram_00014d80(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044faa != DAT_ram_01044e4a) {
      DAT_ram_010459cf = DAT_ram_010459cf | 0x10;
    }
    if (-(((int)DAT_ram_01044fab << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 0x20;
    }
    if (-(((int)DAT_ram_01044fac << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 0x40;
    }
    if (-(((int)DAT_ram_01044fac << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459cf = DAT_ram_010459cf | 0x80;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014d80  movhi 0x104,r0,r16
ram:00014d84  ld.bu 0x598e[r16],r16
ram:00014d88  andi 0xc,r16,r17
ram:00014d8c  cmp r0,r17
ram:00014d8e  be 0x00014e38
ram:00014d90  movhi 0x104,r0,r15
ram:00014d94  ld.bu 0x4faa[r15],r15
ram:00014d98  movhi 0x104,r0,r14
ram:00014d9c  ld.bu 0x4e4a[r14],r14
ram:00014da0  cmp r14,r15
ram:00014da2  be 0x00014db4
ram:00014da4  mov 0x10459cd,r12
ram:00014daa  addi 0x2,r12,r13
ram:00014dae  mov r13,r11
ram:00014db0  set1 0x4,0x0[r11]
ram:00014db4  LAB_ram_00014db4: movhi 0x104,r0,r10
ram:00014db8  ld.b 0x4fab[r10],r10
ram:00014dbc  shl 0x18,r10
ram:00014dbe  shr 0x1f,r10
ram:00014dc0  movhi 0x104,r0,r17
ram:00014dc4  ld.b 0x4e4b[r17],r17
ram:00014dc8  shl 0x18,r17
ram:00014dca  shr 0x1f,r17
ram:00014dcc  cmp r17,r10
ram:00014dce  be 0x00014de0
ram:00014dd0  mov 0x10459cd,r15
ram:00014dd6  addi 0x2,r15,r16
ram:00014dda  mov r16,r14
ram:00014ddc  set1 0x5,0x0[r14]
ram:00014de0  LAB_ram_00014de0: movhi 0x104,r0,r13
ram:00014de4  ld.b 0x4fac[r13],r13
ram:00014de8  shl 0x1e,r13
ram:00014dea  shr 0x1f,r13
ram:00014dec  movhi 0x104,r0,r12
ram:00014df0  ld.b 0x4e4c[r12],r12
ram:00014df4  shl 0x1e,r12
ram:00014df6  shr 0x1f,r12
ram:00014df8  cmp r12,r13
ram:00014dfa  be 0x00014e0c
ram:00014dfc  mov 0x10459cd,r10
ram:00014e02  addi 0x2,r10,r11
ram:00014e06  mov r11,r17
ram:00014e08  set1 0x6,0x0[r17]
ram:00014e0c  LAB_ram_00014e0c: movhi 0x104,r0,r16
ram:00014e10  ld.b 0x4fac[r16],r16
ram:00014e14  shl 0x1c,r16
ram:00014e16  shr 0x1f,r16
ram:00014e18  movhi 0x104,r0,r15
ram:00014e1c  ld.b 0x4e4c[r15],r15
ram:00014e20  shl 0x1c,r15
ram:00014e22  shr 0x1f,r15
ram:00014e24  cmp r15,r16
ram:00014e26  be 0x00014e38
ram:00014e28  mov 0x10459cd,r13
ram:00014e2e  addi 0x2,r13,r14
ram:00014e32  mov r14,r12
ram:00014e34  set1 0x7,0x0[r12]
ram:00014e38  LAB_ram_00014e38: mov 0x1,r11
ram:00014e3a  mov r11,r10
ram:00014e3c  jmp [lp]
*/
