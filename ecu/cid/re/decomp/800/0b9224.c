// int_to_float @ ram:000b9224  (144 bytes)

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
ram:000b9224  mov r6,r7
ram:000b9226  sar 0x1f,r7
ram:000b9228  xor r7,r6
ram:000b922a  sub r7,r6
ram:000b922c  shl 0x1f,r7
ram:000b922e  LAB_ram_000b922e: movea 0x9d,r0,r8
ram:000b9232  movea 0x1f,r0,r1
ram:000b9236  mov r6,r12
ram:000b9238  mov r12,r11
ram:000b923a  shr 0x10,r11
ram:000b923c  setfne r11
ram:000b9240  shl 0x4,r11
ram:000b9242  sub r11,r1
ram:000b9244  shr r11,r12
ram:000b9248  mov r12,r11
ram:000b924a  shr 0x8,r11
ram:000b924c  setfne r11
ram:000b9250  shl 0x3,r11
ram:000b9252  sub r11,r1
ram:000b9254  shr r11,r12
ram:000b9258  mov r12,r11
ram:000b925a  shr 0x4,r11
ram:000b925c  setfne r11
ram:000b9260  shl 0x2,r11
ram:000b9262  sub r11,r1
ram:000b9264  shr r11,r12
ram:000b9268  mov r12,r11
ram:000b926a  shr 0x2,r11
ram:000b926c  setfne r11
ram:000b9270  shl 0x1,r11
ram:000b9272  sub r11,r1
ram:000b9274  shr r11,r12
ram:000b9278  mov r12,r11
ram:000b927a  shr 0x1,r11
ram:000b927c  sub r11,r1
ram:000b927e  shr r11,r12
ram:000b9282  shl r1,r6
ram:000b9286  sub r1,r8
ram:000b9288  shl 0x17,r8
ram:000b928a  add -0x4,sp
ram:000b928c  mov r7,r9
ram:000b928e  cmp r0,r6
ram:000b9290  be 0x000b92ae
ram:000b9292  andi 0xff,r6,r7
ram:000b9296  shr 0x8,r6
ram:000b9298  add r8,r6
ram:000b929a  or r9,r6
ram:000b929c  mov r7,r10
ram:000b929e  shr 0x7,r10
ram:000b92a0  add r10,r6
ram:000b92a2  addi -0x80,r7,r0
ram:000b92a6  setfe r9
ram:000b92aa  not r9,r8
ram:000b92ac  and r8,r6
ram:000b92ae  LAB_ram_000b92ae: mov r6,r10
ram:000b92b0  add 0x4,sp
ram:000b92b2  jmp [lp]
*/
