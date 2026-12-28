// FUN_ram_00016d28 @ ram:00016d28  (94 bytes)

undefined4 FUN_ram_00016d28(void)

{
  if (((DAT_ram_0104598f & 0xc) != 0) &&
     (-(((int)DAT_ram_01045034 << 0x1c) >> 0x1f) != -(((int)DAT_ram_01044e68 << 0x1c) >> 0x1f))) {
    DAT_ram_010459e2 = DAT_ram_010459e2 | 8;
  }
  DAT_ram_0104599d = DAT_ram_0104599d | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:00016d28  mov 0x104598e,r16
ram:00016d2e  addi 0x1,r16,r17
ram:00016d32  ld.bu 0x0[r17],r14
ram:00016d36  andi 0xc,r14,r15
ram:00016d3a  cmp r0,r15
ram:00016d3c  be 0x00016d70
ram:00016d3e  movhi 0x104,r0,r13
ram:00016d42  ld.b 0x5034[r13],r13
ram:00016d46  shl 0x1c,r13
ram:00016d48  shr 0x1f,r13
ram:00016d4a  mov 0x1044e40,r11
ram:00016d50  addi 0x20,r11,r12
ram:00016d54  ld.b 0x8[r12],r10
ram:00016d58  shl 0x1c,r10
ram:00016d5a  shr 0x1f,r10
ram:00016d5c  cmp r10,r13
ram:00016d5e  be 0x00016d70
ram:00016d60  mov 0x10459cd,r16
ram:00016d66  addi 0x15,r16,r17
ram:00016d6a  mov r17,r15
ram:00016d6c  set1 0x3,0x0[r15]
ram:00016d70  LAB_ram_00016d70: mov 0x104599c,r13
ram:00016d76  addi 0x1,r13,r14
ram:00016d7a  mov r14,r12
ram:00016d7c  set1 0x6,0x0[r12]
ram:00016d80  mov 0x1,r11
ram:00016d82  mov r11,r10
ram:00016d84  jmp [lp]
*/
