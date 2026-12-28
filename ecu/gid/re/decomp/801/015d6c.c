// FUN_ram_00015d6c @ ram:00015d6c  (130 bytes)

undefined4 FUN_ram_00015d6c(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_01045924 & 1) != (DAT_ram_01045790 & 1)) {
      DAT_ram_01046305 = DAT_ram_01046305 | 0x80;
    }
    if (DAT_ram_01045925 != DAT_ram_01045791) {
      DAT_ram_01046306 = DAT_ram_01046306 | 1;
    }
  }
  DAT_ram_010462c8 = DAT_ram_010462c8 | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00015d6c  mov 0x10462ba,r16
ram:00015d72  addi 0x1,r16,r17
ram:00015d76  ld.bu 0x0[r17],r14
ram:00015d7a  andi 0xc,r14,r15
ram:00015d7e  cmp r0,r15
ram:00015d80  be 0x00015dde
ram:00015d82  movhi 0x104,r0,r13
ram:00015d86  ld.b 0x5924[r13],r13
ram:00015d8a  andi 0x1,r13,r13
ram:00015d8e  mov 0x1045768,r11
ram:00015d94  addi 0x20,r11,r12
ram:00015d98  ld.b 0x8[r12],r10
ram:00015d9c  andi 0x1,r10,r10
ram:00015da0  cmp r10,r13
ram:00015da2  be 0x00015db4
ram:00015da4  mov 0x10462f9,r16
ram:00015daa  addi 0xc,r16,r17
ram:00015dae  mov r17,r15
ram:00015db0  set1 0x7,0x0[r15]
ram:00015db4  LAB_ram_00015db4: movhi 0x104,r0,r14
ram:00015db8  ld.bu 0x5925[r14],r14
ram:00015dbc  mov 0x1045768,r12
ram:00015dc2  addi 0x20,r12,r13
ram:00015dc6  ld.bu 0x9[r13],r11
ram:00015dca  cmp r11,r14
ram:00015dcc  be 0x00015dde
ram:00015dce  mov 0x10462f9,r17
ram:00015dd4  addi 0xd,r17,r10
ram:00015dd8  mov r10,r16
ram:00015dda  set1 0x0,0x0[r16]
ram:00015dde  LAB_ram_00015dde: mov 0x10462c8,r15
ram:00015de4  set1 0x4,0x0[r15]
ram:00015de8  mov 0x1,r11
ram:00015dea  mov r11,r10
ram:00015dec  jmp [lp]
*/
