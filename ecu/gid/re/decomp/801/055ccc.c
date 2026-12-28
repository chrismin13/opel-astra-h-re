// FUN_ram_00055ccc @ ram:00055ccc  (330 bytes)

void FUN_ram_00055ccc(int param_1)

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
LAB_ram_00055d90:
    uVar7 = (uint)*(ushort *)(param_1 + 0x704);
    uVar4 = (uint)(7 < uVar7) * 8 + uVar7 * (7 >= uVar7);
    if (uVar4 != 0) {
      if (((uint)*(ushort *)(param_1 + 0x932) == uVar7 - uVar4) &&
         (*(byte *)(param_1 + 0x934) == uVar4)) {
        return;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
      FUN_ram_0005570a(param_1,*(ushort *)(param_1 + 0x704) - uVar4 & 0xffff,uVar4 & 0xff);
      return;
    }
  }
  else {
    if ((iVar5 < (int)uVar4) && (*(ushort *)(param_1 + 0x706) < *(ushort *)(param_1 + 0x6f4))) {
LAB_ram_00055d8c:
      bVar3 = true;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x706);
      sVar2 = *(short *)(param_1 + 0x704);
      if ((ushort)(uVar1 - sVar2) < uVar9) {
        if ((iVar6 < iVar5) && (sVar2 != 0)) goto LAB_ram_00055d90;
        if (uVar1 < *(ushort *)(param_1 + 0x6f4)) goto LAB_ram_00055d8c;
        if ((ushort)(uVar1 - sVar2) < uVar9) {
          if (sVar2 != 0) goto LAB_ram_00055d90;
          if (*(ushort *)(param_1 + 0x6f4) != uVar1) goto LAB_ram_00055d8c;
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
      FUN_ram_0005570a(param_1,*(undefined2 *)(param_1 + 0x706),uVar4 & 0xff);
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x919) = 0;
  return;
}


/* ---- disassembly ----
ram:00055ccc  add -0x8,sp
ram:00055cce  st.w lp,0x4[sp]
ram:00055cd2  st.w r29,0x0[sp]
ram:00055cd6  mov r6,r9
ram:00055cd8  ld.hu 0x6f8[r9],r15
ram:00055cdc  movea 0x12,r0,r11
ram:00055ce0  ld.hu 0x704[r9],r10
ram:00055ce4  movea 0x48,r0,lp
ram:00055ce8  mov r15,r12
ram:00055cea  shr 0x1,r15
ram:00055cec  ld.hu 0x6f0[r9],r17
ram:00055cf0  movea 0x24,r0,r6
ram:00055cf4  sub r15,r6
ram:00055cf6  ld.hu 0x706[r9],r16
ram:00055cfa  zxh r6
ram:00055cfc  mov r17,r8
ram:00055cfe  sub r10,r8
ram:00055d00  ld.bu 0x6fe[r9],r14
ram:00055d04  addi 0x1,r16,r7
ram:00055d08  add r17,r12
ram:00055d0a  sub r12,r7
ram:00055d0c  cmp r0,r14
ram:00055d0e  be 0x00055d18
ram:00055d10  mov 0x7,r11
ram:00055d12  mov 0xe,r6
ram:00055d14  movea 0x1c,r0,lp
ram:00055d18  LAB_ram_00055d18: cmp r11,r8
ram:00055d1a  bge 0x00055d20
ram:00055d1c  cmp r0,r10
ram:00055d1e  bne 0x00055d2c
ram:00055d20  LAB_ram_00055d20: cmp r11,r7
ram:00055d22  bge 0x00055d32
ram:00055d24  ld.hu 0x6f4[r9],r10
ram:00055d28  cmp r16,r10
ram:00055d2a  bnh 0x00055d32
ram:00055d2c  LAB_ram_00055d2c: mov 0x1,r15
ram:00055d2e  st.b r15,0x919[r9]
ram:00055d32  LAB_ram_00055d32: ld.bu 0x919[r9],r14
ram:00055d36  cmp r0,r14
ram:00055d38  be 0x00055e0a
ram:00055d3a  mov 0x0,r29
ram:00055d3c  cmp r7,r8
ram:00055d3e  bge 0x00055d4c
ram:00055d40  cmp r6,r8
ram:00055d42  bge 0x00055d4c
ram:00055d44  ld.hu 0x704[r9],r12
ram:00055d48  cmp r0,r12
ram:00055d4a  bne 0x00055d90
ram:00055d4c  LAB_ram_00055d4c: cmp r6,r7
ram:00055d4e  bge 0x00055d5c
ram:00055d50  ld.hu 0x706[r9],r16
ram:00055d54  ld.hu 0x6f4[r9],r10
ram:00055d58  cmp r16,r10
ram:00055d5a  bh 0x00055d8c
ram:00055d5c  LAB_ram_00055d5c: ld.hu 0x706[r9],r13
ram:00055d60  ld.hu 0x704[r9],r17
ram:00055d64  mov r13,r6
ram:00055d66  mov r6,r14
ram:00055d68  sub r17,r14
ram:00055d6a  zxh r14
ram:00055d6c  cmp lp,r14
ram:00055d6e  bnc 0x00055dc6
ram:00055d70  cmp r7,r8
ram:00055d72  bge 0x00055d78
ram:00055d74  cmp r0,r17
ram:00055d76  bne 0x00055d90
ram:00055d78  LAB_ram_00055d78: ld.hu 0x6f4[r9],r11
ram:00055d7c  cmp r13,r11
ram:00055d7e  bh 0x00055d8c
ram:00055d80  cmp lp,r14
ram:00055d82  bnc 0x00055dc6
ram:00055d84  cmp r0,r17
ram:00055d86  bne 0x00055d90
ram:00055d88  cmp r6,r11
ram:00055d8a  be 0x00055dc6
ram:00055d8c  LAB_ram_00055d8c: mov 0x1,r29
ram:00055d8e  br 0x00055dc6
ram:00055d90  LAB_ram_00055d90: ld.hu 0x704[r9],r10
ram:00055d94  cmp 0x8,r10
ram:00055d96  cmovge 0x8,r10,r8
ram:00055d9a  cmp r0,r8
ram:00055d9c  be 0x00055e06
ram:00055d9e  ld.hu 0x932[r9],r17
ram:00055da2  sub r8,r10
ram:00055da4  cmp r10,r17
ram:00055da6  bne 0x00055db0
ram:00055da8  ld.bu 0x934[r9],r15
ram:00055dac  cmp r8,r15
ram:00055dae  be 0x00055e0a
ram:00055db0  LAB_ram_00055db0: ld.hu 0x704[r9],r7
ram:00055db4  mov r9,r6
ram:00055db6  st.b r0,0xd4[r9]
ram:00055dba  sub r8,r7
ram:00055dbc  zxh r7
ram:00055dbe  zxb r8
ram:00055dc0  jarl 0x0005570a,lp
ram:00055dc4  br 0x00055e0a
ram:00055dc6  LAB_ram_00055dc6: cmp r0,r29
ram:00055dc8  be 0x00055e00
ram:00055dca  ld.hu 0x808[r9],r15
ram:00055dce  ld.hu 0x706[r9],r10
ram:00055dd2  sub r10,r15
ram:00055dd4  cmp 0x8,r15
ram:00055dd6  cmovge 0x8,r15,r8
ram:00055dda  cmp r0,r8
ram:00055ddc  be 0x00055e06
ram:00055dde  ld.hu 0x932[r9],r11
ram:00055de2  cmp r10,r11
ram:00055de4  bne 0x00055dee
ram:00055de6  ld.bu 0x934[r9],r17
ram:00055dea  cmp r8,r17
ram:00055dec  be 0x00055e0a
ram:00055dee  LAB_ram_00055dee: ld.hu 0x706[r9],r7
ram:00055df2  st.b r0,0xd4[r9]
ram:00055df6  mov r9,r6
ram:00055df8  zxb r8
ram:00055dfa  jarl 0x0005570a,lp
ram:00055dfe  br 0x00055e0a
ram:00055e00  LAB_ram_00055e00: st.b r29,0x919[r9]
ram:00055e04  br 0x00055e0a
ram:00055e06  LAB_ram_00055e06: st.b r0,0x919[r9]
ram:00055e0a  LAB_ram_00055e0a: ld.w 0x0[sp],r29
ram:00055e0e  ld.w 0x4[sp],lp
ram:00055e12  add 0x8,sp
ram:00055e14  jmp [lp]
*/
