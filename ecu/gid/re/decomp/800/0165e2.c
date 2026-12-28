// FUN_ram_000165e2 @ ram:000165e2  (398 bytes)

undefined4 FUN_ram_000165e2(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_0104500c & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459de = DAT_ram_010459de | 0x40;
    }
    if (-(((int)(char)DAT_ram_0104500c << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e68 << 0x19) >> 0x1f)) {
      DAT_ram_010459de = DAT_ram_010459de | 0x80;
    }
    if ((DAT_ram_0104500e & 1) != (DAT_ram_01044e6a & 1)) {
      DAT_ram_010459df = DAT_ram_010459df | 1;
    }
    if (-(((int)(char)DAT_ram_0104500e << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e6a << 0x19) >> 0x1f)) {
      DAT_ram_010459df = DAT_ram_010459df | 2;
    }
    if (-(((int)DAT_ram_0104500f << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e6b << 0x18) >> 0x1f)) {
      DAT_ram_010459df = DAT_ram_010459df | 4;
    }
    if (-(((int)DAT_ram_01045011 << 0x1b) >> 0x1f) != -(((int)DAT_ram_01044e6d << 0x1b) >> 0x1f)) {
      DAT_ram_010459df = DAT_ram_010459df | 8;
    }
    if (-(((int)DAT_ram_01045011 << 0x1a) >> 0x1f) != -(((int)DAT_ram_01044e6d << 0x1a) >> 0x1f)) {
      DAT_ram_010459df = DAT_ram_010459df | 0x10;
    }
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 1;
  return 1;
}


/* ---- disassembly ----
ram:000165e2  mov 0x104598e,r16
ram:000165e8  addi 0x1,r16,r17
ram:000165ec  ld.bu 0x0[r17],r14
ram:000165f0  andi 0xc,r14,r15
ram:000165f4  cmp r0,r15
ram:000165f6  bne 0x000165fc
ram:000165f8  jr 0x0001675a
ram:000165fc  LAB_ram_000165fc: movhi 0x104,r0,r13
ram:00016600  ld.b 0x500c[r13],r13
ram:00016604  andi 0x1,r13,r13
ram:00016608  mov 0x1044e40,r11
ram:0001660e  addi 0x20,r11,r12
ram:00016612  ld.b 0x8[r12],r10
ram:00016616  andi 0x1,r10,r10
ram:0001661a  cmp r10,r13
ram:0001661c  be 0x0001662e
ram:0001661e  mov 0x10459cd,r16
ram:00016624  addi 0x11,r16,r17
ram:00016628  mov r17,r15
ram:0001662a  set1 0x6,0x0[r15]
ram:0001662e  LAB_ram_0001662e: movhi 0x104,r0,r14
ram:00016632  ld.b 0x500c[r14],r14
ram:00016636  shl 0x19,r14
ram:00016638  shr 0x1f,r14
ram:0001663a  mov 0x1044e40,r12
ram:00016640  addi 0x20,r12,r13
ram:00016644  ld.b 0x8[r13],r11
ram:00016648  shl 0x19,r11
ram:0001664a  shr 0x1f,r11
ram:0001664c  cmp r11,r14
ram:0001664e  be 0x00016660
ram:00016650  mov 0x10459cd,r17
ram:00016656  addi 0x11,r17,r10
ram:0001665a  mov r10,r16
ram:0001665c  set1 0x7,0x0[r16]
ram:00016660  LAB_ram_00016660: movhi 0x104,r0,r15
ram:00016664  ld.b 0x500e[r15],r15
ram:00016668  andi 0x1,r15,r15
ram:0001666c  mov 0x1044e40,r13
ram:00016672  addi 0x20,r13,r14
ram:00016676  ld.b 0xa[r14],r12
ram:0001667a  andi 0x1,r12,r12
ram:0001667e  cmp r12,r15
ram:00016680  be 0x00016692
ram:00016682  mov 0x10459cd,r10
ram:00016688  addi 0x12,r10,r11
ram:0001668c  mov r11,r17
ram:0001668e  set1 0x0,0x0[r17]
ram:00016692  LAB_ram_00016692: movhi 0x104,r0,r16
ram:00016696  ld.b 0x500e[r16],r16
ram:0001669a  shl 0x19,r16
ram:0001669c  shr 0x1f,r16
ram:0001669e  mov 0x1044e40,r14
ram:000166a4  addi 0x20,r14,r15
ram:000166a8  ld.b 0xa[r15],r13
ram:000166ac  shl 0x19,r13
ram:000166ae  shr 0x1f,r13
ram:000166b0  cmp r13,r16
ram:000166b2  be 0x000166c4
ram:000166b4  mov 0x10459cd,r11
ram:000166ba  addi 0x12,r11,r12
ram:000166be  mov r12,r10
ram:000166c0  set1 0x1,0x0[r10]
ram:000166c4  LAB_ram_000166c4: movhi 0x104,r0,r17
ram:000166c8  ld.b 0x500f[r17],r17
ram:000166cc  shl 0x18,r17
ram:000166ce  shr 0x1f,r17
ram:000166d0  mov 0x1044e40,r15
ram:000166d6  addi 0x20,r15,r16
ram:000166da  ld.b 0xb[r16],r14
ram:000166de  shl 0x18,r14
ram:000166e0  shr 0x1f,r14
ram:000166e2  cmp r14,r17
ram:000166e4  be 0x000166f6
ram:000166e6  mov 0x10459cd,r12
ram:000166ec  addi 0x12,r12,r13
ram:000166f0  mov r13,r11
ram:000166f2  set1 0x2,0x0[r11]
ram:000166f6  LAB_ram_000166f6: movhi 0x104,r0,r10
ram:000166fa  ld.b 0x5011[r10],r10
ram:000166fe  shl 0x1b,r10
ram:00016700  shr 0x1f,r10
ram:00016702  mov 0x1044e40,r16
ram:00016708  addi 0x20,r16,r17
ram:0001670c  ld.b 0xd[r17],r15
ram:00016710  shl 0x1b,r15
ram:00016712  shr 0x1f,r15
ram:00016714  cmp r15,r10
ram:00016716  be 0x00016728
ram:00016718  mov 0x10459cd,r13
ram:0001671e  addi 0x12,r13,r14
ram:00016722  mov r14,r12
ram:00016724  set1 0x3,0x0[r12]
ram:00016728  LAB_ram_00016728: movhi 0x104,r0,r11
ram:0001672c  ld.b 0x5011[r11],r11
ram:00016730  shl 0x1a,r11
ram:00016732  shr 0x1f,r11
ram:00016734  mov 0x1044e40,r17
ram:0001673a  addi 0x20,r17,r10
ram:0001673e  ld.b 0xd[r10],r16
ram:00016742  shl 0x1a,r16
ram:00016744  shr 0x1f,r16
ram:00016746  cmp r16,r11
ram:00016748  be 0x0001675a
ram:0001674a  mov 0x10459cd,r14
ram:00016750  addi 0x12,r14,r15
ram:00016754  mov r15,r13
ram:00016756  set1 0x4,0x0[r13]
ram:0001675a  LAB_ram_0001675a: mov 0x104599c,r11
ram:00016760  addi 0x1,r11,r12
ram:00016764  mov r12,r10
ram:00016766  set1 0x0,0x0[r10]
ram:0001676a  mov 0x1,r11
ram:0001676c  mov r11,r10
ram:0001676e  jmp [lp]
*/
