// FUN_ram_00024fb0 @ ram:00024fb0  (76 bytes)

char FUN_ram_00024fb0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = '\0';
  for (uVar2 = 0; uVar2 < (param_2 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    uVar3 = 0;
    do {
      if (((&DAT_ram_000c3054)[uVar3] & *(byte *)(uVar2 + param_1)) != 0) {
        cVar1 = cVar1 + '\x01';
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00024fb0  zxb r7
ram:00024fb2  mov 0x0,r8
ram:00024fb4  mov 0x0,r9
ram:00024fb6  br 0x00024fea
ram:00024fb8  LAB_ram_00024fb8: mov 0x0,r10
ram:00024fba  LAB_ram_00024fba: mov r9,r17
ram:00024fbc  add r6,r17
ram:00024fbe  ld.bu 0x0[r17],r16
ram:00024fc2  mov 0xc3054,r14
ram:00024fc8  mov r10,r15
ram:00024fca  add r14,r15
ram:00024fcc  ld.bu 0x0[r15],r13
ram:00024fd0  mov r13,r12
ram:00024fd2  and r16,r12
ram:00024fd4  cmp r0,r12
ram:00024fd6  be 0x00024fdc
ram:00024fd8  add 0x1,r8
ram:00024fda  zxb r8
ram:00024fdc  LAB_ram_00024fdc: add 0x1,r10
ram:00024fde  zxb r10
ram:00024fe0  mov r10,r11
ram:00024fe2  cmp 0x8,r11
ram:00024fe4  bc 0x00024fba
ram:00024fe6  add 0x1,r9
ram:00024fe8  zxb r9
ram:00024fea  LAB_ram_00024fea: mov r9,r10
ram:00024fec  mov r7,r17
ram:00024fee  cmp r17,r10
ram:00024ff0  bc 0x00024fb8
ram:00024ff2  mov r8,r16
ram:00024ff4  mov r16,r11
ram:00024ff6  zxb r11
ram:00024ff8  mov r11,r10
ram:00024ffa  jmp [lp]
*/
