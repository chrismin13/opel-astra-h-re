// int_to_double @ ram:000ba04c  (132 bytes)

/* Soft float */

undefined8 int_to_double(uint param_1)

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
ram:000ba04c  mov r6,r7
ram:000ba04e  sar 0x1f,r7
ram:000ba050  xor r7,r6
ram:000ba052  sub r7,r6
ram:000ba054  shl 0x1f,r7
ram:000ba056  LAB_ram_000ba056: movea 0x41d,r0,r8
ram:000ba05a  movea 0x1f,r0,r1
ram:000ba05e  mov r6,r12
ram:000ba060  mov r12,r11
ram:000ba062  shr 0x10,r11
ram:000ba064  setfne r11
ram:000ba068  shl 0x4,r11
ram:000ba06a  sub r11,r1
ram:000ba06c  shr r11,r12
ram:000ba070  mov r12,r11
ram:000ba072  shr 0x8,r11
ram:000ba074  setfne r11
ram:000ba078  shl 0x3,r11
ram:000ba07a  sub r11,r1
ram:000ba07c  shr r11,r12
ram:000ba080  mov r12,r11
ram:000ba082  shr 0x4,r11
ram:000ba084  setfne r11
ram:000ba088  shl 0x2,r11
ram:000ba08a  sub r11,r1
ram:000ba08c  shr r11,r12
ram:000ba090  mov r12,r11
ram:000ba092  shr 0x2,r11
ram:000ba094  setfne r11
ram:000ba098  shl 0x1,r11
ram:000ba09a  sub r11,r1
ram:000ba09c  shr r11,r12
ram:000ba0a0  mov r12,r11
ram:000ba0a2  shr 0x1,r11
ram:000ba0a4  sub r11,r1
ram:000ba0a6  shr r11,r12
ram:000ba0aa  shl r1,r6
ram:000ba0ae  sub r1,r8
ram:000ba0b0  shl 0x14,r8
ram:000ba0b2  add -0x8,sp
ram:000ba0b4  mov r6,r9
ram:000ba0b6  mov r7,r10
ram:000ba0b8  mov r9,r7
ram:000ba0ba  mov r7,r6
ram:000ba0bc  cmp r0,r9
ram:000ba0be  be 0x000ba0c8
ram:000ba0c0  shr 0xb,r6
ram:000ba0c2  shl 0x15,r7
ram:000ba0c4  add r8,r6
ram:000ba0c6  or r10,r6
ram:000ba0c8  LAB_ram_000ba0c8: mov r6,r11
ram:000ba0ca  mov r7,r10
ram:000ba0cc  add 0x8,sp
ram:000ba0ce  jmp [lp]
*/
