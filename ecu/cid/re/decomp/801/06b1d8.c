// eeprom_page_sum @ ram:0006b1d8  (100 bytes)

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
ram:0006b1d8  zxb r6
ram:0006b1da  mov 0x0,r9
ram:0006b1dc  mov r6,r16
ram:0006b1de  shl 0x5,r16
ram:0006b1e0  mov r16,r17
ram:0006b1e2  mov r17,r15
ram:0006b1e4  zxh r15
ram:0006b1e6  mov r15,r7
ram:0006b1e8  mov r7,r8
ram:0006b1ea  br 0x0006b226
ram:0006b1ec  LAB_ram_0006b1ec: andi 0x1,r8,r14
ram:0006b1f0  mov r14,r13
ram:0006b1f2  cmp r0,r13
ram:0006b1f4  be 0x0006b20c
ram:0006b1f6  mov 0x3ffa174,r11
ram:0006b1fc  mov r8,r12
ram:0006b1fe  add r11,r12
ram:0006b200  ld.bu 0x0[r12],r10
ram:0006b204  mov r10,r17
ram:0006b206  add r17,r9
ram:0006b208  zxh r9
ram:0006b20a  br 0x0006b222
ram:0006b20c  LAB_ram_0006b20c: mov 0x3ffa174,r15
ram:0006b212  mov r8,r16
ram:0006b214  add r15,r16
ram:0006b216  ld.bu 0x0[r16],r14
ram:0006b21a  mov r14,r13
ram:0006b21c  shl 0x8,r13
ram:0006b21e  add r13,r9
ram:0006b220  zxh r9
ram:0006b222  LAB_ram_0006b222: add 0x1,r8
ram:0006b224  zxh r8
ram:0006b226  LAB_ram_0006b226: mov r8,r12
ram:0006b228  mov r7,r11
ram:0006b22a  addi 0x1e,r11,r10
ram:0006b22e  cmp r10,r12
ram:0006b230  blt 0x0006b1ec
ram:0006b232  mov r9,r17
ram:0006b234  mov r17,r11
ram:0006b236  zxh r11
ram:0006b238  mov r11,r10
ram:0006b23a  jmp [lp]
*/
