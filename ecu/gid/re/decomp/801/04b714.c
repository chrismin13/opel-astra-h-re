// FUN_ram_0004b714 @ ram:0004b714  (74 bytes)

uint FUN_ram_0004b714(int param_1,ushort param_2)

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
ram:0004b714  ld.hu 0x2fe[r6],r8
ram:0004b718  zxh r7
ram:0004b71a  mov r8,r10
ram:0004b71c  cmp r0,r10
ram:0004b71e  be 0x0004b75a
ram:0004b720  mov 0x0,r15
ram:0004b722  mov r8,r9
ram:0004b724  shl 0x1,r9
ram:0004b726  mov r9,r14
ram:0004b728  add r6,r14
ram:0004b72a  ld.hu -0x2[r14],r11
ram:0004b72e  br 0x0004b754
ram:0004b730  LAB_ram_0004b730: cmp r8,r15
ram:0004b732  bne 0x0004b738
ram:0004b734  mov 0x0,r15
ram:0004b736  br 0x0004b758
ram:0004b738  LAB_ram_0004b738: mov r9,r10
ram:0004b73a  add r6,r10
ram:0004b73c  ld.hu -0x2[r10],r17
ram:0004b740  mov r15,r16
ram:0004b742  shl 0x1,r16
ram:0004b744  add r6,r16
ram:0004b746  ld.hu 0x0[r16],r13
ram:0004b74a  add 0x1,r15
ram:0004b74c  zxb r15
ram:0004b74e  sub r13,r17
ram:0004b750  mov r17,r11
ram:0004b752  zxh r11
ram:0004b754  LAB_ram_0004b754: cmp r7,r11
ram:0004b756  bh 0x0004b730
ram:0004b758  LAB_ram_0004b758: mov r15,r10
ram:0004b75a  LAB_ram_0004b75a: zxb r10
ram:0004b75c  jmp [lp]
*/
