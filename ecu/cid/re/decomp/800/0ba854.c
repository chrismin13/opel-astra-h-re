// count_leading_zeros @ ram:000ba854  (86 bytes)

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
ram:000ba854  mov r6,r8
ram:000ba856  movea 0x20,r0,r7
ram:000ba85a  mov r8,r12
ram:000ba85c  shr 0x10,r12
ram:000ba85e  setfne r6
ram:000ba862  shl 0x4,r6
ram:000ba864  shr r6,r8
ram:000ba868  sub r6,r7
ram:000ba86a  mov r8,r11
ram:000ba86c  shr 0x8,r11
ram:000ba86e  setfne r6
ram:000ba872  shl 0x3,r6
ram:000ba874  shr r6,r8
ram:000ba878  sub r6,r7
ram:000ba87a  mov r8,r10
ram:000ba87c  shr 0x4,r10
ram:000ba87e  setfne r6
ram:000ba882  shl 0x2,r6
ram:000ba884  shr r6,r8
ram:000ba888  sub r6,r7
ram:000ba88a  mov r8,r9
ram:000ba88c  shr 0x2,r9
ram:000ba88e  setfne r6
ram:000ba892  shl 0x1,r6
ram:000ba894  shr r6,r8
ram:000ba898  sub r6,r7
ram:000ba89a  mov r8,r6
ram:000ba89c  shr 0x1,r6
ram:000ba89e  shr r6,r8
ram:000ba8a2  sub r6,r7
ram:000ba8a4  sub r8,r7
ram:000ba8a6  mov r7,r10
ram:000ba8a8  jmp [lp]
*/
