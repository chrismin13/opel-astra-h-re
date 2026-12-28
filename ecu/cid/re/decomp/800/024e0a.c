// count_bits @ ram:00024e0a  (76 bytes)

/* Number of set bits */

char count_bits(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = '\0';
  for (uVar2 = 0; uVar2 < (param_2 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    uVar3 = 0;
    do {
      if (((&DAT_ram_000bc808)[uVar3] & *(byte *)(uVar2 + param_1)) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00024e0a  zxb r7
ram:00024e0c  mov 0x0,r8
ram:00024e0e  mov 0x0,r9
ram:00024e10  br 0x00024e44
ram:00024e12  LAB_ram_00024e12: mov 0x0,r10
ram:00024e14  LAB_ram_00024e14: mov r9,r17
ram:00024e16  add r6,r17
ram:00024e18  ld.bu 0x0[r17],r16
ram:00024e1c  mov 0xbc808,r14
ram:00024e22  mov r10,r15
ram:00024e24  add r14,r15
ram:00024e26  ld.bu 0x0[r15],r13
ram:00024e2a  mov r13,r12
ram:00024e2c  and r16,r12
ram:00024e2e  cmp r0,r12
ram:00024e30  be 0x00024e36
ram:00024e32  add 0x1,r8
ram:00024e34  zxb r8
ram:00024e36  LAB_ram_00024e36: add 0x1,r10
ram:00024e38  zxb r10
ram:00024e3a  mov r10,r11
ram:00024e3c  cmp 0x8,r11
ram:00024e3e  bc 0x00024e14
ram:00024e40  add 0x1,r9
ram:00024e42  zxb r9
ram:00024e44  LAB_ram_00024e44: mov r9,r10
ram:00024e46  mov r7,r17
ram:00024e48  cmp r17,r10
ram:00024e4a  bc 0x00024e12
ram:00024e4c  mov r8,r16
ram:00024e4e  mov r16,r11
ram:00024e50  zxb r11
ram:00024e52  mov r11,r10
ram:00024e54  jmp [lp]
*/
