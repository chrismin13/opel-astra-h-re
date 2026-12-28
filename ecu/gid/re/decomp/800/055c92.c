// FUN_ram_00055c92 @ ram:00055c92  (330 bytes)

void FUN_ram_00055c92(int param_1)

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
LAB_ram_00055d56:
    uVar7 = (uint)*(ushort *)(param_1 + 0x704);
    uVar4 = (uint)(7 < uVar7) * 8 + uVar7 * (7 >= uVar7);
    if (uVar4 != 0) {
      if (((uint)*(ushort *)(param_1 + 0x932) == uVar7 - uVar4) &&
         (*(byte *)(param_1 + 0x934) == uVar4)) {
        return;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
      FUN_ram_000556d0(param_1,*(ushort *)(param_1 + 0x704) - uVar4 & 0xffff,uVar4 & 0xff);
      return;
    }
  }
  else {
    if ((iVar5 < (int)uVar4) && (*(ushort *)(param_1 + 0x706) < *(ushort *)(param_1 + 0x6f4))) {
LAB_ram_00055d52:
      bVar3 = true;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x706);
      sVar2 = *(short *)(param_1 + 0x704);
      if ((ushort)(uVar1 - sVar2) < uVar9) {
        if ((iVar6 < iVar5) && (sVar2 != 0)) goto LAB_ram_00055d56;
        if (uVar1 < *(ushort *)(param_1 + 0x6f4)) goto LAB_ram_00055d52;
        if ((ushort)(uVar1 - sVar2) < uVar9) {
          if (sVar2 != 0) goto LAB_ram_00055d56;
          if (*(ushort *)(param_1 + 0x6f4) != uVar1) goto LAB_ram_00055d52;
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
      FUN_ram_000556d0(param_1,*(undefined2 *)(param_1 + 0x706),uVar4 & 0xff);
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x919) = 0;
  return;
}


/* ---- disassembly ----
ram:00055c92  add -0x8,sp
ram:00055c94  st.w lp,0x4[sp]
ram:00055c98  st.w r29,0x0[sp]
ram:00055c9c  mov r6,r9
ram:00055c9e  ld.hu 0x6f8[r9],r15
ram:00055ca2  movea 0x12,r0,r11
ram:00055ca6  ld.hu 0x704[r9],r10
ram:00055caa  movea 0x48,r0,lp
ram:00055cae  mov r15,r12
ram:00055cb0  shr 0x1,r15
ram:00055cb2  ld.hu 0x6f0[r9],r17
ram:00055cb6  movea 0x24,r0,r6
ram:00055cba  sub r15,r6
ram:00055cbc  ld.hu 0x706[r9],r16
ram:00055cc0  zxh r6
ram:00055cc2  mov r17,r8
ram:00055cc4  sub r10,r8
ram:00055cc6  ld.bu 0x6fe[r9],r14
ram:00055cca  addi 0x1,r16,r7
ram:00055cce  add r17,r12
ram:00055cd0  sub r12,r7
ram:00055cd2  cmp r0,r14
ram:00055cd4  be 0x00055cde
ram:00055cd6  mov 0x7,r11
ram:00055cd8  mov 0xe,r6
ram:00055cda  movea 0x1c,r0,lp
ram:00055cde  LAB_ram_00055cde: cmp r11,r8
ram:00055ce0  bge 0x00055ce6
ram:00055ce2  cmp r0,r10
ram:00055ce4  bne 0x00055cf2
ram:00055ce6  LAB_ram_00055ce6: cmp r11,r7
ram:00055ce8  bge 0x00055cf8
ram:00055cea  ld.hu 0x6f4[r9],r10
ram:00055cee  cmp r16,r10
ram:00055cf0  bnh 0x00055cf8
ram:00055cf2  LAB_ram_00055cf2: mov 0x1,r15
ram:00055cf4  st.b r15,0x919[r9]
ram:00055cf8  LAB_ram_00055cf8: ld.bu 0x919[r9],r14
ram:00055cfc  cmp r0,r14
ram:00055cfe  be 0x00055dd0
ram:00055d00  mov 0x0,r29
ram:00055d02  cmp r7,r8
ram:00055d04  bge 0x00055d12
ram:00055d06  cmp r6,r8
ram:00055d08  bge 0x00055d12
ram:00055d0a  ld.hu 0x704[r9],r12
ram:00055d0e  cmp r0,r12
ram:00055d10  bne 0x00055d56
ram:00055d12  LAB_ram_00055d12: cmp r6,r7
ram:00055d14  bge 0x00055d22
ram:00055d16  ld.hu 0x706[r9],r16
ram:00055d1a  ld.hu 0x6f4[r9],r10
ram:00055d1e  cmp r16,r10
ram:00055d20  bh 0x00055d52
ram:00055d22  LAB_ram_00055d22: ld.hu 0x706[r9],r13
ram:00055d26  ld.hu 0x704[r9],r17
ram:00055d2a  mov r13,r6
ram:00055d2c  mov r6,r14
ram:00055d2e  sub r17,r14
ram:00055d30  zxh r14
ram:00055d32  cmp lp,r14
ram:00055d34  bnc 0x00055d8c
ram:00055d36  cmp r7,r8
ram:00055d38  bge 0x00055d3e
ram:00055d3a  cmp r0,r17
ram:00055d3c  bne 0x00055d56
ram:00055d3e  LAB_ram_00055d3e: ld.hu 0x6f4[r9],r11
ram:00055d42  cmp r13,r11
ram:00055d44  bh 0x00055d52
ram:00055d46  cmp lp,r14
ram:00055d48  bnc 0x00055d8c
ram:00055d4a  cmp r0,r17
ram:00055d4c  bne 0x00055d56
ram:00055d4e  cmp r6,r11
ram:00055d50  be 0x00055d8c
ram:00055d52  LAB_ram_00055d52: mov 0x1,r29
ram:00055d54  br 0x00055d8c
ram:00055d56  LAB_ram_00055d56: ld.hu 0x704[r9],r10
ram:00055d5a  cmp 0x8,r10
ram:00055d5c  cmovge 0x8,r10,r8
ram:00055d60  cmp r0,r8
ram:00055d62  be 0x00055dcc
ram:00055d64  ld.hu 0x932[r9],r17
ram:00055d68  sub r8,r10
ram:00055d6a  cmp r10,r17
ram:00055d6c  bne 0x00055d76
ram:00055d6e  ld.bu 0x934[r9],r15
ram:00055d72  cmp r8,r15
ram:00055d74  be 0x00055dd0
ram:00055d76  LAB_ram_00055d76: ld.hu 0x704[r9],r7
ram:00055d7a  mov r9,r6
ram:00055d7c  st.b r0,0xd4[r9]
ram:00055d80  sub r8,r7
ram:00055d82  zxh r7
ram:00055d84  zxb r8
ram:00055d86  jarl 0x000556d0,lp
ram:00055d8a  br 0x00055dd0
ram:00055d8c  LAB_ram_00055d8c: cmp r0,r29
ram:00055d8e  be 0x00055dc6
ram:00055d90  ld.hu 0x808[r9],r15
ram:00055d94  ld.hu 0x706[r9],r10
ram:00055d98  sub r10,r15
ram:00055d9a  cmp 0x8,r15
ram:00055d9c  cmovge 0x8,r15,r8
ram:00055da0  cmp r0,r8
ram:00055da2  be 0x00055dcc
ram:00055da4  ld.hu 0x932[r9],r11
ram:00055da8  cmp r10,r11
ram:00055daa  bne 0x00055db4
ram:00055dac  ld.bu 0x934[r9],r17
ram:00055db0  cmp r8,r17
ram:00055db2  be 0x00055dd0
ram:00055db4  LAB_ram_00055db4: ld.hu 0x706[r9],r7
ram:00055db8  st.b r0,0xd4[r9]
ram:00055dbc  mov r9,r6
ram:00055dbe  zxb r8
ram:00055dc0  jarl 0x000556d0,lp
ram:00055dc4  br 0x00055dd0
ram:00055dc6  LAB_ram_00055dc6: st.b r29,0x919[r9]
ram:00055dca  br 0x00055dd0
ram:00055dcc  LAB_ram_00055dcc: st.b r0,0x919[r9]
ram:00055dd0  LAB_ram_00055dd0: ld.w 0x0[sp],r29
ram:00055dd4  ld.w 0x4[sp],lp
ram:00055dd8  add 0x8,sp
ram:00055dda  jmp [lp]
*/
