// FUN_ram_00016e72 @ ram:00016e72  (286 bytes)

undefined4 FUN_ram_00016e72(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if (-(((int)DAT_ram_0104503d << 0x19) >> 0x1f) != -(((int)DAT_ram_01044e69 << 0x19) >> 0x1f)) {
      DAT_ram_010459e3 = DAT_ram_010459e3 | 1;
    }
    if ((DAT_ram_0104503e & 1) != (DAT_ram_01044e6a & 1)) {
      DAT_ram_010459e3 = DAT_ram_010459e3 | 2;
    }
    if (DAT_ram_0104503f != DAT_ram_01044e6b) {
      DAT_ram_010459e3 = DAT_ram_010459e3 | 4;
    }
    if (-(((int)DAT_ram_01045040 << 0x19) >> 0x1f) != -(((int)DAT_ram_01044e6c << 0x19) >> 0x1f)) {
      DAT_ram_010459e3 = DAT_ram_010459e3 | 8;
    }
    if (-(((int)DAT_ram_01045040 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e6c << 0x18) >> 0x1f)) {
      DAT_ram_010459e3 = DAT_ram_010459e3 | 0x10;
    }
  }
  DAT_ram_0104599e = DAT_ram_0104599e | 1;
  return 1;
}


/* ---- disassembly ----
ram:00016e72  mov 0x104598e,r16
ram:00016e78  addi 0x1,r16,r17
ram:00016e7c  ld.bu 0x0[r17],r14
ram:00016e80  andi 0xc,r14,r15
ram:00016e84  cmp r0,r15
ram:00016e86  be 0x00016f7a
ram:00016e88  movhi 0x104,r0,r13
ram:00016e8c  ld.b 0x503d[r13],r13
ram:00016e90  shl 0x19,r13
ram:00016e92  shr 0x1f,r13
ram:00016e94  mov 0x1044e40,r11
ram:00016e9a  addi 0x20,r11,r12
ram:00016e9e  ld.b 0x9[r12],r10
ram:00016ea2  shl 0x19,r10
ram:00016ea4  shr 0x1f,r10
ram:00016ea6  cmp r10,r13
ram:00016ea8  be 0x00016eba
ram:00016eaa  mov 0x10459cd,r16
ram:00016eb0  addi 0x16,r16,r17
ram:00016eb4  mov r17,r15
ram:00016eb6  set1 0x0,0x0[r15]
ram:00016eba  LAB_ram_00016eba: movhi 0x104,r0,r14
ram:00016ebe  ld.b 0x503e[r14],r14
ram:00016ec2  andi 0x1,r14,r14
ram:00016ec6  mov 0x1044e40,r12
ram:00016ecc  addi 0x20,r12,r13
ram:00016ed0  ld.b 0xa[r13],r11
ram:00016ed4  andi 0x1,r11,r11
ram:00016ed8  cmp r11,r14
ram:00016eda  be 0x00016eec
ram:00016edc  mov 0x10459cd,r17
ram:00016ee2  addi 0x16,r17,r10
ram:00016ee6  mov r10,r16
ram:00016ee8  set1 0x1,0x0[r16]
ram:00016eec  LAB_ram_00016eec: movhi 0x104,r0,r15
ram:00016ef0  ld.bu 0x503f[r15],r15
ram:00016ef4  mov 0x1044e40,r13
ram:00016efa  addi 0x20,r13,r14
ram:00016efe  ld.bu 0xb[r14],r12
ram:00016f02  cmp r12,r15
ram:00016f04  be 0x00016f16
ram:00016f06  mov 0x10459cd,r10
ram:00016f0c  addi 0x16,r10,r11
ram:00016f10  mov r11,r17
ram:00016f12  set1 0x2,0x0[r17]
ram:00016f16  LAB_ram_00016f16: movhi 0x104,r0,r16
ram:00016f1a  ld.b 0x5040[r16],r16
ram:00016f1e  shl 0x19,r16
ram:00016f20  shr 0x1f,r16
ram:00016f22  mov 0x1044e40,r14
ram:00016f28  addi 0x20,r14,r15
ram:00016f2c  ld.b 0xc[r15],r13
ram:00016f30  shl 0x19,r13
ram:00016f32  shr 0x1f,r13
ram:00016f34  cmp r13,r16
ram:00016f36  be 0x00016f48
ram:00016f38  mov 0x10459cd,r11
ram:00016f3e  addi 0x16,r11,r12
ram:00016f42  mov r12,r10
ram:00016f44  set1 0x3,0x0[r10]
ram:00016f48  LAB_ram_00016f48: movhi 0x104,r0,r17
ram:00016f4c  ld.b 0x5040[r17],r17
ram:00016f50  shl 0x18,r17
ram:00016f52  shr 0x1f,r17
ram:00016f54  mov 0x1044e40,r15
ram:00016f5a  addi 0x20,r15,r16
ram:00016f5e  ld.b 0xc[r16],r14
ram:00016f62  shl 0x18,r14
ram:00016f64  shr 0x1f,r14
ram:00016f66  cmp r14,r17
ram:00016f68  be 0x00016f7a
ram:00016f6a  mov 0x10459cd,r12
ram:00016f70  addi 0x16,r12,r13
ram:00016f74  mov r13,r11
ram:00016f76  set1 0x4,0x0[r11]
ram:00016f7a  LAB_ram_00016f7a: mov 0x104599c,r17
ram:00016f80  addi 0x2,r17,r10
ram:00016f84  mov r10,r16
ram:00016f86  set1 0x0,0x0[r16]
ram:00016f8a  mov 0x1,r11
ram:00016f8c  mov r11,r10
ram:00016f8e  jmp [lp]
*/
