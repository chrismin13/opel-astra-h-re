// Wod_ItemLength @ ram:00064e8c  (24 bytes)

char Wod_ItemLength(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = '\x03';
  if ((*(byte *)(param_2 + 1) & 8) == 0) {
    cVar1 = *(char *)(param_2 + 3) * '\x02' + '\x04';
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00064e8c  ld.b 0x1[r7],r17
ram:00064e90  mov 0x3,r10
ram:00064e92  shr 0x4,r17
ram:00064e94  bc 0x00064ea2
ram:00064e96  ld.bu 0x3[r7],r11
ram:00064e9a  shl 0x1,r11
ram:00064e9c  addi 0x4,r11,r10
ram:00064ea0  zxb r10
ram:00064ea2  LAB_ram_00064ea2: jmp [lp]
*/
