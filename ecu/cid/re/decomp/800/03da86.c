// CPriorityTable_FindLevel @ ram:0003da86  (62 bytes)

/* First place whose object has the asked number, 0x19 when there is none. The lower places of a
   chain have the number of its start, so 150, 140, 100, 25 (main) and 180, 140, 130, 40 (popup)
   cannot be asked for */

uint CPriorityTable_FindLevel(int param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  while ((uVar1 = 0x19, uVar2 < *(byte *)(param_1 + 100) &&
         (uVar1 = uVar2, **(char **)(uVar2 * 4 + param_1) != param_2))) {
    uVar2 = uVar2 + 1 & 0xff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003da86  zxb r7
ram:0003da88  movea 0x19,r0,r9
ram:0003da8c  mov 0x0,r10
ram:0003da8e  br 0x0003dab0
ram:0003da90  LAB_ram_0003da90: mov r10,r16
ram:0003da92  shl 0x2,r16
ram:0003da94  mov r16,r17
ram:0003da96  mov r17,r15
ram:0003da98  add r6,r15
ram:0003da9a  ld.w 0x0[r15],r11
ram:0003da9e  ld.bu 0x0[r11],r14
ram:0003daa2  mov r7,r13
ram:0003daa4  cmp r13,r14
ram:0003daa6  bne 0x0003daac
ram:0003daa8  mov r10,r9
ram:0003daaa  br 0x0003daba
ram:0003daac  LAB_ram_0003daac: add 0x1,r10
ram:0003daae  zxb r10
ram:0003dab0  LAB_ram_0003dab0: mov r10,r12
ram:0003dab2  ld.bu 0x64[r6],r11
ram:0003dab6  cmp r11,r12
ram:0003dab8  bc 0x0003da90
ram:0003daba  LAB_ram_0003daba: mov r9,r10
ram:0003dabc  mov r10,r11
ram:0003dabe  zxb r11
ram:0003dac0  mov r11,r10
ram:0003dac2  jmp [lp]
*/
