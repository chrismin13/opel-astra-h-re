// DMA_IntDisable @ ram:00067c58  (58 bytes)

void DMA_IntDisable(byte param_1)

{
  if (param_1 == 0) {
    DAT_ram_fffff178 = DAT_ram_fffff178 | 0x40;
  }
  else if (param_1 == 1) {
    DAT_ram_fffff17a = DAT_ram_fffff17a | 0x40;
  }
  else if (param_1 < 3) {
    DAT_ram_fffff17c = DAT_ram_fffff17c | 0x40;
  }
  else if (param_1 == 3) {
    DAT_ram_fffff17e = DAT_ram_fffff17e | 0x40;
  }
  return;
}


/* ---- disassembly ----
ram:00067c58  zxb r6
ram:00067c5a  mov r6,r10
ram:00067c5c  cmp 0x1,r10
ram:00067c5e  bc 0x00067c6a
ram:00067c60  be 0x00067c74
ram:00067c62  cmp 0x3,r10
ram:00067c64  bc 0x00067c7e
ram:00067c66  be 0x00067c88
ram:00067c68  br 0x00067c90
ram:00067c6a  LAB_ram_00067c6a: movea -0xe88,r0,r17
ram:00067c6e  set1 0x6,0x0[r17]
ram:00067c72  br 0x00067c90
ram:00067c74  LAB_ram_00067c74: movea -0xe86,r0,r16
ram:00067c78  set1 0x6,0x0[r16]
ram:00067c7c  br 0x00067c90
ram:00067c7e  LAB_ram_00067c7e: movea -0xe84,r0,r15
ram:00067c82  set1 0x6,0x0[r15]
ram:00067c86  br 0x00067c90
ram:00067c88  LAB_ram_00067c88: movea -0xe82,r0,r14
ram:00067c8c  set1 0x6,0x0[r14]
ram:00067c90  LAB_ram_00067c90: jmp [lp]
*/
