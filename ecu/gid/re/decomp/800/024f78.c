// FUN_ram_00024f78 @ ram:00024f78  (76 bytes)

char FUN_ram_00024f78(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = '\0';
  for (uVar2 = 0; uVar2 < (param_2 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    uVar3 = 0;
    do {
      if (((&DAT_ram_000c2178)[uVar3] & *(byte *)(uVar2 + param_1)) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00024f78  zxb r7
ram:00024f7a  mov 0x0,r8
ram:00024f7c  mov 0x0,r9
ram:00024f7e  br 0x00024fb2
ram:00024f80  LAB_ram_00024f80: mov 0x0,r10
ram:00024f82  LAB_ram_00024f82: mov r9,r17
ram:00024f84  add r6,r17
ram:00024f86  ld.bu 0x0[r17],r16
ram:00024f8a  mov 0xc2178,r14
ram:00024f90  mov r10,r15
ram:00024f92  add r14,r15
ram:00024f94  ld.bu 0x0[r15],r13
ram:00024f98  mov r13,r12
ram:00024f9a  and r16,r12
ram:00024f9c  cmp r0,r12
ram:00024f9e  be 0x00024fa4
ram:00024fa0  add 0x1,r8
ram:00024fa2  zxb r8
ram:00024fa4  LAB_ram_00024fa4: add 0x1,r10
ram:00024fa6  zxb r10
ram:00024fa8  mov r10,r11
ram:00024faa  cmp 0x8,r11
ram:00024fac  bc 0x00024f82
ram:00024fae  add 0x1,r9
ram:00024fb0  zxb r9
ram:00024fb2  LAB_ram_00024fb2: mov r9,r10
ram:00024fb4  mov r7,r17
ram:00024fb6  cmp r17,r10
ram:00024fb8  bc 0x00024f80
ram:00024fba  mov r8,r16
ram:00024fbc  mov r16,r11
ram:00024fbe  zxb r11
ram:00024fc0  mov r11,r10
ram:00024fc2  jmp [lp]
*/
