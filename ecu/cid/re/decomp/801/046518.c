// TempSensor_BadInFirstReads @ ram:00046518  (52 bytes)

/* Out of the hard limits within the first 4 readings */

undefined4 TempSensor_BadInFirstReads(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((1 < *(uint *)(param_1 + 0x2c)) && (*(uint *)(param_1 + 0x2c) < 5)) &&
     ((*(ushort *)(param_1 + 0x20) <= *(ushort *)(param_1 + 4) ||
      (*(ushort *)(param_1 + 4) <= *(ushort *)(param_1 + 0x1e))))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00046518  mov 0x0,r10
ram:0004651a  ld.w 0x2c[r6],r17
ram:0004651e  cmp 0x1,r17
ram:00046520  bnh 0x00046544
ram:00046522  ld.w 0x2c[r6],r16
ram:00046526  cmp 0x4,r16
ram:00046528  bh 0x00046544
ram:0004652a  ld.hu 0x20[r6],r15
ram:0004652e  ld.hu 0x4[r6],r14
ram:00046532  cmp r14,r15
ram:00046534  bnh 0x00046542
ram:00046536  ld.hu 0x1e[r6],r13
ram:0004653a  ld.hu 0x4[r6],r12
ram:0004653e  cmp r12,r13
ram:00046540  bc 0x00046544
ram:00046542  LAB_ram_00046542: mov 0x1,r10
ram:00046544  LAB_ram_00046544: mov r10,r11
ram:00046546  zxb r11
ram:00046548  mov r11,r10
ram:0004654a  jmp [lp]
*/
