// FUN_ram_00014b46 @ ram:00014b46  (190 bytes)

undefined4 FUN_ram_00014b46(void)

{
  if ((DAT_ram_010462ba & 0xc) != 0) {
    if (DAT_ram_010458ba != DAT_ram_01045772) {
      DAT_ram_010462fa = DAT_ram_010462fa | 1;
    }
    if (-(((int)DAT_ram_010458bb << 0x18) >> 0x1f) != -(((int)DAT_ram_01045773 << 0x18) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 2;
    }
    if (-(((int)DAT_ram_010458bc << 0x1e) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1e) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 4;
    }
    if (-(((int)DAT_ram_010458bc << 0x1c) >> 0x1f) != -(((int)DAT_ram_01045774 << 0x1c) >> 0x1f)) {
      DAT_ram_010462fa = DAT_ram_010462fa | 8;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00014b46  movhi 0x104,r0,r16
ram:00014b4a  ld.bu 0x62ba[r16],r16
ram:00014b4e  andi 0xc,r16,r17
ram:00014b52  cmp r0,r17
ram:00014b54  be 0x00014bfe
ram:00014b56  movhi 0x104,r0,r15
ram:00014b5a  ld.bu 0x58ba[r15],r15
ram:00014b5e  movhi 0x104,r0,r14
ram:00014b62  ld.bu 0x5772[r14],r14
ram:00014b66  cmp r14,r15
ram:00014b68  be 0x00014b7a
ram:00014b6a  mov 0x10462f9,r12
ram:00014b70  addi 0x1,r12,r13
ram:00014b74  mov r13,r11
ram:00014b76  set1 0x0,0x0[r11]
ram:00014b7a  LAB_ram_00014b7a: movhi 0x104,r0,r10
ram:00014b7e  ld.b 0x58bb[r10],r10
ram:00014b82  shl 0x18,r10
ram:00014b84  shr 0x1f,r10
ram:00014b86  movhi 0x104,r0,r17
ram:00014b8a  ld.b 0x5773[r17],r17
ram:00014b8e  shl 0x18,r17
ram:00014b90  shr 0x1f,r17
ram:00014b92  cmp r17,r10
ram:00014b94  be 0x00014ba6
ram:00014b96  mov 0x10462f9,r15
ram:00014b9c  addi 0x1,r15,r16
ram:00014ba0  mov r16,r14
ram:00014ba2  set1 0x1,0x0[r14]
ram:00014ba6  LAB_ram_00014ba6: movhi 0x104,r0,r13
ram:00014baa  ld.b 0x58bc[r13],r13
ram:00014bae  shl 0x1e,r13
ram:00014bb0  shr 0x1f,r13
ram:00014bb2  movhi 0x104,r0,r12
ram:00014bb6  ld.b 0x5774[r12],r12
ram:00014bba  shl 0x1e,r12
ram:00014bbc  shr 0x1f,r12
ram:00014bbe  cmp r12,r13
ram:00014bc0  be 0x00014bd2
ram:00014bc2  mov 0x10462f9,r10
ram:00014bc8  addi 0x1,r10,r11
ram:00014bcc  mov r11,r17
ram:00014bce  set1 0x2,0x0[r17]
ram:00014bd2  LAB_ram_00014bd2: movhi 0x104,r0,r16
ram:00014bd6  ld.b 0x58bc[r16],r16
ram:00014bda  shl 0x1c,r16
ram:00014bdc  shr 0x1f,r16
ram:00014bde  movhi 0x104,r0,r15
ram:00014be2  ld.b 0x5774[r15],r15
ram:00014be6  shl 0x1c,r15
ram:00014be8  shr 0x1f,r15
ram:00014bea  cmp r15,r16
ram:00014bec  be 0x00014bfe
ram:00014bee  mov 0x10462f9,r13
ram:00014bf4  addi 0x1,r13,r14
ram:00014bf8  mov r14,r12
ram:00014bfa  set1 0x3,0x0[r12]
ram:00014bfe  LAB_ram_00014bfe: mov 0x1,r11
ram:00014c00  mov r11,r10
ram:00014c02  jmp [lp]
*/
