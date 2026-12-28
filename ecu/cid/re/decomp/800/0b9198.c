// uint_to_double @ ram:000b9198  (4 bytes)

/* Soft float */

undefined8 uint_to_double(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = (uint)(param_1 >> 0x10 != 0);
  uVar7 = param_1 >> uVar3 * 0x10;
  uVar4 = (uint)(uVar7 >> 8 != 0);
  uVar7 = uVar7 >> uVar4 * 8;
  uVar5 = (uint)(uVar7 >> 4 != 0);
  uVar7 = uVar7 >> uVar5 * 4;
  uVar6 = (uint)(uVar7 >> 2 != 0);
  uVar3 = (uVar3 * -0x10 + 0x1f + uVar4 * -8 + uVar5 * -4 + uVar6 * -2) -
          ((uVar7 >> uVar6 * 2) >> 1);
  param_1 = param_1 << (uVar3 & 0x1f);
  iVar1 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = param_1 << 0x15;
    iVar1 = (param_1 >> 0xb) + (0x41d - uVar3) * 0x100000;
  }
  return CONCAT44(iVar2,iVar1);
}


/* ---- disassembly ----
ram:000b9198  mov 0x0,r7
ram:000b919a  br 0x000b91a6
*/
