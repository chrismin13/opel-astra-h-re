// FUN_ram_0000984e @ ram:0000984e  (70 bytes)

void FUN_ram_0000984e(void)

{
  if ((DAT_ram_010001c4 & 0x2000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x2000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000984e  mov 0x10001c0,r15
ram:00009854  addi 0x4,r15,r16
ram:00009858  ld.w 0x0[r16],r17
ram:0000985c  andi 0x2000,r17,r17
ram:00009860  cmp r0,r17
ram:00009862  be 0x00009870
ram:00009864  clr1 0x5,-0xbde[r0]
ram:00009868  clr1 0x5,-0xbbe[r0]
ram:0000986c  clr1 0x5,-0xbfe[r0]
ram:00009870  LAB_ram_00009870: mov 0x10001c0,r12
ram:00009876  addi 0x4,r12,r13
ram:0000987a  ld.w 0x0[r13],r14
ram:0000987e  andi 0x2000,r14,r14
ram:00009882  cmp r0,r14
ram:00009884  be 0x00009892
ram:00009886  clr1 0x5,-0xbde[r0]
ram:0000988a  clr1 0x5,-0xbbe[r0]
ram:0000988e  set1 0x5,-0xbfe[r0]
ram:00009892  LAB_ram_00009892: jmp [lp]
*/
