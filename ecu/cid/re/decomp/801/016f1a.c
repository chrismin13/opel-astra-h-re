// rx_ls_145_changed @ ram:00016f1a  (286 bytes)

/* LS-CAN 145 received: marks the signals whose value changed */

undefined4 rx_ls_145_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4b31 << 0x19) >> 0x1f) != -(((int)DAT_ram_010d495d << 0x19) >> 0x1f)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 1;
    }
    if ((DAT_ram_010d4b32 & 1) != (DAT_ram_010d495e & 1)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 2;
    }
    if (DAT_ram_010d4b33 != DAT_ram_010d495f) {
      DAT_ram_010d551f = DAT_ram_010d551f | 4;
    }
    if (-(((int)DAT_ram_010d4b34 << 0x19) >> 0x1f) != -(((int)DAT_ram_010d4960 << 0x19) >> 0x1f)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 8;
    }
    if (-(((int)DAT_ram_010d4b34 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4960 << 0x18) >> 0x1f)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 0x10;
    }
  }
  DAT_ram_010d54da = DAT_ram_010d54da | 1;
  return 1;
}


/* ---- disassembly ----
ram:00016f1a  mov 0x10d54ca,r16
ram:00016f20  addi 0x1,r16,r17
ram:00016f24  ld.bu 0x0[r17],r14
ram:00016f28  andi 0xc,r14,r15
ram:00016f2c  cmp r0,r15
ram:00016f2e  be 0x00017022
ram:00016f30  movhi 0x10d,r0,r13
ram:00016f34  ld.b 0x4b31[r13],r13
ram:00016f38  shl 0x19,r13
ram:00016f3a  shr 0x1f,r13
ram:00016f3c  mov 0x10d4934,r11
ram:00016f42  addi 0x20,r11,r12
ram:00016f46  ld.b 0x9[r12],r10
ram:00016f4a  shl 0x19,r10
ram:00016f4c  shr 0x1f,r10
ram:00016f4e  cmp r10,r13
ram:00016f50  be 0x00016f62
ram:00016f52  mov 0x10d5509,r16
ram:00016f58  addi 0x16,r16,r17
ram:00016f5c  mov r17,r15
ram:00016f5e  set1 0x0,0x0[r15]
ram:00016f62  LAB_ram_00016f62: movhi 0x10d,r0,r14
ram:00016f66  ld.b 0x4b32[r14],r14
ram:00016f6a  andi 0x1,r14,r14
ram:00016f6e  mov 0x10d4934,r12
ram:00016f74  addi 0x20,r12,r13
ram:00016f78  ld.b 0xa[r13],r11
ram:00016f7c  andi 0x1,r11,r11
ram:00016f80  cmp r11,r14
ram:00016f82  be 0x00016f94
ram:00016f84  mov 0x10d5509,r17
ram:00016f8a  addi 0x16,r17,r10
ram:00016f8e  mov r10,r16
ram:00016f90  set1 0x1,0x0[r16]
ram:00016f94  LAB_ram_00016f94: movhi 0x10d,r0,r15
ram:00016f98  ld.bu 0x4b33[r15],r15
ram:00016f9c  mov 0x10d4934,r13
ram:00016fa2  addi 0x20,r13,r14
ram:00016fa6  ld.bu 0xb[r14],r12
ram:00016faa  cmp r12,r15
ram:00016fac  be 0x00016fbe
ram:00016fae  mov 0x10d5509,r10
ram:00016fb4  addi 0x16,r10,r11
ram:00016fb8  mov r11,r17
ram:00016fba  set1 0x2,0x0[r17]
ram:00016fbe  LAB_ram_00016fbe: movhi 0x10d,r0,r16
ram:00016fc2  ld.b 0x4b34[r16],r16
ram:00016fc6  shl 0x19,r16
ram:00016fc8  shr 0x1f,r16
ram:00016fca  mov 0x10d4934,r14
ram:00016fd0  addi 0x20,r14,r15
ram:00016fd4  ld.b 0xc[r15],r13
ram:00016fd8  shl 0x19,r13
ram:00016fda  shr 0x1f,r13
ram:00016fdc  cmp r13,r16
ram:00016fde  be 0x00016ff0
ram:00016fe0  mov 0x10d5509,r11
ram:00016fe6  addi 0x16,r11,r12
ram:00016fea  mov r12,r10
ram:00016fec  set1 0x3,0x0[r10]
ram:00016ff0  LAB_ram_00016ff0: movhi 0x10d,r0,r17
ram:00016ff4  ld.b 0x4b34[r17],r17
ram:00016ff8  shl 0x18,r17
ram:00016ffa  shr 0x1f,r17
ram:00016ffc  mov 0x10d4934,r15
ram:00017002  addi 0x20,r15,r16
ram:00017006  ld.b 0xc[r16],r14
ram:0001700a  shl 0x18,r14
ram:0001700c  shr 0x1f,r14
ram:0001700e  cmp r14,r17
ram:00017010  be 0x00017022
ram:00017012  mov 0x10d5509,r12
ram:00017018  addi 0x16,r12,r13
ram:0001701c  mov r13,r11
ram:0001701e  set1 0x4,0x0[r11]
ram:00017022  LAB_ram_00017022: mov 0x10d54d8,r17
ram:00017028  addi 0x2,r17,r10
ram:0001702c  mov r10,r16
ram:0001702e  set1 0x0,0x0[r16]
ram:00017032  mov 0x1,r11
ram:00017034  mov r11,r10
ram:00017036  jmp [lp]
*/
