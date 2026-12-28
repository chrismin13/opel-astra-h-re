// FUN_ram_0006921e @ ram:0006921e  (58 bytes)

void FUN_ram_0006921e(byte param_1)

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
ram:0006921e  zxb r6
ram:00069220  mov r6,r10
ram:00069222  cmp 0x1,r10
ram:00069224  bc 0x00069230
ram:00069226  be 0x0006923a
ram:00069228  cmp 0x3,r10
ram:0006922a  bc 0x00069244
ram:0006922c  be 0x0006924e
ram:0006922e  br 0x00069256
ram:00069230  LAB_ram_00069230: movea -0xe88,r0,r17
ram:00069234  set1 0x6,0x0[r17]
ram:00069238  br 0x00069256
ram:0006923a  LAB_ram_0006923a: movea -0xe86,r0,r16
ram:0006923e  set1 0x6,0x0[r16]
ram:00069242  br 0x00069256
ram:00069244  LAB_ram_00069244: movea -0xe84,r0,r15
ram:00069248  set1 0x6,0x0[r15]
ram:0006924c  br 0x00069256
ram:0006924e  LAB_ram_0006924e: movea -0xe82,r0,r14
ram:00069252  set1 0x6,0x0[r14]
ram:00069256  LAB_ram_00069256: jmp [lp]
*/
