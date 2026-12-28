// int_to_float @ ram:000ba0d4  (144 bytes)

/* Soft float */

uint int_to_float(uint param_1)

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
ram:000ba0d4  mov r6,r7
ram:000ba0d6  sar 0x1f,r7
ram:000ba0d8  xor r7,r6
ram:000ba0da  sub r7,r6
ram:000ba0dc  shl 0x1f,r7
ram:000ba0de  LAB_ram_000ba0de: movea 0x9d,r0,r8
ram:000ba0e2  movea 0x1f,r0,r1
ram:000ba0e6  mov r6,r12
ram:000ba0e8  mov r12,r11
ram:000ba0ea  shr 0x10,r11
ram:000ba0ec  setfne r11
ram:000ba0f0  shl 0x4,r11
ram:000ba0f2  sub r11,r1
ram:000ba0f4  shr r11,r12
ram:000ba0f8  mov r12,r11
ram:000ba0fa  shr 0x8,r11
ram:000ba0fc  setfne r11
ram:000ba100  shl 0x3,r11
ram:000ba102  sub r11,r1
ram:000ba104  shr r11,r12
ram:000ba108  mov r12,r11
ram:000ba10a  shr 0x4,r11
ram:000ba10c  setfne r11
ram:000ba110  shl 0x2,r11
ram:000ba112  sub r11,r1
ram:000ba114  shr r11,r12
ram:000ba118  mov r12,r11
ram:000ba11a  shr 0x2,r11
ram:000ba11c  setfne r11
ram:000ba120  shl 0x1,r11
ram:000ba122  sub r11,r1
ram:000ba124  shr r11,r12
ram:000ba128  mov r12,r11
ram:000ba12a  shr 0x1,r11
ram:000ba12c  sub r11,r1
ram:000ba12e  shr r11,r12
ram:000ba132  shl r1,r6
ram:000ba136  sub r1,r8
ram:000ba138  shl 0x17,r8
ram:000ba13a  add -0x4,sp
ram:000ba13c  mov r7,r9
ram:000ba13e  cmp r0,r6
ram:000ba140  be 0x000ba15e
ram:000ba142  andi 0xff,r6,r7
ram:000ba146  shr 0x8,r6
ram:000ba148  add r8,r6
ram:000ba14a  or r9,r6
ram:000ba14c  mov r7,r10
ram:000ba14e  shr 0x7,r10
ram:000ba150  add r10,r6
ram:000ba152  addi -0x80,r7,r0
ram:000ba156  setfe r9
ram:000ba15a  not r9,r8
ram:000ba15c  and r8,r6
ram:000ba15e  LAB_ram_000ba15e: mov r6,r10
ram:000ba160  add 0x4,sp
ram:000ba162  jmp [lp]
*/
