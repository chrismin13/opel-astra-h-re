// count_leading_zeros @ ram:000bb704  (86 bytes)

/* 32 bit */

int count_leading_zeros(uint param_1)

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
ram:000bb704  mov r6,r8
ram:000bb706  movea 0x20,r0,r7
ram:000bb70a  mov r8,r12
ram:000bb70c  shr 0x10,r12
ram:000bb70e  setfne r6
ram:000bb712  shl 0x4,r6
ram:000bb714  shr r6,r8
ram:000bb718  sub r6,r7
ram:000bb71a  mov r8,r11
ram:000bb71c  shr 0x8,r11
ram:000bb71e  setfne r6
ram:000bb722  shl 0x3,r6
ram:000bb724  shr r6,r8
ram:000bb728  sub r6,r7
ram:000bb72a  mov r8,r10
ram:000bb72c  shr 0x4,r10
ram:000bb72e  setfne r6
ram:000bb732  shl 0x2,r6
ram:000bb734  shr r6,r8
ram:000bb738  sub r6,r7
ram:000bb73a  mov r8,r9
ram:000bb73c  shr 0x2,r9
ram:000bb73e  setfne r6
ram:000bb742  shl 0x1,r6
ram:000bb744  shr r6,r8
ram:000bb748  sub r6,r7
ram:000bb74a  mov r8,r6
ram:000bb74c  shr 0x1,r6
ram:000bb74e  shr r6,r8
ram:000bb752  sub r6,r7
ram:000bb754  sub r8,r7
ram:000bb756  mov r7,r10
ram:000bb758  jmp [lp]
*/
