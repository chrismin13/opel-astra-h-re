// TempSensor_BadInFirstReads @ ram:00046414  (46 bytes)

/* Out of the hard limits within the first 4 readings */

undefined4 TempSensor_BadInFirstReads(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x2c) < 4) &&
     ((*(ushort *)(param_1 + 0x20) <= *(ushort *)(param_1 + 4) ||
      (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 0x1e))))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00046414  mov 0x0,r10
ram:00046416  ld.w 0x2c[r6],r17
ram:0004641a  cmp 0x3,r17
ram:0004641c  bh 0x00046438
ram:0004641e  ld.hu 0x20[r6],r16
ram:00046422  ld.hu 0x4[r6],r15
ram:00046426  cmp r15,r16
ram:00046428  bnh 0x00046436
ram:0004642a  ld.hu 0x1e[r6],r14
ram:0004642e  ld.hu 0x4[r6],r13
ram:00046432  cmp r13,r14
ram:00046434  bc 0x00046438
ram:00046436  LAB_ram_00046436: mov 0x1,r10
ram:00046438  LAB_ram_00046438: mov r10,r12
ram:0004643a  mov r12,r11
ram:0004643c  zxb r11
ram:0004643e  mov r11,r10
ram:00046440  jmp [lp]
*/
