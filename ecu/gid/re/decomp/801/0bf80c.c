// FUN_ram_000bf80c @ ram:000bf80c  (132 bytes)

undefined8 FUN_ram_000bf80c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = (int)param_1 >> 0x1f;
  uVar1 = (param_1 ^ uVar2) - uVar2;
  uVar4 = (uint)(uVar1 >> 0x10 != 0);
  uVar8 = uVar1 >> uVar4 * 0x10;
  uVar5 = (uint)(uVar8 >> 8 != 0);
  uVar8 = uVar8 >> uVar5 * 8;
  uVar6 = (uint)(uVar8 >> 4 != 0);
  uVar8 = uVar8 >> uVar6 * 4;
  uVar7 = (uint)(uVar8 >> 2 != 0);
  uVar5 = (uVar4 * -0x10 + 0x1f + uVar5 * -8 + uVar6 * -4 + uVar7 * -2) -
          ((uVar8 >> uVar7 * 2) >> 1);
  uVar1 = uVar1 << (uVar5 & 0x1f);
  uVar4 = 0;
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = uVar1 << 0x15;
    uVar4 = (uVar1 >> 0xb) + (0x41d - uVar5) * 0x100000 | uVar2 << 0x1f;
  }
  return CONCAT44(iVar3,uVar4);
}


/* ---- disassembly ----
ram:000bf80c  mov r6,r7
ram:000bf80e  sar 0x1f,r7
ram:000bf810  xor r7,r6
ram:000bf812  sub r7,r6
ram:000bf814  shl 0x1f,r7
ram:000bf816  LAB_ram_000bf816: movea 0x41d,r0,r8
ram:000bf81a  movea 0x1f,r0,r1
ram:000bf81e  mov r6,r12
ram:000bf820  mov r12,r11
ram:000bf822  shr 0x10,r11
ram:000bf824  setfne r11
ram:000bf828  shl 0x4,r11
ram:000bf82a  sub r11,r1
ram:000bf82c  shr r11,r12
ram:000bf830  mov r12,r11
ram:000bf832  shr 0x8,r11
ram:000bf834  setfne r11
ram:000bf838  shl 0x3,r11
ram:000bf83a  sub r11,r1
ram:000bf83c  shr r11,r12
ram:000bf840  mov r12,r11
ram:000bf842  shr 0x4,r11
ram:000bf844  setfne r11
ram:000bf848  shl 0x2,r11
ram:000bf84a  sub r11,r1
ram:000bf84c  shr r11,r12
ram:000bf850  mov r12,r11
ram:000bf852  shr 0x2,r11
ram:000bf854  setfne r11
ram:000bf858  shl 0x1,r11
ram:000bf85a  sub r11,r1
ram:000bf85c  shr r11,r12
ram:000bf860  mov r12,r11
ram:000bf862  shr 0x1,r11
ram:000bf864  sub r11,r1
ram:000bf866  shr r11,r12
ram:000bf86a  shl r1,r6
ram:000bf86e  sub r1,r8
ram:000bf870  shl 0x14,r8
ram:000bf872  add -0x8,sp
ram:000bf874  mov r6,r9
ram:000bf876  mov r7,r10
ram:000bf878  mov r9,r7
ram:000bf87a  mov r7,r6
ram:000bf87c  cmp r0,r9
ram:000bf87e  be 0x000bf888
ram:000bf880  shr 0xb,r6
ram:000bf882  shl 0x15,r7
ram:000bf884  add r8,r6
ram:000bf886  or r10,r6
ram:000bf888  LAB_ram_000bf888: mov r6,r11
ram:000bf88a  mov r7,r10
ram:000bf88c  add 0x8,sp
ram:000bf88e  jmp [lp]
*/
