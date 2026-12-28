// FUN_ram_000c1080 @ ram:000c1080  (86 bytes)

int FUN_ram_000c1080(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(param_1 >> 0x10 != 0);
  param_1 = param_1 >> uVar1 * 0x10;
  uVar2 = (uint)(param_1 >> 8 != 0);
  param_1 = param_1 >> uVar2 * 8;
  uVar3 = (uint)(param_1 >> 4 != 0);
  param_1 = param_1 >> uVar3 * 4;
  uVar4 = (uint)(param_1 >> 2 != 0);
  param_1 = param_1 >> uVar4 * 2;
  uVar5 = param_1 >> 1;
  return ((uVar1 * -0x10 + 0x20 + uVar2 * -8 + uVar3 * -4 + uVar4 * -2) - uVar5) -
         (param_1 >> (uVar5 & 0x1f));
}


/* ---- disassembly ----
ram:000c1080  mov r6,r8
ram:000c1082  movea 0x20,r0,r7
ram:000c1086  mov r8,r12
ram:000c1088  shr 0x10,r12
ram:000c108a  setfne r6
ram:000c108e  shl 0x4,r6
ram:000c1090  shr r6,r8
ram:000c1094  sub r6,r7
ram:000c1096  mov r8,r11
ram:000c1098  shr 0x8,r11
ram:000c109a  setfne r6
ram:000c109e  shl 0x3,r6
ram:000c10a0  shr r6,r8
ram:000c10a4  sub r6,r7
ram:000c10a6  mov r8,r10
ram:000c10a8  shr 0x4,r10
ram:000c10aa  setfne r6
ram:000c10ae  shl 0x2,r6
ram:000c10b0  shr r6,r8
ram:000c10b4  sub r6,r7
ram:000c10b6  mov r8,r9
ram:000c10b8  shr 0x2,r9
ram:000c10ba  setfne r6
ram:000c10be  shl 0x1,r6
ram:000c10c0  shr r6,r8
ram:000c10c4  sub r6,r7
ram:000c10c6  mov r8,r6
ram:000c10c8  shr 0x1,r6
ram:000c10ca  shr r6,r8
ram:000c10ce  sub r6,r7
ram:000c10d0  sub r8,r7
ram:000c10d2  mov r7,r10
ram:000c10d4  jmp [lp]
*/
