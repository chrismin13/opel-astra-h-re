// Wod_ItemLength @ ram:00064d6a  (24 bytes)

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
ram:00064d6a  ld.b 0x1[r7],r17
ram:00064d6e  mov 0x3,r10
ram:00064d70  shr 0x4,r17
ram:00064d72  bc 0x00064d80
ram:00064d74  ld.bu 0x3[r7],r11
ram:00064d78  shl 0x1,r11
ram:00064d7a  addi 0x4,r11,r10
ram:00064d7e  zxb r10
ram:00064d80  LAB_ram_00064d80: jmp [lp]
*/
