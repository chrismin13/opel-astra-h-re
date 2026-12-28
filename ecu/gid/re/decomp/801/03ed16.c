// FUN_ram_0003ed16 @ ram:0003ed16  (74 bytes)

short FUN_ram_0003ed16(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 100); uVar2 = uVar2 + 1 & 0xff) {
    if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) != '\0') {
      sVar1 = sVar1 + (*(byte *)(uVar2 * 0xc + param_1 + 0x6f) & 3);
    }
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0003ed16  mov 0x0,r8
ram:0003ed18  mov 0x0,r9
ram:0003ed1a  br 0x0003ed4c
ram:0003ed1c  LAB_ram_0003ed1c: mulhi 0xc,r9,r17
ram:0003ed20  movea 0x6c,r6,r15
ram:0003ed24  mov r17,r16
ram:0003ed26  add r15,r16
ram:0003ed28  ld.bu 0x1[r16],r14
ram:0003ed2c  cmp r0,r14
ram:0003ed2e  be 0x0003ed48
ram:0003ed30  mulhi 0xc,r9,r13
ram:0003ed34  movea 0x6c,r6,r11
ram:0003ed38  mov r13,r12
ram:0003ed3a  add r11,r12
ram:0003ed3c  ld.bu 0x3[r12],r10
ram:0003ed40  andi 0x3,r10,r17
ram:0003ed44  add r17,r8
ram:0003ed46  zxh r8
ram:0003ed48  LAB_ram_0003ed48: add 0x1,r9
ram:0003ed4a  zxb r9
ram:0003ed4c  LAB_ram_0003ed4c: mov r9,r16
ram:0003ed4e  ld.bu 0x64[r6],r15
ram:0003ed52  cmp r15,r16
ram:0003ed54  bc 0x0003ed1c
ram:0003ed56  mov r8,r14
ram:0003ed58  mov r14,r11
ram:0003ed5a  zxh r11
ram:0003ed5c  mov r11,r10
ram:0003ed5e  jmp [lp]
*/
