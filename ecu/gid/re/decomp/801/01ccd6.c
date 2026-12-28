// diag_AE @ ram:0001ccd6  (728 bytes)

/* SID AE handler */

uint diag_AE(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(ushort *)(DAT_ram_01003150 + 8) < 8) && (1 < *(ushort *)(DAT_ram_01003150 + 8))) {
    if (*(char *)(*(int *)(DAT_ram_01003150 + 4) + 1) == '\0') {
      if (*(short *)(DAT_ram_01003150 + 8) == 2) {
        DAT_ram_0100317e = 0;
        FUN_ram_0003edfc();
        *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
        DAT_ram_01003198[1] = 0;
        DAT_ram_0100319c = 2;
        DAT_ram_010031a3 = 1;
        uVar3 = 0x300;
      }
      else {
        uVar3 = 0x212;
      }
    }
    else {
      iVar1 = FUN_ram_0001e088(&DAT_ram_000cbf64,0xc,0,1,
                               *(undefined1 *)(*(int *)(DAT_ram_01003150 + 4) + 1));
      if (iVar1 == 0xffff) {
        uVar3 = 0x231;
      }
      else {
        iVar2 = (short)iVar1 * 0xc;
        if ((*(int *)(&DAT_ram_000cbf68 + iVar2) == 2) && (DAT_ram_01003175 == '\0')) {
          uVar3 = 0x231;
        }
        else if (*(short *)(DAT_ram_01003150 + 8) == (ushort)((byte)(&DAT_ram_000cbf65)[iVar2] + 2))
        {
          uVar3 = (*(code *)(&PTR_FUN_ram_00040d0a_ram_000cbf6c)[(short)iVar1 * 3])
                            (param_1,*(int *)(DAT_ram_01003150 + 4) + 2);
          if (uVar3 == 0) {
            if (DAT_ram_01003182 == '\0') {
              DAT_ram_01003166 = 0x1f9;
              DAT_ram_0100317e = 1;
            }
            if (DAT_ram_0100317b == '\0') {
              DAT_ram_01003176 = 1;
            }
            *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
            DAT_ram_01003198[1] = *(byte *)(*(int *)(DAT_ram_01003150 + 4) + 1);
            DAT_ram_0100319c = 2;
            DAT_ram_010031a3 = 1;
            uVar3 = 0x300;
          }
          else if (uVar3 == 0x78) {
            uVar3 = 0x400;
          }
          else if (uVar3 == 0xe3) {
            DAT_ram_01003198[4] = *(byte *)(*(int *)(DAT_ram_01003150 + 4) + 3);
            DAT_ram_01003198[3] = *(byte *)(*(int *)(DAT_ram_01003150 + 4) + 2);
            *DAT_ram_01003198 = 0x7f;
            DAT_ram_01003198[1] = 0xae;
            DAT_ram_01003198[2] = 0xe3;
            DAT_ram_0100319c = 5;
            DAT_ram_010031a3 = 1;
            DAT_ram_0100317e = 0;
            FUN_ram_0003edfc();
            uVar3 = 0x300;
          }
          else {
            uVar3 = uVar3 & 0xffff | 0x200;
          }
        }
        else {
          uVar3 = 0x212;
        }
      }
    }
  }
  else {
    uVar3 = 0x212;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001ccd6  add -0xc,sp
ram:0001ccd8  st.w lp,0x8[sp]
ram:0001ccdc  st.w r29,0x4[sp]
ram:0001cce0  mov r6,r29
ram:0001cce2  zxb r29
ram:0001cce4  movhi 0x100,r0,r17
ram:0001cce8  ld.w 0x3150[r17],r17
ram:0001ccec  ld.hu 0x8[r17],r16
ram:0001ccf0  cmp 0x7,r16
ram:0001ccf2  bh 0x0001cd04
ram:0001ccf4  movhi 0x100,r0,r15
ram:0001ccf8  ld.w 0x3150[r15],r15
ram:0001ccfc  ld.hu 0x8[r15],r14
ram:0001cd00  cmp 0x2,r14
ram:0001cd02  bnc 0x0001cd0c
ram:0001cd04  LAB_ram_0001cd04: movea 0x212,r0,r11
ram:0001cd08  jr 0x0001cfa0
ram:0001cd0c  LAB_ram_0001cd0c: movhi 0x100,r0,r12
ram:0001cd10  ld.w 0x3150[r12],r12
ram:0001cd14  ld.w 0x4[r12],r13
ram:0001cd18  add 0x1,r13
ram:0001cd1a  ld.bu 0x0[r13],r11
ram:0001cd1e  cmp r0,r11
ram:0001cd20  bne 0x0001cd94
ram:0001cd22  movhi 0x100,r0,r10
ram:0001cd26  ld.w 0x3150[r10],r10
ram:0001cd2a  ld.hu 0x8[r10],r17
ram:0001cd2e  cmp 0x2,r17
ram:0001cd30  be 0x0001cd3a
ram:0001cd32  movea 0x212,r0,r11
ram:0001cd36  jr 0x0001cfa0
ram:0001cd3a  LAB_ram_0001cd3a: movhi 0x100,r0,r1
ram:0001cd3e  st.b r0,0x317e[r1]
ram:0001cd42  jarl 0x0003edfc,lp
ram:0001cd46  movhi 0x100,r0,r16
ram:0001cd4a  ld.w 0x3198[r16],r16
ram:0001cd4e  movhi 0x100,r0,r15
ram:0001cd52  ld.w 0x3150[r15],r15
ram:0001cd56  ld.w 0x4[r15],r14
ram:0001cd5a  ld.bu 0x0[r14],r13
ram:0001cd5e  ori 0x40,r13,r12
ram:0001cd62  mov r12,r11
ram:0001cd64  zxb r11
ram:0001cd66  st.b r11,0x0[r16]
ram:0001cd6a  movhi 0x100,r0,r10
ram:0001cd6e  ld.w 0x3198[r10],r10
ram:0001cd72  add 0x1,r10
ram:0001cd74  st.b r0,0x0[r10]
ram:0001cd78  mov 0x2,r17
ram:0001cd7a  movhi 0x100,r0,r1
ram:0001cd7e  st.h r17,0x319c[r1]
ram:0001cd82  mov 0x1,r16
ram:0001cd84  movhi 0x100,r0,r1
ram:0001cd88  st.b r16,0x31a3[r1]
ram:0001cd8c  movea 0x300,r0,r11
ram:0001cd90  jr 0x0001cfa0
ram:0001cd94  LAB_ram_0001cd94: mov 0xcbf64,r6
ram:0001cd9a  movhi 0x100,r0,r14
ram:0001cd9e  ld.w 0x3150[r14],r14
ram:0001cda2  ld.w 0x4[r14],r15
ram:0001cda6  add 0x1,r15
ram:0001cda8  ld.bu 0x0[r15],r13
ram:0001cdac  st.w r13,0x0[sp]
ram:0001cdb0  mov 0xc,r7
ram:0001cdb2  mov 0x0,r8
ram:0001cdb4  mov 0x1,r9
ram:0001cdb6  jarl 0x0001e088,lp
ram:0001cdba  mov r10,r11
ram:0001cdbc  mov r11,r12
ram:0001cdbe  xori 0xffff,r12,r0
ram:0001cdc2  bne 0x0001cdcc
ram:0001cdc4  movea 0x231,r0,r11
ram:0001cdc8  jr 0x0001cfa0
ram:0001cdcc  LAB_ram_0001cdcc: sxh r11
ram:0001cdce  mulhi 0xc,r11,r10
ram:0001cdd2  mov 0xcbf64,r17
ram:0001cdd8  mov r10,r9
ram:0001cdda  add r17,r9
ram:0001cddc  ld.w 0x4[r9],r16
ram:0001cde0  cmp 0x2,r16
ram:0001cde2  bne 0x0001cdf8
ram:0001cde4  movhi 0x100,r0,r15
ram:0001cde8  ld.bu 0x3175[r15],r15
ram:0001cdec  cmp r0,r15
ram:0001cdee  bne 0x0001cdf8
ram:0001cdf0  movea 0x231,r0,r11
ram:0001cdf4  jr 0x0001cfa0
ram:0001cdf8  LAB_ram_0001cdf8: movhi 0x100,r0,r14
ram:0001cdfc  ld.w 0x3150[r14],r14
ram:0001ce00  ld.hu 0x8[r14],r13
ram:0001ce04  ld.bu 0x1[r9],r12
ram:0001ce08  addi 0x2,r12,r11
ram:0001ce0c  cmp r11,r13
ram:0001ce0e  be 0x0001ce18
ram:0001ce10  movea 0x212,r0,r11
ram:0001ce14  jr 0x0001cfa0
ram:0001ce18  LAB_ram_0001ce18: mov r29,r10
ram:0001ce1a  mov r10,r6
ram:0001ce1c  movhi 0x100,r0,r16
ram:0001ce20  ld.w 0x3150[r16],r16
ram:0001ce24  ld.w 0x4[r16],r17
ram:0001ce28  add 0x2,r17
ram:0001ce2a  mov r17,r7
ram:0001ce2c  ld.w 0x8[r9],r15
ram:0001ce30  mov 0x1ce38,lp
ram:0001ce36  jmp [r15]
ram:0001ce38  mov r10,r11
ram:0001ce3a  mov r11,r12
ram:0001ce3c  mov r12,r11
ram:0001ce3e  cmp r0,r11
ram:0001ce40  be 0x0001cef4
ram:0001ce42  movea 0x78,r0,r18
ram:0001ce46  cmp r18,r11
ram:0001ce48  bne 0x0001ce4e
ram:0001ce4a  jr 0x0001cf8a
ram:0001ce4e  LAB_ram_0001ce4e: movea 0xe3,r0,r18
ram:0001ce52  cmp r18,r11
ram:0001ce54  be 0x0001ce5a
ram:0001ce56  jr 0x0001cf90
ram:0001ce5a  LAB_ram_0001ce5a: movhi 0x100,r0,r14
ram:0001ce5e  ld.w 0x3198[r14],r14
ram:0001ce62  add 0x4,r14
ram:0001ce64  movhi 0x100,r0,r12
ram:0001ce68  ld.w 0x3150[r12],r12
ram:0001ce6c  ld.w 0x4[r12],r13
ram:0001ce70  add 0x3,r13
ram:0001ce72  ld.bu 0x0[r13],r11
ram:0001ce76  st.b r11,0x0[r14]
ram:0001ce7a  movhi 0x100,r0,r10
ram:0001ce7e  ld.w 0x3198[r10],r10
ram:0001ce82  add 0x3,r10
ram:0001ce84  movhi 0x100,r0,r16
ram:0001ce88  ld.w 0x3150[r16],r16
ram:0001ce8c  ld.w 0x4[r16],r17
ram:0001ce90  add 0x2,r17
ram:0001ce92  ld.bu 0x0[r17],r15
ram:0001ce96  st.b r15,0x0[r10]
ram:0001ce9a  movhi 0x100,r0,r14
ram:0001ce9e  ld.w 0x3198[r14],r14
ram:0001cea2  movea 0x7f,r0,r13
ram:0001cea6  st.b r13,0x0[r14]
ram:0001ceaa  movhi 0x100,r0,r12
ram:0001ceae  ld.w 0x3198[r12],r12
ram:0001ceb2  add 0x1,r12
ram:0001ceb4  movea 0xae,r0,r11
ram:0001ceb8  st.b r11,0x0[r12]
ram:0001cebc  movhi 0x100,r0,r10
ram:0001cec0  ld.w 0x3198[r10],r10
ram:0001cec4  add 0x2,r10
ram:0001cec6  movea 0xe3,r0,r17
ram:0001ceca  st.b r17,0x0[r10]
ram:0001cece  mov 0x5,r16
ram:0001ced0  movhi 0x100,r0,r1
ram:0001ced4  st.h r16,0x319c[r1]
ram:0001ced8  mov 0x1,r15
ram:0001ceda  movhi 0x100,r0,r1
ram:0001cede  st.b r15,0x31a3[r1]
ram:0001cee2  movhi 0x100,r0,r1
ram:0001cee6  st.b r0,0x317e[r1]
ram:0001ceea  jarl 0x0003edfc,lp
ram:0001ceee  movea 0x300,r0,r11
ram:0001cef2  br 0x0001cfa0
ram:0001cef4  LAB_ram_0001cef4: movhi 0x100,r0,r14
ram:0001cef8  ld.bu 0x3182[r14],r14
ram:0001cefc  cmp r0,r14
ram:0001cefe  bne 0x0001cf16
ram:0001cf00  movea 0x1f9,r0,r13
ram:0001cf04  movhi 0x100,r0,r1
ram:0001cf08  st.h r13,0x3166[r1]
ram:0001cf0c  mov 0x1,r12
ram:0001cf0e  movhi 0x100,r0,r1
ram:0001cf12  st.b r12,0x317e[r1]
ram:0001cf16  LAB_ram_0001cf16: movhi 0x100,r0,r11
ram:0001cf1a  ld.bu 0x317b[r11],r11
ram:0001cf1e  cmp r0,r11
ram:0001cf20  bne 0x0001cf2c
ram:0001cf22  mov 0x1,r10
ram:0001cf24  movhi 0x100,r0,r1
ram:0001cf28  st.b r10,0x3176[r1]
ram:0001cf2c  LAB_ram_0001cf2c: movhi 0x100,r0,r17
ram:0001cf30  ld.w 0x3198[r17],r17
ram:0001cf34  movhi 0x100,r0,r16
ram:0001cf38  ld.w 0x3150[r16],r16
ram:0001cf3c  ld.w 0x4[r16],r15
ram:0001cf40  ld.bu 0x0[r15],r14
ram:0001cf44  ori 0x40,r14,r13
ram:0001cf48  mov r13,r12
ram:0001cf4a  zxb r12
ram:0001cf4c  st.b r12,0x0[r17]
ram:0001cf50  movhi 0x100,r0,r11
ram:0001cf54  ld.w 0x3198[r11],r11
ram:0001cf58  add 0x1,r11
ram:0001cf5a  movhi 0x100,r0,r17
ram:0001cf5e  ld.w 0x3150[r17],r17
ram:0001cf62  ld.w 0x4[r17],r10
ram:0001cf66  add 0x1,r10
ram:0001cf68  ld.bu 0x0[r10],r16
ram:0001cf6c  st.b r16,0x0[r11]
ram:0001cf70  mov 0x2,r15
ram:0001cf72  movhi 0x100,r0,r1
ram:0001cf76  st.h r15,0x319c[r1]
ram:0001cf7a  mov 0x1,r14
ram:0001cf7c  movhi 0x100,r0,r1
ram:0001cf80  st.b r14,0x31a3[r1]
ram:0001cf84  movea 0x300,r0,r11
ram:0001cf88  br 0x0001cfa0
ram:0001cf8a  LAB_ram_0001cf8a: movea 0x400,r0,r11
ram:0001cf8e  br 0x0001cfa0
ram:0001cf90  LAB_ram_0001cf90: mov r12,r13
ram:0001cf92  ori 0x200,r13,r12
ram:0001cf96  mov r12,r11
ram:0001cf98  zxh r11
ram:0001cf9a  mov r11,r10
ram:0001cf9c  mov r10,r11
ram:0001cf9e  zxh r11
ram:0001cfa0  LAB_ram_0001cfa0: mov r11,r10
ram:0001cfa2  ld.w 0x8[sp],lp
ram:0001cfa6  ld.w 0x4[sp],r29
ram:0001cfaa  add 0xc,sp
ram:0001cfac  jmp [lp]
*/
