// FUN_ram_000bf894 @ ram:000bf894  (144 bytes)

uint FUN_ram_000bf894(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = (int)param_1 >> 0x1f;
  uVar1 = (param_1 ^ uVar2) - uVar2;
  uVar3 = (uint)(uVar1 >> 0x10 != 0);
  uVar7 = uVar1 >> uVar3 * 0x10;
  uVar4 = (uint)(uVar7 >> 8 != 0);
  uVar7 = uVar7 >> uVar4 * 8;
  uVar5 = (uint)(uVar7 >> 4 != 0);
  uVar7 = uVar7 >> uVar5 * 4;
  uVar6 = (uint)(uVar7 >> 2 != 0);
  uVar4 = (uVar3 * -0x10 + 0x1f + uVar4 * -8 + uVar5 * -4 + uVar6 * -2) -
          ((uVar7 >> uVar6 * 2) >> 1);
  uVar1 = uVar1 << (uVar4 & 0x1f);
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = ((uVar1 >> 8) + (0x9d - uVar4) * 0x800000 | uVar2 << 0x1f) + ((uVar1 & 0xff) >> 7) &
            ~(uint)((uVar1 & 0xff) == 0x80);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000bf894  mov r6,r7
ram:000bf896  sar 0x1f,r7
ram:000bf898  xor r7,r6
ram:000bf89a  sub r7,r6
ram:000bf89c  shl 0x1f,r7
ram:000bf89e  LAB_ram_000bf89e: movea 0x9d,r0,r8
ram:000bf8a2  movea 0x1f,r0,r1
ram:000bf8a6  mov r6,r12
ram:000bf8a8  mov r12,r11
ram:000bf8aa  shr 0x10,r11
ram:000bf8ac  setfne r11
ram:000bf8b0  shl 0x4,r11
ram:000bf8b2  sub r11,r1
ram:000bf8b4  shr r11,r12
ram:000bf8b8  mov r12,r11
ram:000bf8ba  shr 0x8,r11
ram:000bf8bc  setfne r11
ram:000bf8c0  shl 0x3,r11
ram:000bf8c2  sub r11,r1
ram:000bf8c4  shr r11,r12
ram:000bf8c8  mov r12,r11
ram:000bf8ca  shr 0x4,r11
ram:000bf8cc  setfne r11
ram:000bf8d0  shl 0x2,r11
ram:000bf8d2  sub r11,r1
ram:000bf8d4  shr r11,r12
ram:000bf8d8  mov r12,r11
ram:000bf8da  shr 0x2,r11
ram:000bf8dc  setfne r11
ram:000bf8e0  shl 0x1,r11
ram:000bf8e2  sub r11,r1
ram:000bf8e4  shr r11,r12
ram:000bf8e8  mov r12,r11
ram:000bf8ea  shr 0x1,r11
ram:000bf8ec  sub r11,r1
ram:000bf8ee  shr r11,r12
ram:000bf8f2  shl r1,r6
ram:000bf8f6  sub r1,r8
ram:000bf8f8  shl 0x17,r8
ram:000bf8fa  add -0x4,sp
ram:000bf8fc  mov r7,r9
ram:000bf8fe  cmp r0,r6
ram:000bf900  be 0x000bf91e
ram:000bf902  andi 0xff,r6,r7
ram:000bf906  shr 0x8,r6
ram:000bf908  add r8,r6
ram:000bf90a  or r9,r6
ram:000bf90c  mov r7,r10
ram:000bf90e  shr 0x7,r10
ram:000bf910  add r10,r6
ram:000bf912  addi -0x80,r7,r0
ram:000bf916  setfe r9
ram:000bf91a  not r9,r8
ram:000bf91c  and r8,r6
ram:000bf91e  LAB_ram_000bf91e: mov r6,r10
ram:000bf920  add 0x4,sp
ram:000bf922  jmp [lp]
*/
