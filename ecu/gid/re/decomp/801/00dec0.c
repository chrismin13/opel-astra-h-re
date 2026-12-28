// FUN_ram_0000dec0 @ ram:0000dec0  (874 bytes)

void FUN_ram_0000dec0(int param_1)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  
  (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] & 0x7f;
  cVar1 = (&DAT_ram_000c27ed)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000c27ec)[param_1]) break;
    if (*(short *)(&DAT_ram_010030b0 + iVar3 * 2) != 0) {
      *(short *)(&DAT_ram_010030b0 + iVar3 * 2) = *(short *)(&DAT_ram_010030b0 + iVar3 * 2) + -1;
    }
    if (((&DAT_ram_010030cc)[iVar3] & 8) == 0) {
      if (((&DAT_ram_010030cc)[iVar3] & 2) != 0) {
        if (*(short *)(&DAT_ram_010030b0 + iVar3 * 2) == *(short *)(&DAT_ram_000c234c + param_1 * 2)
           ) {
          FUN_ram_00011afa(param_1,cVar1);
        }
        if (*(short *)(&DAT_ram_010030b0 + iVar3 * 2) == 0) {
          FUN_ram_000116b2(param_1,cVar1);
          FUN_ram_00011912(param_1,cVar1);
          FUN_ram_0000a558();
          (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] & 0xef;
          if (((&DAT_ram_010030cc)[iVar3] & 0x80) == 0) {
            (&DAT_ram_010030cc)[iVar3] = 0;
          }
          else {
            (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] =
                 (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] |
                 (&DAT_ram_000c2800)[iVar3];
            (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 8;
          }
          (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] & 0xfd;
          (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
          FUN_ram_0000a526();
          FUN_ram_0002422e(param_1,iVar3 - (uint)(byte)(&DAT_ram_000c27ec)[param_1] & 0xff);
        }
        else {
          (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x80;
        }
      }
    }
    else {
      if ((((&DAT_ram_010030cc)[iVar3] & 0x80) != 0) &&
         ((*(short *)(&DAT_ram_010030b0 + iVar3 * 2) == 0 ||
          ((ushort)(byte)(&DAT_ram_000c29bc)[param_1] < *(ushort *)(&DAT_ram_010030b0 + iVar3 * 2)))
         )) {
        FUN_ram_00011176(param_1,cVar1);
        FUN_ram_000243b4(param_1,iVar3 - (uint)(byte)(&DAT_ram_000c27ec)[param_1] & 0xff);
        FUN_ram_00011390(param_1,cVar1);
        FUN_ram_0000a558();
        (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] & 0x7f;
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
        FUN_ram_0000a526();
      }
      (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x80;
    }
  }
  pbVar2 = &DAT_ram_01003080 + param_1 * 4;
  if (((&DAT_ram_01003081)[param_1 * 4] & 0x80) == 0) {
    *pbVar2 = *pbVar2 & 0xfd;
  }
  else {
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}


/* ---- disassembly ----
ram:0000dec0  add -0xc,sp
ram:0000dec2  st.w lp,0x8[sp]
ram:0000dec6  st.w r28,0x4[sp]
ram:0000deca  st.w r29,0x0[sp]
ram:0000dece  mov r6,r28
ram:0000ded0  mov r28,r16
ram:0000ded2  shl 0x2,r16
ram:0000ded4  mov r16,r17
ram:0000ded6  mov 0x1003080,r14
ram:0000dedc  mov r17,r15
ram:0000dede  add r14,r15
ram:0000dee0  clr1 0x7,0x1[r15]
ram:0000dee4  addi 0x1,r28,r13
ram:0000dee8  mov 0xc27ec,r11
ram:0000deee  mov r13,r12
ram:0000def0  add r11,r12
ram:0000def2  ld.b 0x0[r12],r10
ram:0000def6  mov r10,r17
ram:0000def8  addi -0x1,r17,r16
ram:0000defc  mov r16,r15
ram:0000defe  sxb r15
ram:0000df00  mov r15,r29
ram:0000df02  jr 0x0000e1d0
ram:0000df06  LAB_ram_0000df06: mov r29,r13
ram:0000df08  shl 0x1,r13
ram:0000df0a  mov r13,r14
ram:0000df0c  mov 0x10030b0,r11
ram:0000df12  mov r14,r12
ram:0000df14  add r11,r12
ram:0000df16  ld.hu 0x0[r12],r10
ram:0000df1a  cmp r0,r10
ram:0000df1c  bnh 0x0000df38
ram:0000df1e  mov r29,r16
ram:0000df20  shl 0x1,r16
ram:0000df22  mov r16,r17
ram:0000df24  mov 0x10030b0,r14
ram:0000df2a  mov r17,r15
ram:0000df2c  add r14,r15
ram:0000df2e  ld.hu 0x0[r15],r13
ram:0000df32  add -0x1,r13
ram:0000df34  st.h r13,0x0[r15]
ram:0000df38  LAB_ram_0000df38: mov 0x10030cc,r11
ram:0000df3e  mov r29,r10
ram:0000df40  add r11,r10
ram:0000df42  mov r10,r12
ram:0000df44  ld.bu 0x0[r12],r16
ram:0000df48  andi 0x8,r16,r17
ram:0000df4c  cmp r0,r17
ram:0000df4e  be 0x0000e030
ram:0000df50  mov 0x10030cc,r14
ram:0000df56  mov r29,r13
ram:0000df58  add r14,r13
ram:0000df5a  mov r13,r15
ram:0000df5c  ld.bu 0x0[r15],r11
ram:0000df60  andi 0x80,r11,r12
ram:0000df64  cmp r0,r12
ram:0000df66  be 0x0000e018
ram:0000df68  mov r29,r17
ram:0000df6a  shl 0x1,r17
ram:0000df6c  mov r17,r10
ram:0000df6e  mov 0x10030b0,r15
ram:0000df74  mov r10,r16
ram:0000df76  add r15,r16
ram:0000df78  ld.hu 0x0[r16],r14
ram:0000df7c  cmp r0,r14
ram:0000df7e  be 0x0000dfa6
ram:0000df80  mov r29,r12
ram:0000df82  shl 0x1,r12
ram:0000df84  mov r12,r13
ram:0000df86  mov 0x10030b0,r10
ram:0000df8c  mov r13,r11
ram:0000df8e  add r10,r11
ram:0000df90  ld.hu 0x0[r11],r17
ram:0000df94  mov 0xc29bc,r15
ram:0000df9a  mov r28,r16
ram:0000df9c  add r15,r16
ram:0000df9e  ld.bu 0x0[r16],r14
ram:0000dfa2  cmp r14,r17
ram:0000dfa4  bnh 0x0000e018
ram:0000dfa6  LAB_ram_0000dfa6: mov r28,r6
ram:0000dfa8  mov r29,r13
ram:0000dfaa  zxb r13
ram:0000dfac  mov r13,r12
ram:0000dfae  mov r12,r7
ram:0000dfb0  jarl 0x00011176,lp
ram:0000dfb4  mov r28,r6
ram:0000dfb6  mov r29,r11
ram:0000dfb8  mov 0xc27ec,r17
ram:0000dfbe  mov r28,r10
ram:0000dfc0  add r17,r10
ram:0000dfc2  ld.bu 0x0[r10],r16
ram:0000dfc6  mov r11,r15
ram:0000dfc8  sub r16,r15
ram:0000dfca  mov r15,r14
ram:0000dfcc  zxb r14
ram:0000dfce  mov r14,r13
ram:0000dfd0  mov r13,r7
ram:0000dfd2  jarl 0x000243b4,lp
ram:0000dfd6  mov r28,r6
ram:0000dfd8  mov r29,r12
ram:0000dfda  zxb r12
ram:0000dfdc  mov r12,r11
ram:0000dfde  mov r11,r7
ram:0000dfe0  jarl 0x00011390,lp
ram:0000dfe4  jarl 0x0000a558,lp
ram:0000dfe8  mov 0x10030cc,r17
ram:0000dfee  mov r29,r16
ram:0000dff0  add r17,r16
ram:0000dff2  mov r16,r10
ram:0000dff4  ld.bu 0x0[r10],r15
ram:0000dff8  andi 0x7f,r15,r15
ram:0000dffc  st.b r15,0x0[r10]
ram:0000e000  mov r28,r13
ram:0000e002  shl 0x2,r13
ram:0000e004  mov r13,r14
ram:0000e006  mov 0x1003080,r11
ram:0000e00c  mov r14,r12
ram:0000e00e  add r11,r12
ram:0000e010  set1 0x2,0x2[r12]
ram:0000e014  jarl 0x0000a526,lp
ram:0000e018  LAB_ram_0000e018: mov r28,r17
ram:0000e01a  shl 0x2,r17
ram:0000e01c  mov r17,r10
ram:0000e01e  mov 0x1003080,r15
ram:0000e024  mov r10,r16
ram:0000e026  add r15,r16
ram:0000e028  set1 0x7,0x1[r16]
ram:0000e02c  jr 0x0000e1cc
ram:0000e030  LAB_ram_0000e030: mov 0x10030cc,r13
ram:0000e036  mov r29,r12
ram:0000e038  add r13,r12
ram:0000e03a  mov r12,r14
ram:0000e03c  ld.bu 0x0[r14],r10
ram:0000e040  andi 0x2,r10,r11
ram:0000e044  cmp r0,r11
ram:0000e046  bne 0x0000e04c
ram:0000e048  jr 0x0000e1cc
ram:0000e04c  LAB_ram_0000e04c: mov r29,r16
ram:0000e04e  shl 0x1,r16
ram:0000e050  mov r16,r17
ram:0000e052  mov 0x10030b0,r14
ram:0000e058  mov r17,r15
ram:0000e05a  add r14,r15
ram:0000e05c  ld.hu 0x0[r15],r13
ram:0000e060  mov r28,r11
ram:0000e062  shl 0x1,r11
ram:0000e064  mov r11,r12
ram:0000e066  mov 0xc234c,r17
ram:0000e06c  mov r12,r10
ram:0000e06e  add r17,r10
ram:0000e070  ld.hu 0x0[r10],r16
ram:0000e074  cmp r16,r13
ram:0000e076  bne 0x0000e09c
ram:0000e078  mov 0x10030cc,r14
ram:0000e07e  mov r29,r13
ram:0000e080  add r14,r13
ram:0000e082  mov r13,r15
ram:0000e084  ld.bu 0x0[r15],r11
ram:0000e088  andi 0x4,r11,r12
ram:0000e08c  cmp r0,r12
ram:0000e08e  mov r28,r6
ram:0000e090  mov r29,r10
ram:0000e092  zxb r10
ram:0000e094  mov r10,r17
ram:0000e096  mov r17,r7
ram:0000e098  jarl 0x00011afa,lp
ram:0000e09c  LAB_ram_0000e09c: mov r29,r15
ram:0000e09e  shl 0x1,r15
ram:0000e0a0  mov r15,r16
ram:0000e0a2  mov 0x10030b0,r13
ram:0000e0a8  mov r16,r14
ram:0000e0aa  add r13,r14
ram:0000e0ac  ld.hu 0x0[r14],r12
ram:0000e0b0  cmp r0,r12
ram:0000e0b2  be 0x0000e0b8
ram:0000e0b4  jr 0x0000e1b8
ram:0000e0b8  LAB_ram_0000e0b8: mov r28,r6
ram:0000e0ba  mov r29,r11
ram:0000e0bc  zxb r11
ram:0000e0be  mov r11,r10
ram:0000e0c0  mov r10,r7
ram:0000e0c2  jarl 0x000116b2,lp
ram:0000e0c6  mov r28,r6
ram:0000e0c8  mov r29,r17
ram:0000e0ca  zxb r17
ram:0000e0cc  mov r17,r16
ram:0000e0ce  mov r16,r7
ram:0000e0d0  jarl 0x00011912,lp
ram:0000e0d4  jarl 0x0000a558,lp
ram:0000e0d8  mov 0x10030cc,r14
ram:0000e0de  mov r29,r13
ram:0000e0e0  add r14,r13
ram:0000e0e2  mov r13,r15
ram:0000e0e4  ld.bu 0x0[r15],r12
ram:0000e0e8  andi 0xef,r12,r12
ram:0000e0ec  st.b r12,0x0[r15]
ram:0000e0f0  mov 0x10030cc,r10
ram:0000e0f6  mov r29,r17
ram:0000e0f8  add r10,r17
ram:0000e0fa  mov r17,r11
ram:0000e0fc  ld.bu 0x0[r11],r15
ram:0000e100  andi 0x80,r15,r16
ram:0000e104  cmp r0,r16
ram:0000e106  be 0x0000e154
ram:0000e108  mov 0xc2800,r13
ram:0000e10e  mov r29,r12
ram:0000e110  add r13,r12
ram:0000e112  mov r12,r14
ram:0000e114  ld.bu 0x0[r14],r11
ram:0000e118  mov r11,r10
ram:0000e11a  mov 0xc27f0,r16
ram:0000e120  mov r29,r15
ram:0000e122  add r16,r15
ram:0000e124  mov r15,r17
ram:0000e126  ld.bu 0x0[r17],r13
ram:0000e12a  mov 0x10030ad,r12
ram:0000e130  mov r13,r14
ram:0000e132  add r12,r14
ram:0000e134  ld.bu 0x0[r14],r11
ram:0000e138  or r10,r11
ram:0000e13a  st.b r11,0x0[r14]
ram:0000e13e  mov r28,r17
ram:0000e140  shl 0x2,r17
ram:0000e142  mov r17,r10
ram:0000e144  mov 0x1003080,r15
ram:0000e14a  mov r10,r16
ram:0000e14c  add r15,r16
ram:0000e14e  set1 0x3,0x2[r16]
ram:0000e152  br 0x0000e164
ram:0000e154  LAB_ram_0000e154: mov 0x10030cc,r13
ram:0000e15a  mov r29,r12
ram:0000e15c  add r13,r12
ram:0000e15e  mov r12,r14
ram:0000e160  st.b r0,0x0[r14]
ram:0000e164  LAB_ram_0000e164: mov 0x10030cc,r10
ram:0000e16a  mov r29,r17
ram:0000e16c  add r10,r17
ram:0000e16e  mov r17,r11
ram:0000e170  ld.bu 0x0[r11],r16
ram:0000e174  andi 0xfd,r16,r16
ram:0000e178  st.b r16,0x0[r11]
ram:0000e17c  mov r28,r14
ram:0000e17e  shl 0x2,r14
ram:0000e180  mov r14,r15
ram:0000e182  mov 0x1003080,r12
ram:0000e188  mov r15,r13
ram:0000e18a  add r12,r13
ram:0000e18c  set1 0x2,0x2[r13]
ram:0000e190  jarl 0x0000a526,lp
ram:0000e194  mov r28,r6
ram:0000e196  mov r29,r11
ram:0000e198  mov 0xc27ec,r17
ram:0000e19e  mov r28,r10
ram:0000e1a0  add r17,r10
ram:0000e1a2  ld.bu 0x0[r10],r16
ram:0000e1a6  mov r11,r15
ram:0000e1a8  sub r16,r15
ram:0000e1aa  mov r15,r14
ram:0000e1ac  zxb r14
ram:0000e1ae  mov r14,r13
ram:0000e1b0  mov r13,r7
ram:0000e1b2  jarl 0x0002422e,lp
ram:0000e1b6  br 0x0000e1cc
ram:0000e1b8  LAB_ram_0000e1b8: mov r28,r11
ram:0000e1ba  shl 0x2,r11
ram:0000e1bc  mov r11,r12
ram:0000e1be  mov 0x1003080,r17
ram:0000e1c4  mov r12,r10
ram:0000e1c6  add r17,r10
ram:0000e1c8  set1 0x7,0x1[r10]
ram:0000e1cc  LAB_ram_0000e1cc: add -0x1,r29
ram:0000e1ce  sxb r29
ram:0000e1d0  LAB_ram_0000e1d0: mov r29,r16
ram:0000e1d2  mov 0xc27ec,r14
ram:0000e1d8  mov r28,r15
ram:0000e1da  add r14,r15
ram:0000e1dc  ld.b 0x0[r15],r13
ram:0000e1e0  mov r13,r12
ram:0000e1e2  cmp r12,r16
ram:0000e1e4  blt 0x0000e1ea
ram:0000e1e6  jr 0x0000df06
ram:0000e1ea  LAB_ram_0000e1ea: mov r28,r10
ram:0000e1ec  shl 0x2,r10
ram:0000e1ee  mov r10,r11
ram:0000e1f0  mov 0x1003080,r16
ram:0000e1f6  mov r11,r17
ram:0000e1f8  add r16,r17
ram:0000e1fa  mov r28,r14
ram:0000e1fc  shl 0x2,r14
ram:0000e1fe  mov r14,r15
ram:0000e200  mov 0x1003080,r12
ram:0000e206  mov r15,r13
ram:0000e208  add r12,r13
ram:0000e20a  tst1 0x7,0x1[r17]
ram:0000e20e  be 0x0000e216
ram:0000e210  set1 0x1,0x0[r13]
ram:0000e214  br 0x0000e21a
ram:0000e216  LAB_ram_0000e216: clr1 0x1,0x0[r13]
ram:0000e21a  LAB_ram_0000e21a: ld.w 0x8[sp],lp
ram:0000e21e  ld.w 0x0[sp],r29
ram:0000e222  ld.w 0x4[sp],r28
ram:0000e226  add 0xc,sp
ram:0000e228  jmp [lp]
*/
