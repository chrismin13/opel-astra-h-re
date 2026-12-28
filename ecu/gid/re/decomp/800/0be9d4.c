// FUN_ram_000be9d4 @ ram:000be9d4  (144 bytes)

uint FUN_ram_000be9d4(uint param_1)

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
ram:000be9d4  mov r6,r7
ram:000be9d6  sar 0x1f,r7
ram:000be9d8  xor r7,r6
ram:000be9da  sub r7,r6
ram:000be9dc  shl 0x1f,r7
ram:000be9de  LAB_ram_000be9de: movea 0x9d,r0,r8
ram:000be9e2  movea 0x1f,r0,r1
ram:000be9e6  mov r6,r12
ram:000be9e8  mov r12,r11
ram:000be9ea  shr 0x10,r11
ram:000be9ec  setfne r11
ram:000be9f0  shl 0x4,r11
ram:000be9f2  sub r11,r1
ram:000be9f4  shr r11,r12
ram:000be9f8  mov r12,r11
ram:000be9fa  shr 0x8,r11
ram:000be9fc  setfne r11
ram:000bea00  shl 0x3,r11
ram:000bea02  sub r11,r1
ram:000bea04  shr r11,r12
ram:000bea08  mov r12,r11
ram:000bea0a  shr 0x4,r11
ram:000bea0c  setfne r11
ram:000bea10  shl 0x2,r11
ram:000bea12  sub r11,r1
ram:000bea14  shr r11,r12
ram:000bea18  mov r12,r11
ram:000bea1a  shr 0x2,r11
ram:000bea1c  setfne r11
ram:000bea20  shl 0x1,r11
ram:000bea22  sub r11,r1
ram:000bea24  shr r11,r12
ram:000bea28  mov r12,r11
ram:000bea2a  shr 0x1,r11
ram:000bea2c  sub r11,r1
ram:000bea2e  shr r11,r12
ram:000bea32  shl r1,r6
ram:000bea36  sub r1,r8
ram:000bea38  shl 0x17,r8
ram:000bea3a  add -0x4,sp
ram:000bea3c  mov r7,r9
ram:000bea3e  cmp r0,r6
ram:000bea40  be 0x000bea5e
ram:000bea42  andi 0xff,r6,r7
ram:000bea46  shr 0x8,r6
ram:000bea48  add r8,r6
ram:000bea4a  or r9,r6
ram:000bea4c  mov r7,r10
ram:000bea4e  shr 0x7,r10
ram:000bea50  add r10,r6
ram:000bea52  addi -0x80,r7,r0
ram:000bea56  setfe r9
ram:000bea5a  not r9,r8
ram:000bea5c  and r8,r6
ram:000bea5e  LAB_ram_000bea5e: mov r6,r10
ram:000bea60  add 0x4,sp
ram:000bea62  jmp [lp]
*/
