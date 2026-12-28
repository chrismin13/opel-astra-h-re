// eeprom_page_sum @ ram:0006b034  (100 bytes)

/* Checksum of a page: 15 words, high byte first, added */

short eeprom_page_sum(uint param_1)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  
  sVar2 = 0;
  uVar4 = (param_1 & 0xff) * 0x20;
  for (uVar1 = uVar4; uVar1 < uVar4 + 0x1e; uVar1 = uVar1 + 1 & 0xffff) {
    if ((uVar1 & 1) == 0) {
      uVar3 = (ushort)(byte)(&eeprom_copy)[uVar1] << 8;
    }
    else {
      uVar3 = (ushort)(byte)(&eeprom_copy)[uVar1];
    }
    sVar2 = sVar2 + uVar3;
  }
  return sVar2;
}


/* ---- disassembly ----
ram:0006b034  zxb r6
ram:0006b036  mov 0x0,r9
ram:0006b038  mov r6,r16
ram:0006b03a  shl 0x5,r16
ram:0006b03c  mov r16,r17
ram:0006b03e  mov r17,r15
ram:0006b040  zxh r15
ram:0006b042  mov r15,r7
ram:0006b044  mov r7,r8
ram:0006b046  br 0x0006b082
ram:0006b048  LAB_ram_0006b048: andi 0x1,r8,r14
ram:0006b04c  mov r14,r13
ram:0006b04e  cmp r0,r13
ram:0006b050  be 0x0006b068
ram:0006b052  mov 0x3ffa174,r11
ram:0006b058  mov r8,r12
ram:0006b05a  add r11,r12
ram:0006b05c  ld.bu 0x0[r12],r10
ram:0006b060  mov r10,r17
ram:0006b062  add r17,r9
ram:0006b064  zxh r9
ram:0006b066  br 0x0006b07e
ram:0006b068  LAB_ram_0006b068: mov 0x3ffa174,r15
ram:0006b06e  mov r8,r16
ram:0006b070  add r15,r16
ram:0006b072  ld.bu 0x0[r16],r14
ram:0006b076  mov r14,r13
ram:0006b078  shl 0x8,r13
ram:0006b07a  add r13,r9
ram:0006b07c  zxh r9
ram:0006b07e  LAB_ram_0006b07e: add 0x1,r8
ram:0006b080  zxh r8
ram:0006b082  LAB_ram_0006b082: mov r8,r12
ram:0006b084  mov r7,r11
ram:0006b086  addi 0x1e,r11,r10
ram:0006b08a  cmp r10,r12
ram:0006b08c  blt 0x0006b048
ram:0006b08e  mov r9,r17
ram:0006b090  mov r17,r11
ram:0006b092  zxh r11
ram:0006b094  mov r11,r10
ram:0006b096  jmp [lp]
*/
