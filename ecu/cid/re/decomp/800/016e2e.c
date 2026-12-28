// rx_ls_155_changed @ ram:00016e2e  (236 bytes)

/* LS-CAN 155 received: marks the signals whose value changed */

undefined4 rx_ls_155_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d4204 & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bf6 = DAT_ram_010d4bf6 | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d4204 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4bf6 = DAT_ram_010d4bf6 | 0x20;
    }
    if (((int)(char)DAT_ram_010d4204 & 0xfU) >> 2 != ((int)(char)DAT_ram_010d4034 & 0xfU) >> 2) {
      DAT_ram_010d4bf6 = DAT_ram_010d4bf6 | 0x40;
    }
    if (DAT_ram_010d4205 != DAT_ram_010d4035) {
      DAT_ram_010d4bf6 = DAT_ram_010d4bf6 | 0x80;
    }
  }
  DAT_ram_010d4bb1 = DAT_ram_010d4bb1 | 0x80;
  return 1;
}


/* ---- disassembly ----
ram:00016e2e  mov 0x10d4ba2,r16
ram:00016e34  addi 0x1,r16,r17
ram:00016e38  ld.bu 0x0[r17],r14
ram:00016e3c  andi 0xc,r14,r15
ram:00016e40  cmp r0,r15
ram:00016e42  be 0x00016f04
ram:00016e44  movhi 0x10d,r0,r13
ram:00016e48  ld.b 0x4204[r13],r13
ram:00016e4c  andi 0x1,r13,r13
ram:00016e50  mov 0x10d400c,r11
ram:00016e56  addi 0x20,r11,r12
ram:00016e5a  ld.b 0x8[r12],r10
ram:00016e5e  andi 0x1,r10,r10
ram:00016e62  cmp r10,r13
ram:00016e64  be 0x00016e76
ram:00016e66  mov 0x10d4be1,r16
ram:00016e6c  addi 0x15,r16,r17
ram:00016e70  mov r17,r15
ram:00016e72  set1 0x4,0x0[r15]
ram:00016e76  LAB_ram_00016e76: movhi 0x10d,r0,r14
ram:00016e7a  ld.b 0x4204[r14],r14
ram:00016e7e  shl 0x1e,r14
ram:00016e80  shr 0x1f,r14
ram:00016e82  mov 0x10d400c,r12
ram:00016e88  addi 0x20,r12,r13
ram:00016e8c  ld.b 0x8[r13],r11
ram:00016e90  shl 0x1e,r11
ram:00016e92  shr 0x1f,r11
ram:00016e94  cmp r11,r14
ram:00016e96  be 0x00016ea8
ram:00016e98  mov 0x10d4be1,r17
ram:00016e9e  addi 0x15,r17,r10
ram:00016ea2  mov r10,r16
ram:00016ea4  set1 0x5,0x0[r16]
ram:00016ea8  LAB_ram_00016ea8: movhi 0x10d,r0,r15
ram:00016eac  ld.b 0x4204[r15],r15
ram:00016eb0  shl 0x1c,r15
ram:00016eb2  shr 0x1e,r15
ram:00016eb4  mov 0x10d400c,r13
ram:00016eba  addi 0x20,r13,r14
ram:00016ebe  ld.b 0x8[r14],r12
ram:00016ec2  shl 0x1c,r12
ram:00016ec4  shr 0x1e,r12
ram:00016ec6  cmp r12,r15
ram:00016ec8  be 0x00016eda
ram:00016eca  mov 0x10d4be1,r10
ram:00016ed0  addi 0x15,r10,r11
ram:00016ed4  mov r11,r17
ram:00016ed6  set1 0x6,0x0[r17]
ram:00016eda  LAB_ram_00016eda: movhi 0x10d,r0,r16
ram:00016ede  ld.bu 0x4205[r16],r16
ram:00016ee2  mov 0x10d400c,r14
ram:00016ee8  addi 0x20,r14,r15
ram:00016eec  ld.bu 0x9[r15],r13
ram:00016ef0  cmp r13,r16
ram:00016ef2  be 0x00016f04
ram:00016ef4  mov 0x10d4be1,r11
ram:00016efa  addi 0x15,r11,r12
ram:00016efe  mov r12,r10
ram:00016f00  set1 0x7,0x0[r10]
ram:00016f04  LAB_ram_00016f04: mov 0x10d4bb0,r16
ram:00016f0a  addi 0x1,r16,r17
ram:00016f0e  mov r17,r15
ram:00016f10  set1 0x7,0x0[r15]
ram:00016f14  mov 0x1,r11
ram:00016f16  mov r11,r10
ram:00016f18  jmp [lp]
*/
