// Txt_CharsToDrop @ ram:000491a0  (74 bytes)

/* how many characters must go at the front so that the end fits */

uint Txt_CharsToDrop(int param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x2fe);
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = 0;
    uVar2 = *(ushort *)(uVar1 * 2 + param_1 + -2);
    while (param_2 < uVar2) {
      if (uVar3 == uVar1) {
        return 0;
      }
      iVar4 = uVar3 * 2;
      uVar3 = uVar3 + 1 & 0xff;
      uVar2 = *(short *)(uVar1 * 2 + param_1 + -2) - *(short *)(iVar4 + param_1);
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000491a0  ld.hu 0x2fe[r6],r8
ram:000491a4  zxh r7
ram:000491a6  mov r8,r10
ram:000491a8  cmp r0,r10
ram:000491aa  be 0x000491e6
ram:000491ac  mov 0x0,r15
ram:000491ae  mov r8,r9
ram:000491b0  shl 0x1,r9
ram:000491b2  mov r9,r14
ram:000491b4  add r6,r14
ram:000491b6  ld.hu -0x2[r14],r11
ram:000491ba  br 0x000491e0
ram:000491bc  LAB_ram_000491bc: cmp r8,r15
ram:000491be  bne 0x000491c4
ram:000491c0  mov 0x0,r15
ram:000491c2  br 0x000491e4
ram:000491c4  LAB_ram_000491c4: mov r9,r10
ram:000491c6  add r6,r10
ram:000491c8  ld.hu -0x2[r10],r17
ram:000491cc  mov r15,r16
ram:000491ce  shl 0x1,r16
ram:000491d0  add r6,r16
ram:000491d2  ld.hu 0x0[r16],r13
ram:000491d6  add 0x1,r15
ram:000491d8  zxb r15
ram:000491da  sub r13,r17
ram:000491dc  mov r17,r11
ram:000491de  zxh r11
ram:000491e0  LAB_ram_000491e0: cmp r7,r11
ram:000491e2  bh 0x000491bc
ram:000491e4  LAB_ram_000491e4: mov r15,r10
ram:000491e6  LAB_ram_000491e6: zxb r10
ram:000491e8  jmp [lp]
*/
