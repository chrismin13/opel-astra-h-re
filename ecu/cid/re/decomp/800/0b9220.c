// uint_to_float @ ram:000b9220  (4 bytes)

/* Soft float */

uint uint_to_float(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(param_1 >> 0x10 != 0);
  uVar5 = param_1 >> uVar1 * 0x10;
  uVar2 = (uint)(uVar5 >> 8 != 0);
  uVar5 = uVar5 >> uVar2 * 8;
  uVar3 = (uint)(uVar5 >> 4 != 0);
  uVar5 = uVar5 >> uVar3 * 4;
  uVar4 = (uint)(uVar5 >> 2 != 0);
  uVar2 = (uVar1 * -0x10 + 0x1f + uVar2 * -8 + uVar3 * -4 + uVar4 * -2) -
          ((uVar5 >> uVar4 * 2) >> 1);
  param_1 = param_1 << (uVar2 & 0x1f);
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = (param_1 >> 8) + (0x9d - uVar2) * 0x800000 + ((param_1 & 0xff) >> 7) &
            ~(uint)((param_1 & 0xff) == 0x80);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b9220  mov 0x0,r7
ram:000b9222  br 0x000b922e
*/
