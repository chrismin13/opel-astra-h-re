// CList_Prefetch @ ram:00053a4c  (330 bytes)

/* asks for 8 more entries when fewer than 18 loaded ones (single line: 7) are left above or below
   the window; keeps up to 72 (28) */

void CList_Prefetch(int param_1)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  
  iVar8 = 0x12;
  uVar9 = 0x48;
  uVar4 = 0x24 - (*(ushort *)(param_1 + 0x6f8) >> 1) & 0xffff;
  iVar6 = (uint)*(ushort *)(param_1 + 0x6f0) - (uint)*(ushort *)(param_1 + 0x704);
  iVar5 = (*(ushort *)(param_1 + 0x706) + 1) -
          ((uint)*(ushort *)(param_1 + 0x6f8) + (uint)*(ushort *)(param_1 + 0x6f0));
  if (*(char *)(param_1 + 0x6fe) != '\0') {
    iVar8 = 7;
    uVar4 = 0xe;
    uVar9 = 0x1c;
  }
  if (((iVar6 < iVar8) && (*(ushort *)(param_1 + 0x704) != 0)) ||
     ((iVar5 < iVar8 && ((uint)*(ushort *)(param_1 + 0x706) < (uint)*(ushort *)(param_1 + 0x6f4)))))
  {
    *(undefined1 *)(param_1 + 0x919) = 1;
  }
  if (*(char *)(param_1 + 0x919) == '\0') {
    return;
  }
  bVar3 = false;
  if (((iVar6 < iVar5) && (iVar6 < (int)uVar4)) && (*(short *)(param_1 + 0x704) != 0)) {
LAB_ram_00053b10:
    uVar7 = (uint)*(ushort *)(param_1 + 0x704);
    uVar4 = (uint)(7 < uVar7) * 8 + uVar7 * (7 >= uVar7);
    if (uVar4 != 0) {
      if (((uint)*(ushort *)(param_1 + 0x932) == uVar7 - uVar4) &&
         (*(byte *)(param_1 + 0x934) == uVar4)) {
        return;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
      CList_RequestEntries(param_1,*(ushort *)(param_1 + 0x704) - uVar4 & 0xffff,uVar4 & 0xff);
      return;
    }
  }
  else {
    if ((iVar5 < (int)uVar4) && (*(ushort *)(param_1 + 0x706) < *(ushort *)(param_1 + 0x6f4))) {
LAB_ram_00053b0c:
      bVar3 = true;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x706);
      sVar2 = *(short *)(param_1 + 0x704);
      if ((ushort)(uVar1 - sVar2) < uVar9) {
        if ((iVar6 < iVar5) && (sVar2 != 0)) goto LAB_ram_00053b10;
        if (uVar1 < *(ushort *)(param_1 + 0x6f4)) goto LAB_ram_00053b0c;
        if ((ushort)(uVar1 - sVar2) < uVar9) {
          if (sVar2 != 0) goto LAB_ram_00053b10;
          if (*(ushort *)(param_1 + 0x6f4) != uVar1) goto LAB_ram_00053b0c;
        }
      }
    }
    if (!bVar3) {
      *(bool *)(param_1 + 0x919) = bVar3;
      return;
    }
    iVar5 = (uint)*(ushort *)(param_1 + 0x808) - (uint)*(ushort *)(param_1 + 0x706);
    uVar4 = (uint)(7 < iVar5) * 8 + iVar5 * (uint)(7 >= iVar5);
    if (uVar4 != 0) {
      if (((uint)*(ushort *)(param_1 + 0x932) == (uint)*(ushort *)(param_1 + 0x706)) &&
         (*(byte *)(param_1 + 0x934) == uVar4)) {
        return;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
      CList_RequestEntries(param_1,*(undefined2 *)(param_1 + 0x706),uVar4 & 0xff);
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x919) = 0;
  return;
}


/* ---- disassembly ----
ram:00053a4c  add -0x8,sp
ram:00053a4e  st.w lp,0x4[sp]
ram:00053a52  st.w r29,0x0[sp]
ram:00053a56  mov r6,r9
ram:00053a58  ld.hu 0x6f8[r9],r15
ram:00053a5c  movea 0x12,r0,r11
ram:00053a60  ld.hu 0x704[r9],r10
ram:00053a64  movea 0x48,r0,lp
ram:00053a68  mov r15,r12
ram:00053a6a  shr 0x1,r15
ram:00053a6c  ld.hu 0x6f0[r9],r17
ram:00053a70  movea 0x24,r0,r6
ram:00053a74  sub r15,r6
ram:00053a76  ld.hu 0x706[r9],r16
ram:00053a7a  zxh r6
ram:00053a7c  mov r17,r8
ram:00053a7e  sub r10,r8
ram:00053a80  ld.bu 0x6fe[r9],r14
ram:00053a84  addi 0x1,r16,r7
ram:00053a88  add r17,r12
ram:00053a8a  sub r12,r7
ram:00053a8c  cmp r0,r14
ram:00053a8e  be 0x00053a98
ram:00053a90  mov 0x7,r11
ram:00053a92  mov 0xe,r6
ram:00053a94  movea 0x1c,r0,lp
ram:00053a98  LAB_ram_00053a98: cmp r11,r8
ram:00053a9a  bge 0x00053aa0
ram:00053a9c  cmp r0,r10
ram:00053a9e  bne 0x00053aac
ram:00053aa0  LAB_ram_00053aa0: cmp r11,r7
ram:00053aa2  bge 0x00053ab2
ram:00053aa4  ld.hu 0x6f4[r9],r10
ram:00053aa8  cmp r16,r10
ram:00053aaa  bnh 0x00053ab2
ram:00053aac  LAB_ram_00053aac: mov 0x1,r15
ram:00053aae  st.b r15,0x919[r9]
ram:00053ab2  LAB_ram_00053ab2: ld.bu 0x919[r9],r14
ram:00053ab6  cmp r0,r14
ram:00053ab8  be 0x00053b8a
ram:00053aba  mov 0x0,r29
ram:00053abc  cmp r7,r8
ram:00053abe  bge 0x00053acc
ram:00053ac0  cmp r6,r8
ram:00053ac2  bge 0x00053acc
ram:00053ac4  ld.hu 0x704[r9],r12
ram:00053ac8  cmp r0,r12
ram:00053aca  bne 0x00053b10
ram:00053acc  LAB_ram_00053acc: cmp r6,r7
ram:00053ace  bge 0x00053adc
ram:00053ad0  ld.hu 0x706[r9],r16
ram:00053ad4  ld.hu 0x6f4[r9],r10
ram:00053ad8  cmp r16,r10
ram:00053ada  bh 0x00053b0c
ram:00053adc  LAB_ram_00053adc: ld.hu 0x706[r9],r13
ram:00053ae0  ld.hu 0x704[r9],r17
ram:00053ae4  mov r13,r6
ram:00053ae6  mov r6,r14
ram:00053ae8  sub r17,r14
ram:00053aea  zxh r14
ram:00053aec  cmp lp,r14
ram:00053aee  bnc 0x00053b46
ram:00053af0  cmp r7,r8
ram:00053af2  bge 0x00053af8
ram:00053af4  cmp r0,r17
ram:00053af6  bne 0x00053b10
ram:00053af8  LAB_ram_00053af8: ld.hu 0x6f4[r9],r11
ram:00053afc  cmp r13,r11
ram:00053afe  bh 0x00053b0c
ram:00053b00  cmp lp,r14
ram:00053b02  bnc 0x00053b46
ram:00053b04  cmp r0,r17
ram:00053b06  bne 0x00053b10
ram:00053b08  cmp r6,r11
ram:00053b0a  be 0x00053b46
ram:00053b0c  LAB_ram_00053b0c: mov 0x1,r29
ram:00053b0e  br 0x00053b46
ram:00053b10  LAB_ram_00053b10: ld.hu 0x704[r9],r10
ram:00053b14  cmp 0x8,r10
ram:00053b16  cmovge 0x8,r10,r8
ram:00053b1a  cmp r0,r8
ram:00053b1c  be 0x00053b86
ram:00053b1e  ld.hu 0x932[r9],r17
ram:00053b22  sub r8,r10
ram:00053b24  cmp r10,r17
ram:00053b26  bne 0x00053b30
ram:00053b28  ld.bu 0x934[r9],r15
ram:00053b2c  cmp r8,r15
ram:00053b2e  be 0x00053b8a
ram:00053b30  LAB_ram_00053b30: ld.hu 0x704[r9],r7
ram:00053b34  mov r9,r6
ram:00053b36  st.b r0,0xd4[r9]
ram:00053b3a  sub r8,r7
ram:00053b3c  zxh r7
ram:00053b3e  zxb r8
ram:00053b40  jarl 0x0005348a,lp
ram:00053b44  br 0x00053b8a
ram:00053b46  LAB_ram_00053b46: cmp r0,r29
ram:00053b48  be 0x00053b80
ram:00053b4a  ld.hu 0x808[r9],r15
ram:00053b4e  ld.hu 0x706[r9],r10
ram:00053b52  sub r10,r15
ram:00053b54  cmp 0x8,r15
ram:00053b56  cmovge 0x8,r15,r8
ram:00053b5a  cmp r0,r8
ram:00053b5c  be 0x00053b86
ram:00053b5e  ld.hu 0x932[r9],r11
ram:00053b62  cmp r10,r11
ram:00053b64  bne 0x00053b6e
ram:00053b66  ld.bu 0x934[r9],r17
ram:00053b6a  cmp r8,r17
ram:00053b6c  be 0x00053b8a
ram:00053b6e  LAB_ram_00053b6e: ld.hu 0x706[r9],r7
ram:00053b72  st.b r0,0xd4[r9]
ram:00053b76  mov r9,r6
ram:00053b78  zxb r8
ram:00053b7a  jarl 0x0005348a,lp
ram:00053b7e  br 0x00053b8a
ram:00053b80  LAB_ram_00053b80: st.b r29,0x919[r9]
ram:00053b84  br 0x00053b8a
ram:00053b86  LAB_ram_00053b86: st.b r0,0x919[r9]
ram:00053b8a  LAB_ram_00053b8a: ld.w 0x0[sp],r29
ram:00053b8e  ld.w 0x4[sp],lp
ram:00053b92  add 0x8,sp
ram:00053b94  jmp [lp]
*/
