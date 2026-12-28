// FUN_ram_00015dee @ ram:00015dee  (892 bytes)

undefined4 FUN_ram_00015dee(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01045000 & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459da = DAT_ram_010459da | 2;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1e) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 4;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1d) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 8;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1c) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1b) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 0x20;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x1a) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x19) >> 0x1f)) {
      DAT_ram_010459da = DAT_ram_010459da | 0x80;
    }
    if (-(((int)(char)DAT_ram_01045000 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x18) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 1;
    }
    if ((DAT_ram_01045001 & 1) != (DAT_ram_01044e69 & 1)) {
      DAT_ram_010459db = DAT_ram_010459db | 2;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x1e) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 4;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x1d) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 8;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x1c) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 0x10;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x1b) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 0x20;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x1a) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x19) >> 0x1f)) {
      DAT_ram_010459db = DAT_ram_010459db | 0x80;
    }
    if (-(((int)(char)DAT_ram_01045001 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e69 << 0x18) >> 0x1f)) {
      DAT_ram_010459dc = DAT_ram_010459dc | 1;
    }
    if (-(((int)DAT_ram_01045002 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e6a << 0x18) >> 0x1f)) {
      DAT_ram_010459dc = DAT_ram_010459dc | 2;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:00015dee  mov 0x104598e,r16
ram:00015df4  addi 0x1,r16,r17
ram:00015df8  ld.bu 0x0[r17],r14
ram:00015dfc  andi 0xc,r14,r15
ram:00015e00  cmp r0,r15
ram:00015e02  bne 0x00015e08
ram:00015e04  jr 0x0001615a
ram:00015e08  LAB_ram_00015e08: movhi 0x104,r0,r13
ram:00015e0c  ld.b 0x5000[r13],r13
ram:00015e10  andi 0x1,r13,r13
ram:00015e14  mov 0x1044e40,r11
ram:00015e1a  addi 0x20,r11,r12
ram:00015e1e  ld.b 0x8[r12],r10
ram:00015e22  andi 0x1,r10,r10
ram:00015e26  cmp r10,r13
ram:00015e28  be 0x00015e3a
ram:00015e2a  mov 0x10459cd,r16
ram:00015e30  addi 0xd,r16,r17
ram:00015e34  mov r17,r15
ram:00015e36  set1 0x1,0x0[r15]
ram:00015e3a  LAB_ram_00015e3a: movhi 0x104,r0,r14
ram:00015e3e  ld.b 0x5000[r14],r14
ram:00015e42  shl 0x1e,r14
ram:00015e44  shr 0x1f,r14
ram:00015e46  mov 0x1044e40,r12
ram:00015e4c  addi 0x20,r12,r13
ram:00015e50  ld.b 0x8[r13],r11
ram:00015e54  shl 0x1e,r11
ram:00015e56  shr 0x1f,r11
ram:00015e58  cmp r11,r14
ram:00015e5a  be 0x00015e6c
ram:00015e5c  mov 0x10459cd,r17
ram:00015e62  addi 0xd,r17,r10
ram:00015e66  mov r10,r16
ram:00015e68  set1 0x2,0x0[r16]
ram:00015e6c  LAB_ram_00015e6c: movhi 0x104,r0,r15
ram:00015e70  ld.b 0x5000[r15],r15
ram:00015e74  shl 0x1d,r15
ram:00015e76  shr 0x1f,r15
ram:00015e78  mov 0x1044e40,r13
ram:00015e7e  addi 0x20,r13,r14
ram:00015e82  ld.b 0x8[r14],r12
ram:00015e86  shl 0x1d,r12
ram:00015e88  shr 0x1f,r12
ram:00015e8a  cmp r12,r15
ram:00015e8c  be 0x00015e9e
ram:00015e8e  mov 0x10459cd,r10
ram:00015e94  addi 0xd,r10,r11
ram:00015e98  mov r11,r17
ram:00015e9a  set1 0x3,0x0[r17]
ram:00015e9e  LAB_ram_00015e9e: movhi 0x104,r0,r16
ram:00015ea2  ld.b 0x5000[r16],r16
ram:00015ea6  shl 0x1c,r16
ram:00015ea8  shr 0x1f,r16
ram:00015eaa  mov 0x1044e40,r14
ram:00015eb0  addi 0x20,r14,r15
ram:00015eb4  ld.b 0x8[r15],r13
ram:00015eb8  shl 0x1c,r13
ram:00015eba  shr 0x1f,r13
ram:00015ebc  cmp r13,r16
ram:00015ebe  be 0x00015ed0
ram:00015ec0  mov 0x10459cd,r11
ram:00015ec6  addi 0xd,r11,r12
ram:00015eca  mov r12,r10
ram:00015ecc  set1 0x4,0x0[r10]
ram:00015ed0  LAB_ram_00015ed0: movhi 0x104,r0,r17
ram:00015ed4  ld.b 0x5000[r17],r17
ram:00015ed8  shl 0x1b,r17
ram:00015eda  shr 0x1f,r17
ram:00015edc  mov 0x1044e40,r15
ram:00015ee2  addi 0x20,r15,r16
ram:00015ee6  ld.b 0x8[r16],r14
ram:00015eea  shl 0x1b,r14
ram:00015eec  shr 0x1f,r14
ram:00015eee  cmp r14,r17
ram:00015ef0  be 0x00015f02
ram:00015ef2  mov 0x10459cd,r12
ram:00015ef8  addi 0xd,r12,r13
ram:00015efc  mov r13,r11
ram:00015efe  set1 0x5,0x0[r11]
ram:00015f02  LAB_ram_00015f02: movhi 0x104,r0,r10
ram:00015f06  ld.b 0x5000[r10],r10
ram:00015f0a  shl 0x1a,r10
ram:00015f0c  shr 0x1f,r10
ram:00015f0e  mov 0x1044e40,r16
ram:00015f14  addi 0x20,r16,r17
ram:00015f18  ld.b 0x8[r17],r15
ram:00015f1c  shl 0x1a,r15
ram:00015f1e  shr 0x1f,r15
ram:00015f20  cmp r15,r10
ram:00015f22  be 0x00015f34
ram:00015f24  mov 0x10459cd,r13
ram:00015f2a  addi 0xd,r13,r14
ram:00015f2e  mov r14,r12
ram:00015f30  set1 0x6,0x0[r12]
ram:00015f34  LAB_ram_00015f34: movhi 0x104,r0,r11
ram:00015f38  ld.b 0x5000[r11],r11
ram:00015f3c  shl 0x19,r11
ram:00015f3e  shr 0x1f,r11
ram:00015f40  mov 0x1044e40,r17
ram:00015f46  addi 0x20,r17,r10
ram:00015f4a  ld.b 0x8[r10],r16
ram:00015f4e  shl 0x19,r16
ram:00015f50  shr 0x1f,r16
ram:00015f52  cmp r16,r11
ram:00015f54  be 0x00015f66
ram:00015f56  mov 0x10459cd,r14
ram:00015f5c  addi 0xd,r14,r15
ram:00015f60  mov r15,r13
ram:00015f62  set1 0x7,0x0[r13]
ram:00015f66  LAB_ram_00015f66: movhi 0x104,r0,r12
ram:00015f6a  ld.b 0x5000[r12],r12
ram:00015f6e  shl 0x18,r12
ram:00015f70  shr 0x1f,r12
ram:00015f72  mov 0x1044e40,r10
ram:00015f78  addi 0x20,r10,r11
ram:00015f7c  ld.b 0x8[r11],r17
ram:00015f80  shl 0x18,r17
ram:00015f82  shr 0x1f,r17
ram:00015f84  cmp r17,r12
ram:00015f86  be 0x00015f98
ram:00015f88  mov 0x10459cd,r15
ram:00015f8e  addi 0xe,r15,r16
ram:00015f92  mov r16,r14
ram:00015f94  set1 0x0,0x0[r14]
ram:00015f98  LAB_ram_00015f98: movhi 0x104,r0,r13
ram:00015f9c  ld.b 0x5001[r13],r13
ram:00015fa0  andi 0x1,r13,r13
ram:00015fa4  mov 0x1044e40,r11
ram:00015faa  addi 0x20,r11,r12
ram:00015fae  ld.b 0x9[r12],r10
ram:00015fb2  andi 0x1,r10,r10
ram:00015fb6  cmp r10,r13
ram:00015fb8  be 0x00015fca
ram:00015fba  mov 0x10459cd,r16
ram:00015fc0  addi 0xe,r16,r17
ram:00015fc4  mov r17,r15
ram:00015fc6  set1 0x1,0x0[r15]
ram:00015fca  LAB_ram_00015fca: movhi 0x104,r0,r14
ram:00015fce  ld.b 0x5001[r14],r14
ram:00015fd2  shl 0x1e,r14
ram:00015fd4  shr 0x1f,r14
ram:00015fd6  mov 0x1044e40,r12
ram:00015fdc  addi 0x20,r12,r13
ram:00015fe0  ld.b 0x9[r13],r11
ram:00015fe4  shl 0x1e,r11
ram:00015fe6  shr 0x1f,r11
ram:00015fe8  cmp r11,r14
ram:00015fea  be 0x00015ffc
ram:00015fec  mov 0x10459cd,r17
ram:00015ff2  addi 0xe,r17,r10
ram:00015ff6  mov r10,r16
ram:00015ff8  set1 0x2,0x0[r16]
ram:00015ffc  LAB_ram_00015ffc: movhi 0x104,r0,r15
ram:00016000  ld.b 0x5001[r15],r15
ram:00016004  shl 0x1d,r15
ram:00016006  shr 0x1f,r15
ram:00016008  mov 0x1044e40,r13
ram:0001600e  addi 0x20,r13,r14
ram:00016012  ld.b 0x9[r14],r12
ram:00016016  shl 0x1d,r12
ram:00016018  shr 0x1f,r12
ram:0001601a  cmp r12,r15
ram:0001601c  be 0x0001602e
ram:0001601e  mov 0x10459cd,r10
ram:00016024  addi 0xe,r10,r11
ram:00016028  mov r11,r17
ram:0001602a  set1 0x3,0x0[r17]
ram:0001602e  LAB_ram_0001602e: movhi 0x104,r0,r16
ram:00016032  ld.b 0x5001[r16],r16
ram:00016036  shl 0x1c,r16
ram:00016038  shr 0x1f,r16
ram:0001603a  mov 0x1044e40,r14
ram:00016040  addi 0x20,r14,r15
ram:00016044  ld.b 0x9[r15],r13
ram:00016048  shl 0x1c,r13
ram:0001604a  shr 0x1f,r13
ram:0001604c  cmp r13,r16
ram:0001604e  be 0x00016060
ram:00016050  mov 0x10459cd,r11
ram:00016056  addi 0xe,r11,r12
ram:0001605a  mov r12,r10
ram:0001605c  set1 0x4,0x0[r10]
ram:00016060  LAB_ram_00016060: movhi 0x104,r0,r17
ram:00016064  ld.b 0x5001[r17],r17
ram:00016068  shl 0x1b,r17
ram:0001606a  shr 0x1f,r17
ram:0001606c  mov 0x1044e40,r15
ram:00016072  addi 0x20,r15,r16
ram:00016076  ld.b 0x9[r16],r14
ram:0001607a  shl 0x1b,r14
ram:0001607c  shr 0x1f,r14
ram:0001607e  cmp r14,r17
ram:00016080  be 0x00016092
ram:00016082  mov 0x10459cd,r12
ram:00016088  addi 0xe,r12,r13
ram:0001608c  mov r13,r11
ram:0001608e  set1 0x5,0x0[r11]
ram:00016092  LAB_ram_00016092: movhi 0x104,r0,r10
ram:00016096  ld.b 0x5001[r10],r10
ram:0001609a  shl 0x1a,r10
ram:0001609c  shr 0x1f,r10
ram:0001609e  mov 0x1044e40,r16
ram:000160a4  addi 0x20,r16,r17
ram:000160a8  ld.b 0x9[r17],r15
ram:000160ac  shl 0x1a,r15
ram:000160ae  shr 0x1f,r15
ram:000160b0  cmp r15,r10
ram:000160b2  be 0x000160c4
ram:000160b4  mov 0x10459cd,r13
ram:000160ba  addi 0xe,r13,r14
ram:000160be  mov r14,r12
ram:000160c0  set1 0x6,0x0[r12]
ram:000160c4  LAB_ram_000160c4: movhi 0x104,r0,r11
ram:000160c8  ld.b 0x5001[r11],r11
ram:000160cc  shl 0x19,r11
ram:000160ce  shr 0x1f,r11
ram:000160d0  mov 0x1044e40,r17
ram:000160d6  addi 0x20,r17,r10
ram:000160da  ld.b 0x9[r10],r16
ram:000160de  shl 0x19,r16
ram:000160e0  shr 0x1f,r16
ram:000160e2  cmp r16,r11
ram:000160e4  be 0x000160f6
ram:000160e6  mov 0x10459cd,r14
ram:000160ec  addi 0xe,r14,r15
ram:000160f0  mov r15,r13
ram:000160f2  set1 0x7,0x0[r13]
ram:000160f6  LAB_ram_000160f6: movhi 0x104,r0,r12
ram:000160fa  ld.b 0x5001[r12],r12
ram:000160fe  shl 0x18,r12
ram:00016100  shr 0x1f,r12
ram:00016102  mov 0x1044e40,r10
ram:00016108  addi 0x20,r10,r11
ram:0001610c  ld.b 0x9[r11],r17
ram:00016110  shl 0x18,r17
ram:00016112  shr 0x1f,r17
ram:00016114  cmp r17,r12
ram:00016116  be 0x00016128
ram:00016118  mov 0x10459cd,r15
ram:0001611e  addi 0xf,r15,r16
ram:00016122  mov r16,r14
ram:00016124  set1 0x0,0x0[r14]
ram:00016128  LAB_ram_00016128: movhi 0x104,r0,r13
ram:0001612c  ld.b 0x5002[r13],r13
ram:00016130  shl 0x18,r13
ram:00016132  shr 0x1f,r13
ram:00016134  mov 0x1044e40,r11
ram:0001613a  addi 0x20,r11,r12
ram:0001613e  ld.b 0xa[r12],r10
ram:00016142  shl 0x18,r10
ram:00016144  shr 0x1f,r10
ram:00016146  cmp r10,r13
ram:00016148  be 0x0001615a
ram:0001614a  mov 0x10459cd,r16
ram:00016150  addi 0xf,r16,r17
ram:00016154  mov r17,r15
ram:00016156  set1 0x1,0x0[r15]
ram:0001615a  LAB_ram_0001615a: mov 0x104599c,r14
ram:00016160  set1 0x5,0x0[r14]
ram:00016164  mov 0x1,r11
ram:00016166  mov r11,r10
ram:00016168  jmp [lp]
*/
