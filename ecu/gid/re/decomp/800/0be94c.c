// FUN_ram_000be94c @ ram:000be94c  (132 bytes)

undefined8 FUN_ram_000be94c(uint param_1)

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
ram:000be94c  mov r6,r7
ram:000be94e  sar 0x1f,r7
ram:000be950  xor r7,r6
ram:000be952  sub r7,r6
ram:000be954  shl 0x1f,r7
ram:000be956  LAB_ram_000be956: movea 0x41d,r0,r8
ram:000be95a  movea 0x1f,r0,r1
ram:000be95e  mov r6,r12
ram:000be960  mov r12,r11
ram:000be962  shr 0x10,r11
ram:000be964  setfne r11
ram:000be968  shl 0x4,r11
ram:000be96a  sub r11,r1
ram:000be96c  shr r11,r12
ram:000be970  mov r12,r11
ram:000be972  shr 0x8,r11
ram:000be974  setfne r11
ram:000be978  shl 0x3,r11
ram:000be97a  sub r11,r1
ram:000be97c  shr r11,r12
ram:000be980  mov r12,r11
ram:000be982  shr 0x4,r11
ram:000be984  setfne r11
ram:000be988  shl 0x2,r11
ram:000be98a  sub r11,r1
ram:000be98c  shr r11,r12
ram:000be990  mov r12,r11
ram:000be992  shr 0x2,r11
ram:000be994  setfne r11
ram:000be998  shl 0x1,r11
ram:000be99a  sub r11,r1
ram:000be99c  shr r11,r12
ram:000be9a0  mov r12,r11
ram:000be9a2  shr 0x1,r11
ram:000be9a4  sub r11,r1
ram:000be9a6  shr r11,r12
ram:000be9aa  shl r1,r6
ram:000be9ae  sub r1,r8
ram:000be9b0  shl 0x14,r8
ram:000be9b2  add -0x8,sp
ram:000be9b4  mov r6,r9
ram:000be9b6  mov r7,r10
ram:000be9b8  mov r9,r7
ram:000be9ba  mov r7,r6
ram:000be9bc  cmp r0,r9
ram:000be9be  be 0x000be9c8
ram:000be9c0  shr 0xb,r6
ram:000be9c2  shl 0x15,r7
ram:000be9c4  add r8,r6
ram:000be9c6  or r10,r6
ram:000be9c8  LAB_ram_000be9c8: mov r6,r11
ram:000be9ca  mov r7,r10
ram:000be9cc  add 0x8,sp
ram:000be9ce  jmp [lp]
*/
