// count_bits @ ram:00024e1c  (76 bytes)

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
      if (((&DAT_ram_000bd6d4)[uVar3] & *(byte *)(uVar2 + param_1)) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00024e1c  zxb r7
ram:00024e1e  mov 0x0,r8
ram:00024e20  mov 0x0,r9
ram:00024e22  br 0x00024e56
ram:00024e24  LAB_ram_00024e24: mov 0x0,r10
ram:00024e26  LAB_ram_00024e26: mov r9,r17
ram:00024e28  add r6,r17
ram:00024e2a  ld.bu 0x0[r17],r16
ram:00024e2e  mov 0xbd6d4,r14
ram:00024e34  mov r10,r15
ram:00024e36  add r14,r15
ram:00024e38  ld.bu 0x0[r15],r13
ram:00024e3c  mov r13,r12
ram:00024e3e  and r16,r12
ram:00024e40  cmp r0,r12
ram:00024e42  be 0x00024e48
ram:00024e44  add 0x1,r8
ram:00024e46  zxb r8
ram:00024e48  LAB_ram_00024e48: add 0x1,r10
ram:00024e4a  zxb r10
ram:00024e4c  mov r10,r11
ram:00024e4e  cmp 0x8,r11
ram:00024e50  bc 0x00024e26
ram:00024e52  add 0x1,r9
ram:00024e54  zxb r9
ram:00024e56  LAB_ram_00024e56: mov r9,r10
ram:00024e58  mov r7,r17
ram:00024e5a  cmp r17,r10
ram:00024e5c  bc 0x00024e24
ram:00024e5e  mov r8,r16
ram:00024e60  mov r16,r11
ram:00024e62  zxb r11
ram:00024e64  mov r11,r10
ram:00024e66  jmp [lp]
*/
