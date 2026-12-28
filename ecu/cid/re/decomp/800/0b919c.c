// int_to_double @ ram:000b919c  (132 bytes)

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
ram:000b919c  mov r6,r7
ram:000b919e  sar 0x1f,r7
ram:000b91a0  xor r7,r6
ram:000b91a2  sub r7,r6
ram:000b91a4  shl 0x1f,r7
ram:000b91a6  LAB_ram_000b91a6: movea 0x41d,r0,r8
ram:000b91aa  movea 0x1f,r0,r1
ram:000b91ae  mov r6,r12
ram:000b91b0  mov r12,r11
ram:000b91b2  shr 0x10,r11
ram:000b91b4  setfne r11
ram:000b91b8  shl 0x4,r11
ram:000b91ba  sub r11,r1
ram:000b91bc  shr r11,r12
ram:000b91c0  mov r12,r11
ram:000b91c2  shr 0x8,r11
ram:000b91c4  setfne r11
ram:000b91c8  shl 0x3,r11
ram:000b91ca  sub r11,r1
ram:000b91cc  shr r11,r12
ram:000b91d0  mov r12,r11
ram:000b91d2  shr 0x4,r11
ram:000b91d4  setfne r11
ram:000b91d8  shl 0x2,r11
ram:000b91da  sub r11,r1
ram:000b91dc  shr r11,r12
ram:000b91e0  mov r12,r11
ram:000b91e2  shr 0x2,r11
ram:000b91e4  setfne r11
ram:000b91e8  shl 0x1,r11
ram:000b91ea  sub r11,r1
ram:000b91ec  shr r11,r12
ram:000b91f0  mov r12,r11
ram:000b91f2  shr 0x1,r11
ram:000b91f4  sub r11,r1
ram:000b91f6  shr r11,r12
ram:000b91fa  shl r1,r6
ram:000b91fe  sub r1,r8
ram:000b9200  shl 0x14,r8
ram:000b9202  add -0x8,sp
ram:000b9204  mov r6,r9
ram:000b9206  mov r7,r10
ram:000b9208  mov r9,r7
ram:000b920a  mov r7,r6
ram:000b920c  cmp r0,r9
ram:000b920e  be 0x000b9218
ram:000b9210  shr 0xb,r6
ram:000b9212  shl 0x15,r7
ram:000b9214  add r8,r6
ram:000b9216  or r10,r6
ram:000b9218  LAB_ram_000b9218: mov r6,r11
ram:000b921a  mov r7,r10
ram:000b921c  add 0x8,sp
ram:000b921e  jmp [lp]
*/
