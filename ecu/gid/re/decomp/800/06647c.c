// FUN_ram_0006647c @ ram:0006647c  (24 bytes)

char FUN_ram_0006647c(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = '\x03';
  if ((*(byte *)(param_2 + 1) & 8) == 0) {
    cVar1 = *(char *)(param_2 + 3) * '\x02' + '\x04';
  }
  return cVar1;
}


/* ---- disassembly ----
ram:0006647c  ld.b 0x1[r7],r17
ram:00066480  mov 0x3,r10
ram:00066482  shr 0x4,r17
ram:00066484  bc 0x00066492
ram:00066486  ld.bu 0x3[r7],r11
ram:0006648a  shl 0x1,r11
ram:0006648c  addi 0x4,r11,r10
ram:00066490  zxb r10
ram:00066492  LAB_ram_00066492: jmp [lp]
*/
