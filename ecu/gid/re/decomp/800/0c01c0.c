// FUN_ram_000c01c0 @ ram:000c01c0  (86 bytes)

int FUN_ram_000c01c0(uint param_1)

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
ram:000c01c0  mov r6,r8
ram:000c01c2  movea 0x20,r0,r7
ram:000c01c6  mov r8,r12
ram:000c01c8  shr 0x10,r12
ram:000c01ca  setfne r6
ram:000c01ce  shl 0x4,r6
ram:000c01d0  shr r6,r8
ram:000c01d4  sub r6,r7
ram:000c01d6  mov r8,r11
ram:000c01d8  shr 0x8,r11
ram:000c01da  setfne r6
ram:000c01de  shl 0x3,r6
ram:000c01e0  shr r6,r8
ram:000c01e4  sub r6,r7
ram:000c01e6  mov r8,r10
ram:000c01e8  shr 0x4,r10
ram:000c01ea  setfne r6
ram:000c01ee  shl 0x2,r6
ram:000c01f0  shr r6,r8
ram:000c01f4  sub r6,r7
ram:000c01f6  mov r8,r9
ram:000c01f8  shr 0x2,r9
ram:000c01fa  setfne r6
ram:000c01fe  shl 0x1,r6
ram:000c0200  shr r6,r8
ram:000c0204  sub r6,r7
ram:000c0206  mov r8,r6
ram:000c0208  shr 0x1,r6
ram:000c020a  shr r6,r8
ram:000c020e  sub r6,r7
ram:000c0210  sub r8,r7
ram:000c0212  mov r7,r10
ram:000c0214  jmp [lp]
*/
