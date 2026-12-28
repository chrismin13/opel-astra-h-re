// Txt_CharsToDrop @ ram:000492aa  (74 bytes)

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
ram:000492aa  ld.hu 0x2fe[r6],r8
ram:000492ae  zxh r7
ram:000492b0  mov r8,r10
ram:000492b2  cmp r0,r10
ram:000492b4  be 0x000492f0
ram:000492b6  mov 0x0,r15
ram:000492b8  mov r8,r9
ram:000492ba  shl 0x1,r9
ram:000492bc  mov r9,r14
ram:000492be  add r6,r14
ram:000492c0  ld.hu -0x2[r14],r11
ram:000492c4  br 0x000492ea
ram:000492c6  LAB_ram_000492c6: cmp r8,r15
ram:000492c8  bne 0x000492ce
ram:000492ca  mov 0x0,r15
ram:000492cc  br 0x000492ee
ram:000492ce  LAB_ram_000492ce: mov r9,r10
ram:000492d0  add r6,r10
ram:000492d2  ld.hu -0x2[r10],r17
ram:000492d6  mov r15,r16
ram:000492d8  shl 0x1,r16
ram:000492da  add r6,r16
ram:000492dc  ld.hu 0x0[r16],r13
ram:000492e0  add 0x1,r15
ram:000492e2  zxb r15
ram:000492e4  sub r13,r17
ram:000492e6  mov r17,r11
ram:000492e8  zxh r11
ram:000492ea  LAB_ram_000492ea: cmp r7,r11
ram:000492ec  bh 0x000492c6
ram:000492ee  LAB_ram_000492ee: mov r15,r10
ram:000492f0  LAB_ram_000492f0: zxb r10
ram:000492f2  jmp [lp]
*/
