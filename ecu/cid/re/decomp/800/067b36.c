// DMA_IntDisable @ ram:00067b36  (58 bytes)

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
ram:00067b36  zxb r6
ram:00067b38  mov r6,r10
ram:00067b3a  cmp 0x1,r10
ram:00067b3c  bc 0x00067b48
ram:00067b3e  be 0x00067b52
ram:00067b40  cmp 0x3,r10
ram:00067b42  bc 0x00067b5c
ram:00067b44  be 0x00067b66
ram:00067b46  br 0x00067b6e
ram:00067b48  LAB_ram_00067b48: movea -0xe88,r0,r17
ram:00067b4c  set1 0x6,0x0[r17]
ram:00067b50  br 0x00067b6e
ram:00067b52  LAB_ram_00067b52: movea -0xe86,r0,r16
ram:00067b56  set1 0x6,0x0[r16]
ram:00067b5a  br 0x00067b6e
ram:00067b5c  LAB_ram_00067b5c: movea -0xe84,r0,r15
ram:00067b60  set1 0x6,0x0[r15]
ram:00067b64  br 0x00067b6e
ram:00067b66  LAB_ram_00067b66: movea -0xe82,r0,r14
ram:00067b6a  set1 0x6,0x0[r14]
ram:00067b6e  LAB_ram_00067b6e: jmp [lp]
*/
