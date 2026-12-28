// CList_Prefetch @ ram:0005392a  (330 bytes)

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
LAB_ram_000539ee:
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
LAB_ram_000539ea:
      bVar3 = true;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x706);
      sVar2 = *(short *)(param_1 + 0x704);
      if ((ushort)(uVar1 - sVar2) < uVar9) {
        if ((iVar6 < iVar5) && (sVar2 != 0)) goto LAB_ram_000539ee;
        if (uVar1 < *(ushort *)(param_1 + 0x6f4)) goto LAB_ram_000539ea;
        if ((ushort)(uVar1 - sVar2) < uVar9) {
          if (sVar2 != 0) goto LAB_ram_000539ee;
          if (*(ushort *)(param_1 + 0x6f4) != uVar1) goto LAB_ram_000539ea;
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
ram:0005392a  add -0x8,sp
ram:0005392c  st.w lp,0x4[sp]
ram:00053930  st.w r29,0x0[sp]
ram:00053934  mov r6,r9
ram:00053936  ld.hu 0x6f8[r9],r15
ram:0005393a  movea 0x12,r0,r11
ram:0005393e  ld.hu 0x704[r9],r10
ram:00053942  movea 0x48,r0,lp
ram:00053946  mov r15,r12
ram:00053948  shr 0x1,r15
ram:0005394a  ld.hu 0x6f0[r9],r17
ram:0005394e  movea 0x24,r0,r6
ram:00053952  sub r15,r6
ram:00053954  ld.hu 0x706[r9],r16
ram:00053958  zxh r6
ram:0005395a  mov r17,r8
ram:0005395c  sub r10,r8
ram:0005395e  ld.bu 0x6fe[r9],r14
ram:00053962  addi 0x1,r16,r7
ram:00053966  add r17,r12
ram:00053968  sub r12,r7
ram:0005396a  cmp r0,r14
ram:0005396c  be 0x00053976
ram:0005396e  mov 0x7,r11
ram:00053970  mov 0xe,r6
ram:00053972  movea 0x1c,r0,lp
ram:00053976  LAB_ram_00053976: cmp r11,r8
ram:00053978  bge 0x0005397e
ram:0005397a  cmp r0,r10
ram:0005397c  bne 0x0005398a
ram:0005397e  LAB_ram_0005397e: cmp r11,r7
ram:00053980  bge 0x00053990
ram:00053982  ld.hu 0x6f4[r9],r10
ram:00053986  cmp r16,r10
ram:00053988  bnh 0x00053990
ram:0005398a  LAB_ram_0005398a: mov 0x1,r15
ram:0005398c  st.b r15,0x919[r9]
ram:00053990  LAB_ram_00053990: ld.bu 0x919[r9],r14
ram:00053994  cmp r0,r14
ram:00053996  be 0x00053a68
ram:00053998  mov 0x0,r29
ram:0005399a  cmp r7,r8
ram:0005399c  bge 0x000539aa
ram:0005399e  cmp r6,r8
ram:000539a0  bge 0x000539aa
ram:000539a2  ld.hu 0x704[r9],r12
ram:000539a6  cmp r0,r12
ram:000539a8  bne 0x000539ee
ram:000539aa  LAB_ram_000539aa: cmp r6,r7
ram:000539ac  bge 0x000539ba
ram:000539ae  ld.hu 0x706[r9],r16
ram:000539b2  ld.hu 0x6f4[r9],r10
ram:000539b6  cmp r16,r10
ram:000539b8  bh 0x000539ea
ram:000539ba  LAB_ram_000539ba: ld.hu 0x706[r9],r13
ram:000539be  ld.hu 0x704[r9],r17
ram:000539c2  mov r13,r6
ram:000539c4  mov r6,r14
ram:000539c6  sub r17,r14
ram:000539c8  zxh r14
ram:000539ca  cmp lp,r14
ram:000539cc  bnc 0x00053a24
ram:000539ce  cmp r7,r8
ram:000539d0  bge 0x000539d6
ram:000539d2  cmp r0,r17
ram:000539d4  bne 0x000539ee
ram:000539d6  LAB_ram_000539d6: ld.hu 0x6f4[r9],r11
ram:000539da  cmp r13,r11
ram:000539dc  bh 0x000539ea
ram:000539de  cmp lp,r14
ram:000539e0  bnc 0x00053a24
ram:000539e2  cmp r0,r17
ram:000539e4  bne 0x000539ee
ram:000539e6  cmp r6,r11
ram:000539e8  be 0x00053a24
ram:000539ea  LAB_ram_000539ea: mov 0x1,r29
ram:000539ec  br 0x00053a24
ram:000539ee  LAB_ram_000539ee: ld.hu 0x704[r9],r10
ram:000539f2  cmp 0x8,r10
ram:000539f4  cmovge 0x8,r10,r8
ram:000539f8  cmp r0,r8
ram:000539fa  be 0x00053a64
ram:000539fc  ld.hu 0x932[r9],r17
ram:00053a00  sub r8,r10
ram:00053a02  cmp r10,r17
ram:00053a04  bne 0x00053a0e
ram:00053a06  ld.bu 0x934[r9],r15
ram:00053a0a  cmp r8,r15
ram:00053a0c  be 0x00053a68
ram:00053a0e  LAB_ram_00053a0e: ld.hu 0x704[r9],r7
ram:00053a12  mov r9,r6
ram:00053a14  st.b r0,0xd4[r9]
ram:00053a18  sub r8,r7
ram:00053a1a  zxh r7
ram:00053a1c  zxb r8
ram:00053a1e  jarl 0x00053368,lp
ram:00053a22  br 0x00053a68
ram:00053a24  LAB_ram_00053a24: cmp r0,r29
ram:00053a26  be 0x00053a5e
ram:00053a28  ld.hu 0x808[r9],r15
ram:00053a2c  ld.hu 0x706[r9],r10
ram:00053a30  sub r10,r15
ram:00053a32  cmp 0x8,r15
ram:00053a34  cmovge 0x8,r15,r8
ram:00053a38  cmp r0,r8
ram:00053a3a  be 0x00053a64
ram:00053a3c  ld.hu 0x932[r9],r11
ram:00053a40  cmp r10,r11
ram:00053a42  bne 0x00053a4c
ram:00053a44  ld.bu 0x934[r9],r17
ram:00053a48  cmp r8,r17
ram:00053a4a  be 0x00053a68
ram:00053a4c  LAB_ram_00053a4c: ld.hu 0x706[r9],r7
ram:00053a50  st.b r0,0xd4[r9]
ram:00053a54  mov r9,r6
ram:00053a56  zxb r8
ram:00053a58  jarl 0x00053368,lp
ram:00053a5c  br 0x00053a68
ram:00053a5e  LAB_ram_00053a5e: st.b r29,0x919[r9]
ram:00053a62  br 0x00053a68
ram:00053a64  LAB_ram_00053a64: st.b r0,0x919[r9]
ram:00053a68  LAB_ram_00053a68: ld.w 0x0[sp],r29
ram:00053a6c  ld.w 0x4[sp],lp
ram:00053a70  add 0x8,sp
ram:00053a72  jmp [lp]
*/
