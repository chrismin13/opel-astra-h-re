// FUN_ram_00069258 @ ram:00069258  (58 bytes)

void FUN_ram_00069258(byte param_1)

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
ram:00069258  zxb r6
ram:0006925a  mov r6,r10
ram:0006925c  cmp 0x1,r10
ram:0006925e  bc 0x0006926a
ram:00069260  be 0x00069274
ram:00069262  cmp 0x3,r10
ram:00069264  bc 0x0006927e
ram:00069266  be 0x00069288
ram:00069268  br 0x00069290
ram:0006926a  LAB_ram_0006926a: movea -0xe88,r0,r17
ram:0006926e  set1 0x6,0x0[r17]
ram:00069272  br 0x00069290
ram:00069274  LAB_ram_00069274: movea -0xe86,r0,r16
ram:00069278  set1 0x6,0x0[r16]
ram:0006927c  br 0x00069290
ram:0006927e  LAB_ram_0006927e: movea -0xe84,r0,r15
ram:00069282  set1 0x6,0x0[r15]
ram:00069286  br 0x00069290
ram:00069288  LAB_ram_00069288: movea -0xe82,r0,r14
ram:0006928c  set1 0x6,0x0[r14]
ram:00069290  LAB_ram_00069290: jmp [lp]
*/
