// FUN_ram_000151ea @ ram:000151ea  (190 bytes)

undefined4 FUN_ram_000151ea(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (DAT_ram_01044fc2 != DAT_ram_01044e4a) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 4;
    }
    if (-(((int)DAT_ram_01044fc3 << 0x18) >> 0x1f) != -(((int)DAT_ram_01044e4b << 0x18) >> 0x1f)) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 8;
    }
    if (-(((int)DAT_ram_01044fc4 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1e) >> 0x1f)) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 0x10;
    }
    if (-(((int)DAT_ram_01044fc4 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e4c << 0x1c) >> 0x1f)) {
      DAT_ram_010459d2 = DAT_ram_010459d2 | 0x20;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000151ea  movhi 0x104,r0,r16
ram:000151ee  ld.bu 0x598e[r16],r16
ram:000151f2  andi 0xc,r16,r17
ram:000151f6  cmp r0,r17
ram:000151f8  be 0x000152a2
ram:000151fa  movhi 0x104,r0,r15
ram:000151fe  ld.bu 0x4fc2[r15],r15
ram:00015202  movhi 0x104,r0,r14
ram:00015206  ld.bu 0x4e4a[r14],r14
ram:0001520a  cmp r14,r15
ram:0001520c  be 0x0001521e
ram:0001520e  mov 0x10459cd,r12
ram:00015214  addi 0x5,r12,r13
ram:00015218  mov r13,r11
ram:0001521a  set1 0x2,0x0[r11]
ram:0001521e  LAB_ram_0001521e: movhi 0x104,r0,r10
ram:00015222  ld.b 0x4fc3[r10],r10
ram:00015226  shl 0x18,r10
ram:00015228  shr 0x1f,r10
ram:0001522a  movhi 0x104,r0,r17
ram:0001522e  ld.b 0x4e4b[r17],r17
ram:00015232  shl 0x18,r17
ram:00015234  shr 0x1f,r17
ram:00015236  cmp r17,r10
ram:00015238  be 0x0001524a
ram:0001523a  mov 0x10459cd,r15
ram:00015240  addi 0x5,r15,r16
ram:00015244  mov r16,r14
ram:00015246  set1 0x3,0x0[r14]
ram:0001524a  LAB_ram_0001524a: movhi 0x104,r0,r13
ram:0001524e  ld.b 0x4fc4[r13],r13
ram:00015252  shl 0x1e,r13
ram:00015254  shr 0x1f,r13
ram:00015256  movhi 0x104,r0,r12
ram:0001525a  ld.b 0x4e4c[r12],r12
ram:0001525e  shl 0x1e,r12
ram:00015260  shr 0x1f,r12
ram:00015262  cmp r12,r13
ram:00015264  be 0x00015276
ram:00015266  mov 0x10459cd,r10
ram:0001526c  addi 0x5,r10,r11
ram:00015270  mov r11,r17
ram:00015272  set1 0x4,0x0[r17]
ram:00015276  LAB_ram_00015276: movhi 0x104,r0,r16
ram:0001527a  ld.b 0x4fc4[r16],r16
ram:0001527e  shl 0x1c,r16
ram:00015280  shr 0x1f,r16
ram:00015282  movhi 0x104,r0,r15
ram:00015286  ld.b 0x4e4c[r15],r15
ram:0001528a  shl 0x1c,r15
ram:0001528c  shr 0x1f,r15
ram:0001528e  cmp r15,r16
ram:00015290  be 0x000152a2
ram:00015292  mov 0x10459cd,r13
ram:00015298  addi 0x5,r13,r14
ram:0001529c  mov r14,r12
ram:0001529e  set1 0x5,0x0[r12]
ram:000152a2  LAB_ram_000152a2: mov 0x1,r11
ram:000152a4  mov r11,r10
ram:000152a6  jmp [lp]
*/
