// CPriorityTable_FindLevel @ ram:0003daa4  (62 bytes)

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
ram:0003daa4  zxb r7
ram:0003daa6  movea 0x19,r0,r9
ram:0003daaa  mov 0x0,r10
ram:0003daac  br 0x0003dace
ram:0003daae  LAB_ram_0003daae: mov r10,r16
ram:0003dab0  shl 0x2,r16
ram:0003dab2  mov r16,r17
ram:0003dab4  mov r17,r15
ram:0003dab6  add r6,r15
ram:0003dab8  ld.w 0x0[r15],r11
ram:0003dabc  ld.bu 0x0[r11],r14
ram:0003dac0  mov r7,r13
ram:0003dac2  cmp r13,r14
ram:0003dac4  bne 0x0003daca
ram:0003dac6  mov r10,r9
ram:0003dac8  br 0x0003dad8
ram:0003daca  LAB_ram_0003daca: add 0x1,r10
ram:0003dacc  zxb r10
ram:0003dace  LAB_ram_0003dace: mov r10,r12
ram:0003dad0  ld.bu 0x64[r6],r11
ram:0003dad4  cmp r11,r12
ram:0003dad6  bc 0x0003daae
ram:0003dad8  LAB_ram_0003dad8: mov r9,r10
ram:0003dada  mov r10,r11
ram:0003dadc  zxb r11
ram:0003dade  mov r11,r10
ram:0003dae0  jmp [lp]
*/
