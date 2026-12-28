// FUN_ram_000157b4 @ ram:000157b4  (110 bytes)

undefined4 FUN_ram_000157b4(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if (-(((int)DAT_ram_01044fe1 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e49 << 0x1e) >> 0x1f)) {
      DAT_ram_010459d6 = DAT_ram_010459d6 | 1;
    }
    if (-(((int)DAT_ram_01044fe2 << 0x1d) >> 0x1f) != -(((int)DAT_ram_01044e4a << 0x1d) >> 0x1f)) {
      DAT_ram_010459d6 = DAT_ram_010459d6 | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000157b4  movhi 0x104,r0,r16
ram:000157b8  ld.bu 0x598e[r16],r16
ram:000157bc  andi 0xc,r16,r17
ram:000157c0  cmp r0,r17
ram:000157c2  be 0x0001581c
ram:000157c4  movhi 0x104,r0,r15
ram:000157c8  ld.b 0x4fe1[r15],r15
ram:000157cc  shl 0x1e,r15
ram:000157ce  shr 0x1f,r15
ram:000157d0  movhi 0x104,r0,r14
ram:000157d4  ld.b 0x4e49[r14],r14
ram:000157d8  shl 0x1e,r14
ram:000157da  shr 0x1f,r14
ram:000157dc  cmp r14,r15
ram:000157de  be 0x000157f0
ram:000157e0  mov 0x10459cd,r12
ram:000157e6  addi 0x9,r12,r13
ram:000157ea  mov r13,r11
ram:000157ec  set1 0x0,0x0[r11]
ram:000157f0  LAB_ram_000157f0: movhi 0x104,r0,r10
ram:000157f4  ld.b 0x4fe2[r10],r10
ram:000157f8  shl 0x1d,r10
ram:000157fa  shr 0x1f,r10
ram:000157fc  movhi 0x104,r0,r17
ram:00015800  ld.b 0x4e4a[r17],r17
ram:00015804  shl 0x1d,r17
ram:00015806  shr 0x1f,r17
ram:00015808  cmp r17,r10
ram:0001580a  be 0x0001581c
ram:0001580c  mov 0x10459cd,r15
ram:00015812  addi 0x9,r15,r16
ram:00015816  mov r16,r14
ram:00015818  set1 0x1,0x0[r14]
ram:0001581c  LAB_ram_0001581c: mov 0x1,r11
ram:0001581e  mov r11,r10
ram:00015820  jmp [lp]
*/
