// FUN_ram_00015d6c @ ram:00015d6c  (130 bytes)

undefined4 FUN_ram_00015d6c(void)

{
  if ((DAT_ram_0104598f & 0xc) != 0) {
    if ((DAT_ram_01044ffc & 1) != (DAT_ram_01044e68 & 1)) {
      DAT_ram_010459d9 = DAT_ram_010459d9 | 0x80;
    }
    if (DAT_ram_01044ffd != DAT_ram_01044e69) {
      DAT_ram_010459da = DAT_ram_010459da | 1;
    }
  }
  DAT_ram_0104599c = DAT_ram_0104599c | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00015d6c  mov 0x104598e,r16
ram:00015d72  addi 0x1,r16,r17
ram:00015d76  ld.bu 0x0[r17],r14
ram:00015d7a  andi 0xc,r14,r15
ram:00015d7e  cmp r0,r15
ram:00015d80  be 0x00015dde
ram:00015d82  movhi 0x104,r0,r13
ram:00015d86  ld.b 0x4ffc[r13],r13
ram:00015d8a  andi 0x1,r13,r13
ram:00015d8e  mov 0x1044e40,r11
ram:00015d94  addi 0x20,r11,r12
ram:00015d98  ld.b 0x8[r12],r10
ram:00015d9c  andi 0x1,r10,r10
ram:00015da0  cmp r10,r13
ram:00015da2  be 0x00015db4
ram:00015da4  mov 0x10459cd,r16
ram:00015daa  addi 0xc,r16,r17
ram:00015dae  mov r17,r15
ram:00015db0  set1 0x7,0x0[r15]
ram:00015db4  LAB_ram_00015db4: movhi 0x104,r0,r14
ram:00015db8  ld.bu 0x4ffd[r14],r14
ram:00015dbc  mov 0x1044e40,r12
ram:00015dc2  addi 0x20,r12,r13
ram:00015dc6  ld.bu 0x9[r13],r11
ram:00015dca  cmp r11,r14
ram:00015dcc  be 0x00015dde
ram:00015dce  mov 0x10459cd,r17
ram:00015dd4  addi 0xd,r17,r10
ram:00015dd8  mov r10,r16
ram:00015dda  set1 0x0,0x0[r16]
ram:00015dde  LAB_ram_00015dde: mov 0x104599c,r15
ram:00015de4  set1 0x4,0x0[r15]
ram:00015de8  mov 0x1,r11
ram:00015dea  mov r11,r10
ram:00015dec  jmp [lp]
*/
