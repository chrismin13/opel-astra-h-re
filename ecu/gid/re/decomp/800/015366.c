// FUN_ram_00015366 @ ram:00015366  (190 bytes)

undefined4 FUN_ram_00015366(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044fd2 != DAT_ram_01044e4a) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 4;
    }
    if (-(((int)DAT_ram_01044fd3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 8;
    }
    if (-(((int)DAT_ram_01044fd4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 0x10;
    }
    if (-(((int)DAT_ram_01044fd4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d3 = DAT_ram_010459d3 | 0x20;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00015366  movhi 0x104,r0,r16
ram:0001536a  ld.bu 0x598e[r16],r16
ram:0001536e  andi 0xc,r16,r17
ram:00015372  cmp r0,r17
ram:00015374  be 0x0001541e
ram:00015376  movhi 0x104,r0,r15
ram:0001537a  ld.bu 0x4fd2[r15],r15
ram:0001537e  movhi 0x104,r0,r14
ram:00015382  ld.bu 0x4e4a[r14],r14
ram:00015386  cmp r14,r15
ram:00015388  be 0x0001539a
ram:0001538a  mov 0x10459cd,r12
ram:00015390  addi 0x6,r12,r13
ram:00015394  mov r13,r11
ram:00015396  set1 0x2,0x0[r11]
ram:0001539a  LAB_ram_0001539a: movhi 0x104,r0,r10
ram:0001539e  ld.b 0x4fd3[r10],r10
ram:000153a2  shl 0x18,r10
ram:000153a4  shr 0x1f,r10
ram:000153a6  movhi 0x104,r0,r17
ram:000153aa  ld.b 0x4e4b[r17],r17
ram:000153ae  shl 0x18,r17
ram:000153b0  shr 0x1f,r17
ram:000153b2  cmp r17,r10
ram:000153b4  be 0x000153c6
ram:000153b6  mov 0x10459cd,r15
ram:000153bc  addi 0x6,r15,r16
ram:000153c0  mov r16,r14
ram:000153c2  set1 0x3,0x0[r14]
ram:000153c6  LAB_ram_000153c6: movhi 0x104,r0,r13
ram:000153ca  ld.b 0x4fd4[r13],r13
ram:000153ce  shl 0x1e,r13
ram:000153d0  shr 0x1f,r13
ram:000153d2  movhi 0x104,r0,r12
ram:000153d6  ld.b 0x4e4c[r12],r12
ram:000153da  shl 0x1e,r12
ram:000153dc  shr 0x1f,r12
ram:000153de  cmp r12,r13
ram:000153e0  be 0x000153f2
ram:000153e2  mov 0x10459cd,r10
ram:000153e8  addi 0x6,r10,r11
ram:000153ec  mov r11,r17
ram:000153ee  set1 0x4,0x0[r17]
ram:000153f2  LAB_ram_000153f2: movhi 0x104,r0,r16
ram:000153f6  ld.b 0x4fd4[r16],r16
ram:000153fa  shl 0x1c,r16
ram:000153fc  shr 0x1f,r16
ram:000153fe  movhi 0x104,r0,r15
ram:00015402  ld.b 0x4e4c[r15],r15
ram:00015406  shl 0x1c,r15
ram:00015408  shr 0x1f,r15
ram:0001540a  cmp r15,r16
ram:0001540c  be 0x0001541e
ram:0001540e  mov 0x10459cd,r13
ram:00015414  addi 0x6,r13,r14
ram:00015418  mov r14,r12
ram:0001541a  set1 0x5,0x0[r12]
ram:0001541e  LAB_ram_0001541e: mov 0x1,r11
ram:00015420  mov r11,r10
ram:00015422  jmp [lp]
*/
