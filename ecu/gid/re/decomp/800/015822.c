// FUN_ram_00015822 @ ram:00015822  (66 bytes)

undefined4 FUN_ram_00015822(void)

{
  if (((DAT_ram_0104598e & 0xc) != 0) &&
     (-(((int)DAT_ram_01044fe5 << 0x1e) >> 0x1f) != -(((int)DAT_ram_01044e49 << 0x1e) >> 0x1f))) {
    DAT_ram_010459d6 = DAT_ram_010459d6 | 4;
  }
  return 1;
}


/* ---- disassembly ----
ram:00015822  movhi 0x104,r0,r16
ram:00015826  ld.bu 0x598e[r16],r16
ram:0001582a  andi 0xc,r16,r17
ram:0001582e  cmp r0,r17
ram:00015830  be 0x0001585e
ram:00015832  movhi 0x104,r0,r15
ram:00015836  ld.b 0x4fe5[r15],r15
ram:0001583a  shl 0x1e,r15
ram:0001583c  shr 0x1f,r15
ram:0001583e  movhi 0x104,r0,r14
ram:00015842  ld.b 0x4e49[r14],r14
ram:00015846  shl 0x1e,r14
ram:00015848  shr 0x1f,r14
ram:0001584a  cmp r14,r15
ram:0001584c  be 0x0001585e
ram:0001584e  mov 0x10459cd,r12
ram:00015854  addi 0x9,r12,r13
ram:00015858  mov r13,r11
ram:0001585a  set1 0x2,0x0[r11]
ram:0001585e  LAB_ram_0001585e: mov 0x1,r11
ram:00015860  mov r11,r10
ram:00015862  jmp [lp]
*/
