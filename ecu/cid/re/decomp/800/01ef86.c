// diag_ls_27_security @ ram:0001ef86  (644 bytes)

/* LS-CAN security access, not analysed */

undefined4 diag_ls_27_security(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  uVar2 = *(ushort *)(DAT_ram_01083b1c + 8);
  if (uVar2 < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083b1c + 4) + 1);
    uVar3 = (uint)bVar1;
    if ((uVar3 == 0) || (uVar3 == 0xff)) {
      uVar6 = 0x212;
    }
    else {
      bVar7 = (bVar1 & 1) == 0;
      if (bVar7) {
        if (uVar2 != 4) {
          return 0x212;
        }
      }
      else if (uVar2 != 2) {
        return 0x212;
      }
      if (((int)(uVar3 - 1) / 2 & 0xffU) == 0) {
        if (bVar7) {
          if (DAT_ram_01083b50 == '\0') {
            uVar6 = 0x222;
          }
          else {
            DAT_ram_01083b50 = '\0';
            iVar5 = diag2_return_1a(CONCAT11(*(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 2),
                                             *(undefined1 *)(*(int *)(DAT_ram_01083b1c + 4) + 3)));
            if (iVar5 == 0) {
              DAT_ram_01083b52 = DAT_ram_01083b52 + -1;
              if (DAT_ram_01083b52 == '\0') {
                DAT_ram_01083b38 = 1000;
                DAT_ram_01083b52 = '\x01';
                uVar6 = 0x236;
              }
              else {
                uVar6 = 0x235;
              }
            }
            else {
              DAT_ram_01083b40 = '\x01';
              DAT_ram_01083b52 = '\x02';
              DAT_ram_01083b32 = 0x1f9;
              *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
              DAT_ram_01083b5c[1] = 2;
              DAT_ram_01083b60 = 2;
              DAT_ram_01083b67 = 1;
              uVar6 = 0x300;
            }
          }
        }
        else if ((DAT_ram_01083b38 == 0) || (DAT_ram_01083b38 == -1)) {
          DAT_ram_01083b50 = '\x01';
          if (DAT_ram_01083b40 == '\0') {
            uVar4 = diag2_return_0a();
          }
          else {
            uVar4 = 0;
          }
          *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
          DAT_ram_01083b5c[1] = 1;
          DAT_ram_01083b5c[2] = (byte)((ushort)uVar4 >> 8);
          DAT_ram_01083b5c[3] = (byte)uVar4;
          DAT_ram_01083b60 = 4;
          DAT_ram_01083b67 = 1;
          uVar6 = 0x300;
        }
        else {
          uVar6 = 0x237;
        }
      }
      else {
        uVar6 = 0x212;
      }
    }
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0001ef86  add -0x4,sp
ram:0001ef88  st.w lp,0x0[sp]
ram:0001ef8c  movhi 0x108,r0,r17
ram:0001ef90  ld.w 0x3b1c[r17],r17
ram:0001ef94  ld.hu 0x8[r17],r8
ram:0001ef98  mov r8,r16
ram:0001ef9a  cmp 0x2,r16
ram:0001ef9c  bnc 0x0001efa6
ram:0001ef9e  movea 0x212,r0,r11
ram:0001efa2  jr 0x0001f200
ram:0001efa6  LAB_ram_0001efa6: movhi 0x108,r0,r14
ram:0001efaa  ld.w 0x3b1c[r14],r14
ram:0001efae  ld.w 0x4[r14],r15
ram:0001efb2  add 0x1,r15
ram:0001efb4  ld.bu 0x0[r15],r9
ram:0001efb8  mov r9,r13
ram:0001efba  cmp r0,r13
ram:0001efbc  be 0x0001efc6
ram:0001efbe  mov r9,r12
ram:0001efc0  addi -0xff,r12,r0
ram:0001efc4  bne 0x0001efce
ram:0001efc6  LAB_ram_0001efc6: movea 0x212,r0,r11
ram:0001efca  jr 0x0001f200
ram:0001efce  LAB_ram_0001efce: andi 0x1,r9,r11
ram:0001efd2  mov r11,r10
ram:0001efd4  mov r10,r17
ram:0001efd6  cmp r0,r17
ram:0001efd8  be 0x0001efde
ram:0001efda  mov 0x1,r10
ram:0001efdc  br 0x0001efe0
ram:0001efde  LAB_ram_0001efde: mov 0x0,r10
ram:0001efe0  LAB_ram_0001efe0: mov r10,r7
ram:0001efe2  mov r7,r16
ram:0001efe4  cmp r0,r16
ram:0001efe6  be 0x0001eff6
ram:0001efe8  mov r8,r15
ram:0001efea  cmp 0x2,r15
ram:0001efec  be 0x0001f004
ram:0001efee  movea 0x212,r0,r11
ram:0001eff2  jr 0x0001f200
ram:0001eff6  LAB_ram_0001eff6: mov r8,r14
ram:0001eff8  cmp 0x4,r14
ram:0001effa  be 0x0001f004
ram:0001effc  movea 0x212,r0,r11
ram:0001f000  jr 0x0001f200
ram:0001f004  LAB_ram_0001f004: mov r9,r13
ram:0001f006  addi -0x1,r13,r10
ram:0001f00a  mov r10,r12
ram:0001f00c  mov r12,r11
ram:0001f00e  shr 0x1f,r11
ram:0001f010  add r11,r10
ram:0001f012  mov r10,r17
ram:0001f014  sar 0x1,r17
ram:0001f016  mov r17,r16
ram:0001f018  zxb r16
ram:0001f01a  mov r16,r10
ram:0001f01c  mov r10,r15
ram:0001f01e  cmp r0,r15
ram:0001f020  be 0x0001f026
ram:0001f022  jr 0x0001f1fc
ram:0001f026  LAB_ram_0001f026: mov r7,r14
ram:0001f028  cmp r0,r14
ram:0001f02a  be 0x0001f0f4
ram:0001f02c  movhi 0x108,r0,r13
ram:0001f030  ld.hu 0x3b38[r13],r13
ram:0001f034  cmp r0,r13
ram:0001f036  be 0x0001f04e
ram:0001f038  movhi 0x108,r0,r12
ram:0001f03c  ld.hu 0x3b38[r12],r12
ram:0001f040  xori 0xffff,r12,r0
ram:0001f044  be 0x0001f04e
ram:0001f046  movea 0x237,r0,r11
ram:0001f04a  jr 0x0001f200
ram:0001f04e  LAB_ram_0001f04e: mov 0x1,r11
ram:0001f050  movhi 0x108,r0,r1
ram:0001f054  st.b r11,0x3b50[r1]
ram:0001f058  movhi 0x108,r0,r10
ram:0001f05c  ld.bu 0x3b40[r10],r10
ram:0001f060  cmp r0,r10
ram:0001f062  be 0x0001f068
ram:0001f064  mov 0x0,r9
ram:0001f066  br 0x0001f070
ram:0001f068  LAB_ram_0001f068: jarl 0x00040dfa,lp
ram:0001f06c  mov r10,r11
ram:0001f06e  mov r11,r9
ram:0001f070  LAB_ram_0001f070: movhi 0x108,r0,r17
ram:0001f074  ld.w 0x3b5c[r17],r17
ram:0001f078  movhi 0x108,r0,r16
ram:0001f07c  ld.w 0x3b1c[r16],r16
ram:0001f080  ld.w 0x4[r16],r15
ram:0001f084  ld.bu 0x0[r15],r14
ram:0001f088  ori 0x40,r14,r13
ram:0001f08c  mov r13,r12
ram:0001f08e  zxb r12
ram:0001f090  st.b r12,0x0[r17]
ram:0001f094  movhi 0x108,r0,r11
ram:0001f098  ld.w 0x3b5c[r11],r11
ram:0001f09c  add 0x1,r11
ram:0001f09e  mov 0x1,r10
ram:0001f0a0  st.b r10,0x0[r11]
ram:0001f0a4  movhi 0x108,r0,r17
ram:0001f0a8  ld.w 0x3b5c[r17],r17
ram:0001f0ac  add 0x2,r17
ram:0001f0ae  mov r9,r16
ram:0001f0b0  mov r16,r15
ram:0001f0b2  sar 0x8,r15
ram:0001f0b4  andi 0xff,r15,r14
ram:0001f0b8  mov r14,r13
ram:0001f0ba  zxb r13
ram:0001f0bc  st.b r13,0x0[r17]
ram:0001f0c0  movhi 0x108,r0,r12
ram:0001f0c4  ld.w 0x3b5c[r12],r12
ram:0001f0c8  add 0x3,r12
ram:0001f0ca  mov r9,r11
ram:0001f0cc  andi 0xff,r11,r10
ram:0001f0d0  mov r10,r17
ram:0001f0d2  zxb r17
ram:0001f0d4  st.b r17,0x0[r12]
ram:0001f0d8  mov 0x4,r16
ram:0001f0da  movhi 0x108,r0,r1
ram:0001f0de  st.h r16,0x3b60[r1]
ram:0001f0e2  mov 0x1,r15
ram:0001f0e4  movhi 0x108,r0,r1
ram:0001f0e8  st.b r15,0x3b67[r1]
ram:0001f0ec  movea 0x300,r0,r11
ram:0001f0f0  jr 0x0001f200
ram:0001f0f4  LAB_ram_0001f0f4: movhi 0x108,r0,r14
ram:0001f0f8  ld.bu 0x3b50[r14],r14
ram:0001f0fc  cmp r0,r14
ram:0001f0fe  bne 0x0001f106
ram:0001f100  movea 0x222,r0,r11
ram:0001f104  br 0x0001f200
ram:0001f106  LAB_ram_0001f106: movhi 0x108,r0,r1
ram:0001f10a  st.b r0,0x3b50[r1]
ram:0001f10e  movhi 0x108,r0,r12
ram:0001f112  ld.w 0x3b1c[r12],r12
ram:0001f116  ld.w 0x4[r12],r13
ram:0001f11a  add 0x2,r13
ram:0001f11c  ld.bu 0x0[r13],r11
ram:0001f120  mov r11,r10
ram:0001f122  mov r10,r17
ram:0001f124  shl 0x8,r17
ram:0001f126  movhi 0x108,r0,r15
ram:0001f12a  ld.w 0x3b1c[r15],r15
ram:0001f12e  ld.w 0x4[r15],r16
ram:0001f132  add 0x3,r16
ram:0001f134  ld.bu 0x0[r16],r14
ram:0001f138  mov r14,r13
ram:0001f13a  or r17,r13
ram:0001f13c  mov r13,r12
ram:0001f13e  zxh r12
ram:0001f140  mov r12,r10
ram:0001f142  mov r10,r11
ram:0001f144  mov r11,r6
ram:0001f146  jarl 0x00040e00,lp
ram:0001f14a  mov r10,r11
ram:0001f14c  cmp r0,r11
ram:0001f14e  be 0x0001f1be
ram:0001f150  mov 0x1,r10
ram:0001f152  movhi 0x108,r0,r1
ram:0001f156  st.b r10,0x3b40[r1]
ram:0001f15a  mov 0x2,r17
ram:0001f15c  movhi 0x108,r0,r1
ram:0001f160  st.b r17,0x3b52[r1]
ram:0001f164  movea 0x1f9,r0,r16
ram:0001f168  movhi 0x108,r0,r1
ram:0001f16c  st.h r16,0x3b32[r1]
ram:0001f170  movhi 0x108,r0,r15
ram:0001f174  ld.w 0x3b5c[r15],r15
ram:0001f178  movhi 0x108,r0,r14
ram:0001f17c  ld.w 0x3b1c[r14],r14
ram:0001f180  ld.w 0x4[r14],r13
ram:0001f184  ld.bu 0x0[r13],r12
ram:0001f188  ori 0x40,r12,r11
ram:0001f18c  mov r11,r10
ram:0001f18e  zxb r10
ram:0001f190  st.b r10,0x0[r15]
ram:0001f194  movhi 0x108,r0,r17
ram:0001f198  ld.w 0x3b5c[r17],r17
ram:0001f19c  add 0x1,r17
ram:0001f19e  mov 0x2,r16
ram:0001f1a0  st.b r16,0x0[r17]
ram:0001f1a4  mov 0x2,r15
ram:0001f1a6  movhi 0x108,r0,r1
ram:0001f1aa  st.h r15,0x3b60[r1]
ram:0001f1ae  mov 0x1,r14
ram:0001f1b0  movhi 0x108,r0,r1
ram:0001f1b4  st.b r14,0x3b67[r1]
ram:0001f1b8  movea 0x300,r0,r11
ram:0001f1bc  br 0x0001f200
ram:0001f1be  LAB_ram_0001f1be: mov 0x1083b52,r11
ram:0001f1c4  ld.bu 0x0[r11],r13
ram:0001f1c8  add -0x1,r13
ram:0001f1ca  st.b r13,0x0[r11]
ram:0001f1ce  movhi 0x108,r0,r12
ram:0001f1d2  ld.bu 0x3b52[r12],r12
ram:0001f1d6  cmp r0,r12
ram:0001f1d8  bne 0x0001f1f6
ram:0001f1da  movea 0x3e8,r0,r11
ram:0001f1de  movhi 0x108,r0,r1
ram:0001f1e2  st.h r11,0x3b38[r1]
ram:0001f1e6  mov 0x1,r10
ram:0001f1e8  movhi 0x108,r0,r1
ram:0001f1ec  st.b r10,0x3b52[r1]
ram:0001f1f0  movea 0x236,r0,r11
ram:0001f1f4  br 0x0001f200
ram:0001f1f6  LAB_ram_0001f1f6: movea 0x235,r0,r11
ram:0001f1fa  br 0x0001f200
ram:0001f1fc  LAB_ram_0001f1fc: movea 0x212,r0,r11
ram:0001f200  LAB_ram_0001f200: mov r11,r10
ram:0001f202  ld.w 0x0[sp],lp
ram:0001f206  add 0x4,sp
ram:0001f208  jmp [lp]
*/
