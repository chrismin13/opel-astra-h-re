// diag_AE @ ram:0001cd7e  (728 bytes)

/* Service AE: device control; answer EE id, or 7F AE E3 xx yy */

uint diag_AE(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(ushort *)(DAT_ram_01083938 + 8) < 8) && (1 < *(ushort *)(DAT_ram_01083938 + 8))) {
    if (*(char *)(*(int *)(DAT_ram_01083938 + 4) + 1) == '\0') {
      if (*(short *)(DAT_ram_01083938 + 8) == 2) {
        DAT_ram_01083966 = 0;
        diag_leave_tests();
        *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
        DAT_ram_01083980[1] = 0;
        DAT_ram_01083984 = 2;
        DAT_ram_0108398b = 1;
        uVar3 = 0x300;
      }
      else {
        uVar3 = 0x212;
      }
    }
    else {
      iVar1 = diag_find_id(&device_controls,0xc,0,1,
                           *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 1));
      if (iVar1 == 0xffff) {
        uVar3 = 0x231;
      }
      else {
        iVar2 = (short)iVar1 * 0xc;
        if ((*(int *)(&DAT_ram_000c5648 + iVar2) == 2) && (DAT_ram_0108395d == '\0')) {
          uVar3 = 0x231;
        }
        else if (*(short *)(DAT_ram_01083938 + 8) == (ushort)((byte)(&DAT_ram_000c5645)[iVar2] + 2))
        {
          uVar3 = (*(code *)(&PTR_cpid_01_test_picture_ram_000c564c)[(short)iVar1 * 3])
                            (param_1,*(int *)(DAT_ram_01083938 + 4) + 2);
          if (uVar3 == 0) {
            if (DAT_ram_0108396a == '\0') {
              DAT_ram_0108394e = 0x1f9;
              DAT_ram_01083966 = 1;
            }
            if (DAT_ram_01083963 == '\0') {
              DAT_ram_0108395e = 1;
            }
            *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
            DAT_ram_01083980[1] = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
            DAT_ram_01083984 = 2;
            DAT_ram_0108398b = 1;
            uVar3 = 0x300;
          }
          else if (uVar3 == 0x78) {
            uVar3 = 0x400;
          }
          else if (uVar3 == 0xe3) {
            DAT_ram_01083980[4] = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 3);
            DAT_ram_01083980[3] = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 2);
            *DAT_ram_01083980 = 0x7f;
            DAT_ram_01083980[1] = 0xae;
            DAT_ram_01083980[2] = 0xe3;
            DAT_ram_01083984 = 5;
            DAT_ram_0108398b = 1;
            DAT_ram_01083966 = 0;
            diag_leave_tests();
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
ram:0001cd7e  add -0xc,sp
ram:0001cd80  st.w lp,0x8[sp]
ram:0001cd84  st.w r29,0x4[sp]
ram:0001cd88  mov r6,r29
ram:0001cd8a  zxb r29
ram:0001cd8c  movhi 0x108,r0,r17
ram:0001cd90  ld.w 0x3938[r17],r17
ram:0001cd94  ld.hu 0x8[r17],r16
ram:0001cd98  cmp 0x7,r16
ram:0001cd9a  bh 0x0001cdac
ram:0001cd9c  movhi 0x108,r0,r15
ram:0001cda0  ld.w 0x3938[r15],r15
ram:0001cda4  ld.hu 0x8[r15],r14
ram:0001cda8  cmp 0x2,r14
ram:0001cdaa  bnc 0x0001cdb4
ram:0001cdac  LAB_ram_0001cdac: movea 0x212,r0,r11
ram:0001cdb0  jr 0x0001d048
ram:0001cdb4  LAB_ram_0001cdb4: movhi 0x108,r0,r12
ram:0001cdb8  ld.w 0x3938[r12],r12
ram:0001cdbc  ld.w 0x4[r12],r13
ram:0001cdc0  add 0x1,r13
ram:0001cdc2  ld.bu 0x0[r13],r11
ram:0001cdc6  cmp r0,r11
ram:0001cdc8  bne 0x0001ce3c
ram:0001cdca  movhi 0x108,r0,r10
ram:0001cdce  ld.w 0x3938[r10],r10
ram:0001cdd2  ld.hu 0x8[r10],r17
ram:0001cdd6  cmp 0x2,r17
ram:0001cdd8  be 0x0001cde2
ram:0001cdda  movea 0x212,r0,r11
ram:0001cdde  jr 0x0001d048
ram:0001cde2  LAB_ram_0001cde2: movhi 0x108,r0,r1
ram:0001cde6  st.b r0,0x3966[r1]
ram:0001cdea  jarl 0x0003e63c,lp
ram:0001cdee  movhi 0x108,r0,r16
ram:0001cdf2  ld.w 0x3980[r16],r16
ram:0001cdf6  movhi 0x108,r0,r15
ram:0001cdfa  ld.w 0x3938[r15],r15
ram:0001cdfe  ld.w 0x4[r15],r14
ram:0001ce02  ld.bu 0x0[r14],r13
ram:0001ce06  ori 0x40,r13,r12
ram:0001ce0a  mov r12,r11
ram:0001ce0c  zxb r11
ram:0001ce0e  st.b r11,0x0[r16]
ram:0001ce12  movhi 0x108,r0,r10
ram:0001ce16  ld.w 0x3980[r10],r10
ram:0001ce1a  add 0x1,r10
ram:0001ce1c  st.b r0,0x0[r10]
ram:0001ce20  mov 0x2,r17
ram:0001ce22  movhi 0x108,r0,r1
ram:0001ce26  st.h r17,0x3984[r1]
ram:0001ce2a  mov 0x1,r16
ram:0001ce2c  movhi 0x108,r0,r1
ram:0001ce30  st.b r16,0x398b[r1]
ram:0001ce34  movea 0x300,r0,r11
ram:0001ce38  jr 0x0001d048
ram:0001ce3c  LAB_ram_0001ce3c: mov 0xc5644,r6
ram:0001ce42  movhi 0x108,r0,r14
ram:0001ce46  ld.w 0x3938[r14],r14
ram:0001ce4a  ld.w 0x4[r14],r15
ram:0001ce4e  add 0x1,r15
ram:0001ce50  ld.bu 0x0[r15],r13
ram:0001ce54  st.w r13,0x0[sp]
ram:0001ce58  mov 0xc,r7
ram:0001ce5a  mov 0x0,r8
ram:0001ce5c  mov 0x1,r9
ram:0001ce5e  jarl 0x0001e130,lp
ram:0001ce62  mov r10,r11
ram:0001ce64  mov r11,r12
ram:0001ce66  xori 0xffff,r12,r0
ram:0001ce6a  bne 0x0001ce74
ram:0001ce6c  movea 0x231,r0,r11
ram:0001ce70  jr 0x0001d048
ram:0001ce74  LAB_ram_0001ce74: sxh r11
ram:0001ce76  mulhi 0xc,r11,r10
ram:0001ce7a  mov 0xc5644,r17
ram:0001ce80  mov r10,r9
ram:0001ce82  add r17,r9
ram:0001ce84  ld.w 0x4[r9],r16
ram:0001ce88  cmp 0x2,r16
ram:0001ce8a  bne 0x0001cea0
ram:0001ce8c  movhi 0x108,r0,r15
ram:0001ce90  ld.bu 0x395d[r15],r15
ram:0001ce94  cmp r0,r15
ram:0001ce96  bne 0x0001cea0
ram:0001ce98  movea 0x231,r0,r11
ram:0001ce9c  jr 0x0001d048
ram:0001cea0  LAB_ram_0001cea0: movhi 0x108,r0,r14
ram:0001cea4  ld.w 0x3938[r14],r14
ram:0001cea8  ld.hu 0x8[r14],r13
ram:0001ceac  ld.bu 0x1[r9],r12
ram:0001ceb0  addi 0x2,r12,r11
ram:0001ceb4  cmp r11,r13
ram:0001ceb6  be 0x0001cec0
ram:0001ceb8  movea 0x212,r0,r11
ram:0001cebc  jr 0x0001d048
ram:0001cec0  LAB_ram_0001cec0: mov r29,r10
ram:0001cec2  mov r10,r6
ram:0001cec4  movhi 0x108,r0,r16
ram:0001cec8  ld.w 0x3938[r16],r16
ram:0001cecc  ld.w 0x4[r16],r17
ram:0001ced0  add 0x2,r17
ram:0001ced2  mov r17,r7
ram:0001ced4  ld.w 0x8[r9],r15
ram:0001ced8  mov 0x1cee0,lp
ram:0001cede  jmp [r15]
ram:0001cee0  mov r10,r11
ram:0001cee2  mov r11,r12
ram:0001cee4  mov r12,r11
ram:0001cee6  cmp r0,r11
ram:0001cee8  be 0x0001cf9c
ram:0001ceea  movea 0x78,r0,r18
ram:0001ceee  cmp r18,r11
ram:0001cef0  bne 0x0001cef6
ram:0001cef2  jr 0x0001d032
ram:0001cef6  LAB_ram_0001cef6: movea 0xe3,r0,r18
ram:0001cefa  cmp r18,r11
ram:0001cefc  be 0x0001cf02
ram:0001cefe  jr 0x0001d038
ram:0001cf02  LAB_ram_0001cf02: movhi 0x108,r0,r14
ram:0001cf06  ld.w 0x3980[r14],r14
ram:0001cf0a  add 0x4,r14
ram:0001cf0c  movhi 0x108,r0,r12
ram:0001cf10  ld.w 0x3938[r12],r12
ram:0001cf14  ld.w 0x4[r12],r13
ram:0001cf18  add 0x3,r13
ram:0001cf1a  ld.bu 0x0[r13],r11
ram:0001cf1e  st.b r11,0x0[r14]
ram:0001cf22  movhi 0x108,r0,r10
ram:0001cf26  ld.w 0x3980[r10],r10
ram:0001cf2a  add 0x3,r10
ram:0001cf2c  movhi 0x108,r0,r16
ram:0001cf30  ld.w 0x3938[r16],r16
ram:0001cf34  ld.w 0x4[r16],r17
ram:0001cf38  add 0x2,r17
ram:0001cf3a  ld.bu 0x0[r17],r15
ram:0001cf3e  st.b r15,0x0[r10]
ram:0001cf42  movhi 0x108,r0,r14
ram:0001cf46  ld.w 0x3980[r14],r14
ram:0001cf4a  movea 0x7f,r0,r13
ram:0001cf4e  st.b r13,0x0[r14]
ram:0001cf52  movhi 0x108,r0,r12
ram:0001cf56  ld.w 0x3980[r12],r12
ram:0001cf5a  add 0x1,r12
ram:0001cf5c  movea 0xae,r0,r11
ram:0001cf60  st.b r11,0x0[r12]
ram:0001cf64  movhi 0x108,r0,r10
ram:0001cf68  ld.w 0x3980[r10],r10
ram:0001cf6c  add 0x2,r10
ram:0001cf6e  movea 0xe3,r0,r17
ram:0001cf72  st.b r17,0x0[r10]
ram:0001cf76  mov 0x5,r16
ram:0001cf78  movhi 0x108,r0,r1
ram:0001cf7c  st.h r16,0x3984[r1]
ram:0001cf80  mov 0x1,r15
ram:0001cf82  movhi 0x108,r0,r1
ram:0001cf86  st.b r15,0x398b[r1]
ram:0001cf8a  movhi 0x108,r0,r1
ram:0001cf8e  st.b r0,0x3966[r1]
ram:0001cf92  jarl 0x0003e63c,lp
ram:0001cf96  movea 0x300,r0,r11
ram:0001cf9a  br 0x0001d048
ram:0001cf9c  LAB_ram_0001cf9c: movhi 0x108,r0,r14
ram:0001cfa0  ld.bu 0x396a[r14],r14
ram:0001cfa4  cmp r0,r14
ram:0001cfa6  bne 0x0001cfbe
ram:0001cfa8  movea 0x1f9,r0,r13
ram:0001cfac  movhi 0x108,r0,r1
ram:0001cfb0  st.h r13,0x394e[r1]
ram:0001cfb4  mov 0x1,r12
ram:0001cfb6  movhi 0x108,r0,r1
ram:0001cfba  st.b r12,0x3966[r1]
ram:0001cfbe  LAB_ram_0001cfbe: movhi 0x108,r0,r11
ram:0001cfc2  ld.bu 0x3963[r11],r11
ram:0001cfc6  cmp r0,r11
ram:0001cfc8  bne 0x0001cfd4
ram:0001cfca  mov 0x1,r10
ram:0001cfcc  movhi 0x108,r0,r1
ram:0001cfd0  st.b r10,0x395e[r1]
ram:0001cfd4  LAB_ram_0001cfd4: movhi 0x108,r0,r17
ram:0001cfd8  ld.w 0x3980[r17],r17
ram:0001cfdc  movhi 0x108,r0,r16
ram:0001cfe0  ld.w 0x3938[r16],r16
ram:0001cfe4  ld.w 0x4[r16],r15
ram:0001cfe8  ld.bu 0x0[r15],r14
ram:0001cfec  ori 0x40,r14,r13
ram:0001cff0  mov r13,r12
ram:0001cff2  zxb r12
ram:0001cff4  st.b r12,0x0[r17]
ram:0001cff8  movhi 0x108,r0,r11
ram:0001cffc  ld.w 0x3980[r11],r11
ram:0001d000  add 0x1,r11
ram:0001d002  movhi 0x108,r0,r17
ram:0001d006  ld.w 0x3938[r17],r17
ram:0001d00a  ld.w 0x4[r17],r10
ram:0001d00e  add 0x1,r10
ram:0001d010  ld.bu 0x0[r10],r16
ram:0001d014  st.b r16,0x0[r11]
ram:0001d018  mov 0x2,r15
ram:0001d01a  movhi 0x108,r0,r1
ram:0001d01e  st.h r15,0x3984[r1]
ram:0001d022  mov 0x1,r14
ram:0001d024  movhi 0x108,r0,r1
ram:0001d028  st.b r14,0x398b[r1]
ram:0001d02c  movea 0x300,r0,r11
ram:0001d030  br 0x0001d048
ram:0001d032  LAB_ram_0001d032: movea 0x400,r0,r11
ram:0001d036  br 0x0001d048
ram:0001d038  LAB_ram_0001d038: mov r12,r13
ram:0001d03a  ori 0x200,r13,r12
ram:0001d03e  mov r12,r11
ram:0001d040  zxh r11
ram:0001d042  mov r11,r10
ram:0001d044  mov r10,r11
ram:0001d046  zxh r11
ram:0001d048  LAB_ram_0001d048: mov r11,r10
ram:0001d04a  ld.w 0x8[sp],lp
ram:0001d04e  ld.w 0x4[sp],r29
ram:0001d052  add 0xc,sp
ram:0001d054  jmp [lp]
*/
