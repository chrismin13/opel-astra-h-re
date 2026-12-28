// FUN_ram_0004b6f2 @ ram:0004b6f2  (74 bytes)

uint FUN_ram_0004b6f2(int param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x2fe);
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = 0;
    uVar2 = *(ushort *)(uVar1 * 2 + param_1 + -2);
    while (param_2 < uVar2) {
      if (uVar3 == uVar1) {
        return 0;
      }
      iVar4 = uVar3 * 2;
      uVar3 = uVar3 + 1 & 0xff;
      uVar2 = *(short *)(uVar1 * 2 + param_1 + -2) - *(short *)(iVar4 + param_1);
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0004b6f2  ld.hu 0x2fe[r6],r8
ram:0004b6f6  zxh r7
ram:0004b6f8  mov r8,r10
ram:0004b6fa  cmp r0,r10
ram:0004b6fc  be 0x0004b738
ram:0004b6fe  mov 0x0,r15
ram:0004b700  mov r8,r9
ram:0004b702  shl 0x1,r9
ram:0004b704  mov r9,r14
ram:0004b706  add r6,r14
ram:0004b708  ld.hu -0x2[r14],r11
ram:0004b70c  br 0x0004b732
ram:0004b70e  LAB_ram_0004b70e: cmp r8,r15
ram:0004b710  bne 0x0004b716
ram:0004b712  mov 0x0,r15
ram:0004b714  br 0x0004b736
ram:0004b716  LAB_ram_0004b716: mov r9,r10
ram:0004b718  add r6,r10
ram:0004b71a  ld.hu -0x2[r10],r17
ram:0004b71e  mov r15,r16
ram:0004b720  shl 0x1,r16
ram:0004b722  add r6,r16
ram:0004b724  ld.hu 0x0[r16],r13
ram:0004b728  add 0x1,r15
ram:0004b72a  zxb r15
ram:0004b72c  sub r13,r17
ram:0004b72e  mov r17,r11
ram:0004b730  zxh r11
ram:0004b732  LAB_ram_0004b732: cmp r7,r11
ram:0004b734  bh 0x0004b70e
ram:0004b736  LAB_ram_0004b736: mov r15,r10
ram:0004b738  LAB_ram_0004b738: zxb r10
ram:0004b73a  jmp [lp]
*/
