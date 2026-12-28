// FUN_ram_0008e7c0 @ ram:0008e7c0  (908 bytes)

uint FUN_ram_0008e7c0(int param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  param_3 = param_3 & 0xff;
  uVar4 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 7);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 8);
      param_4[3] = *(undefined1 *)(param_1 + 10);
      uVar4 = 4;
      for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1 & 0xff) {
        iVar2 = **(int **)(uVar3 * 4 + param_1 + 0xc);
        iVar2 = (**(code **)(iVar2 + 0x14))
                          ((int)*(short *)(iVar2 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0xc),0,0,
                           param_4 + uVar4);
        uVar4 = uVar4 + iVar2 & 0xffff;
      }
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      uVar4 = 1;
      if (param_3 < 7) {
        if (param_3 == 0) {
          param_3 = (uint)*(byte *)(param_1 + 10);
          if (*(char *)(param_1 + 10) == '\0') {
            param_3 = 1;
          }
          else if (*(char *)(param_1 + 10) == -2) {
            param_3 = (uint)*(byte *)(param_1 + 6);
          }
        }
        piVar1 = *(int **)(param_3 * 4 + param_1 + 8);
        uVar4 = 1;
        if (piVar1 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar1 + 0x14))
                            ((int)*(short *)(*piVar1 + 0x10) + (int)piVar1,param_2,0,param_4 + 1);
          uVar4 = iVar2 + 1U & 0xffff;
        }
      }
      if (uVar4 == 1) {
        uVar4 = 0;
      }
    }
  }
  else if (param_2 < 3) {
    uVar4 = 4;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1 & 0xff) {
      iVar2 = **(int **)(uVar3 * 4 + param_1 + 0xc);
      iVar2 = (**(code **)(iVar2 + 0x14))
                        ((int)*(short *)(iVar2 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0xc),param_2
                         ,0,param_4 + uVar4);
      uVar4 = uVar4 + iVar2 & 0xffff;
    }
    if ((uVar4 < 5) && (*(char *)(param_1 + 4) == '\0')) {
      uVar4 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 8);
      if (*(char *)(param_1 + 5) == '\0') {
        param_4[3] = 0xff;
      }
      else {
        param_4[3] = *(undefined1 *)(param_1 + 10);
      }
    }
  }
  else if (param_2 == 3) {
    if (param_3 < 7) {
      iVar2 = **(int **)(param_3 * 4 + param_1 + 8);
      uVar4 = (**(code **)(iVar2 + 0x14))
                        ((int)*(short *)(iVar2 + 0x10) + *(int *)(param_3 * 4 + param_1 + 8),3,0,
                         param_4 + 1);
      uVar4 = uVar4 & 0xffff;
    }
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 7);
      uVar4 = uVar4 + 1 & 0xffff;
    }
  }
  else if (param_2 - 10 < 4) {
    if (param_3 < 7) {
      if (param_3 == 0) {
        param_3 = (uint)*(byte *)(param_1 + 10);
        if (*(char *)(param_1 + 10) == '\0') {
          param_3 = 1;
        }
        else if (*(char *)(param_1 + 10) == -2) {
          param_3 = (uint)*(byte *)(param_1 + 6);
        }
      }
      piVar1 = *(int **)(param_3 * 4 + param_1 + 8);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x14))
                          ((int)*(short *)(*piVar1 + 0x10) + (int)piVar1,param_2,0,param_4);
        uVar4 = uVar4 & 0xffff;
      }
    }
    if (uVar4 == 1) {
      uVar4 = 0;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar4;
}


/* ---- disassembly ----
ram:0008e7c0  addi -0x1c,sp,sp
ram:0008e7c4  st.w lp,0x18[sp]
ram:0008e7c8  st.w r24,0x14[sp]
ram:0008e7cc  st.w r25,0x10[sp]
ram:0008e7d0  st.w r26,0xc[sp]
ram:0008e7d4  st.w r27,0x8[sp]
ram:0008e7d8  st.w r28,0x4[sp]
ram:0008e7dc  st.w r29,0x0[sp]
ram:0008e7e0  mov r6,r28
ram:0008e7e2  mov r7,r25
ram:0008e7e4  mov r8,r26
ram:0008e7e6  zxb r26
ram:0008e7e8  mov r9,r27
ram:0008e7ea  mov 0x0,r29
ram:0008e7ec  mov r25,r10
ram:0008e7ee  cmp 0x2,r10
ram:0008e7f0  bnc 0x0008e7f8
ram:0008e7f2  cmp 0x1,r10
ram:0008e7f4  bnc 0x0008e8be
ram:0008e7f6  br 0x0008e814
ram:0008e7f8  LAB_ram_0008e7f8: cmp 0x3,r10
ram:0008e7fa  bnc 0x0008e800
ram:0008e7fc  jr 0x0008e9ce
ram:0008e800  LAB_ram_0008e800: bne 0x0008e806
ram:0008e802  jr 0x0008e94e
ram:0008e806  LAB_ram_0008e806: add -0xa,r10
ram:0008e808  cmp 0x3,r10
ram:0008e80a  bh 0x0008e810
ram:0008e80c  jr 0x0008ea9e
ram:0008e810  LAB_ram_0008e810: jr 0x0008eb1a
ram:0008e814  LAB_ram_0008e814: ld.bu 0x7[r28],r17
ram:0008e818  st.b r17,0x0[r27]
ram:0008e81c  addi 0x1,r27,r16
ram:0008e820  ld.hu 0x8[r28],r15
ram:0008e824  mov r15,r14
ram:0008e826  sar 0x8,r14
ram:0008e828  andi 0xff,r14,r13
ram:0008e82c  mov r13,r12
ram:0008e82e  zxb r12
ram:0008e830  st.b r12,0x0[r16]
ram:0008e834  addi 0x2,r27,r11
ram:0008e838  ld.hu 0x8[r28],r10
ram:0008e83c  andi 0xff,r10,r17
ram:0008e840  mov r17,r16
ram:0008e842  zxb r16
ram:0008e844  st.b r16,0x0[r11]
ram:0008e848  addi 0x3,r27,r15
ram:0008e84c  ld.bu 0xa[r28],r14
ram:0008e850  st.b r14,0x0[r15]
ram:0008e854  mov 0x4,r29
ram:0008e856  mov 0x0,r26
ram:0008e858  br 0x0008e8b0
ram:0008e85a  LAB_ram_0008e85a: mov r26,r12
ram:0008e85c  shl 0x2,r12
ram:0008e85e  mov r12,r13
ram:0008e860  movea 0xc,r28,r10
ram:0008e864  mov r13,r11
ram:0008e866  add r10,r11
ram:0008e868  ld.w 0x0[r11],r17
ram:0008e86c  ld.w 0x0[r17],r24
ram:0008e870  addi 0x10,r24,r24
ram:0008e874  mov r26,r15
ram:0008e876  shl 0x2,r15
ram:0008e878  mov r15,r16
ram:0008e87a  movea 0xc,r28,r13
ram:0008e87e  mov r16,r14
ram:0008e880  add r13,r14
ram:0008e882  ld.h 0x0[r24],r11
ram:0008e886  ld.w 0x0[r14],r10
ram:0008e88a  mov r11,r12
ram:0008e88c  add r10,r12
ram:0008e88e  mov r12,r6
ram:0008e890  mov r25,r7
ram:0008e892  mov r29,r17
ram:0008e894  add r27,r17
ram:0008e896  mov r17,r9
ram:0008e898  mov 0x0,r8
ram:0008e89a  ld.w 0x4[r24],r16
ram:0008e89e  mov 0x8e8a6,lp
ram:0008e8a4  jmp [r16]
ram:0008e8a6  mov r10,r11
ram:0008e8a8  add r11,r29
ram:0008e8aa  zxh r29
ram:0008e8ac  add 0x1,r26
ram:0008e8ae  zxb r26
ram:0008e8b0  LAB_ram_0008e8b0: mov r26,r15
ram:0008e8b2  ld.bu 0x6[r28],r14
ram:0008e8b6  cmp r14,r15
ram:0008e8b8  bc 0x0008e85a
ram:0008e8ba  jr 0x0008eb1a
ram:0008e8be  LAB_ram_0008e8be: ld.bu 0x7[r28],r13
ram:0008e8c2  st.b r13,0x0[r27]
ram:0008e8c6  add 0x1,r29
ram:0008e8c8  zxh r29
ram:0008e8ca  mov r26,r12
ram:0008e8cc  cmp 0x6,r12
ram:0008e8ce  bh 0x0008e93e
ram:0008e8d0  mov r26,r12
ram:0008e8d2  mov r26,r11
ram:0008e8d4  cmp r0,r11
ram:0008e8d6  bne 0x0008e8f6
ram:0008e8d8  ld.bu 0xa[r28],r12
ram:0008e8dc  ld.bu 0xa[r28],r10
ram:0008e8e0  cmp r0,r10
ram:0008e8e2  bne 0x0008e8e8
ram:0008e8e4  mov 0x1,r12
ram:0008e8e6  br 0x0008e8f6
ram:0008e8e8  LAB_ram_0008e8e8: ld.bu 0xa[r28],r17
ram:0008e8ec  addi -0xfe,r17,r0
ram:0008e8f0  bne 0x0008e8f6
ram:0008e8f2  ld.bu 0x6[r28],r12
ram:0008e8f6  LAB_ram_0008e8f6: movea 0xc,r28,r15
ram:0008e8fa  addi -0x4,r15,r16
ram:0008e8fe  mov r12,r13
ram:0008e900  shl 0x2,r13
ram:0008e902  mov r13,r14
ram:0008e904  mov r14,r12
ram:0008e906  add r16,r12
ram:0008e908  ld.w 0x0[r12],r13
ram:0008e90c  cmp r0,r13
ram:0008e90e  be 0x0008e93e
ram:0008e910  ld.w 0x0[r13],r12
ram:0008e914  addi 0x10,r12,r12
ram:0008e918  ld.h 0x0[r12],r10
ram:0008e91c  mov r10,r11
ram:0008e91e  add r13,r11
ram:0008e920  mov r11,r6
ram:0008e922  mov r25,r7
ram:0008e924  mov r29,r17
ram:0008e926  add r27,r17
ram:0008e928  mov r17,r9
ram:0008e92a  mov 0x0,r8
ram:0008e92c  ld.w 0x4[r12],r16
ram:0008e930  mov 0x8e938,lp
ram:0008e936  jmp [r16]
ram:0008e938  mov r10,r11
ram:0008e93a  add r11,r29
ram:0008e93c  zxh r29
ram:0008e93e  LAB_ram_0008e93e: mov r29,r15
ram:0008e940  cmp 0x1,r15
ram:0008e942  be 0x0008e948
ram:0008e944  jr 0x0008eb1a
ram:0008e948  LAB_ram_0008e948: mov 0x0,r29
ram:0008e94a  jr 0x0008eb1a
ram:0008e94e  LAB_ram_0008e94e: mov r26,r14
ram:0008e950  cmp 0x6,r14
ram:0008e952  bh 0x0008e9b4
ram:0008e954  movea 0xc,r28,r12
ram:0008e958  addi -0x4,r12,r13
ram:0008e95c  mov r26,r10
ram:0008e95e  shl 0x2,r10
ram:0008e960  mov r10,r11
ram:0008e962  mov r11,r17
ram:0008e964  add r13,r17
ram:0008e966  ld.w 0x0[r17],r16
ram:0008e96a  ld.w 0x0[r16],r24
ram:0008e96e  addi 0x10,r24,r24
ram:0008e972  movea 0xc,r28,r14
ram:0008e976  addi -0x4,r14,r15
ram:0008e97a  mov r26,r12
ram:0008e97c  shl 0x2,r12
ram:0008e97e  mov r12,r13
ram:0008e980  mov r13,r11
ram:0008e982  add r15,r11
ram:0008e984  ld.h 0x0[r24],r17
ram:0008e988  ld.w 0x0[r11],r16
ram:0008e98c  mov r17,r10
ram:0008e98e  add r16,r10
ram:0008e990  mov r10,r6
ram:0008e992  mov r25,r7
ram:0008e994  mov r29,r15
ram:0008e996  addi 0x1,r15,r14
ram:0008e99a  mov r14,r13
ram:0008e99c  add r27,r13
ram:0008e99e  mov r13,r9
ram:0008e9a0  mov 0x0,r8
ram:0008e9a2  ld.w 0x4[r24],r12
ram:0008e9a6  mov 0x8e9ae,lp
ram:0008e9ac  jmp [r12]
ram:0008e9ae  mov r10,r11
ram:0008e9b0  add r11,r29
ram:0008e9b2  zxh r29
ram:0008e9b4  LAB_ram_0008e9b4: mov r29,r11
ram:0008e9b6  cmp r0,r11
ram:0008e9b8  bh 0x0008e9be
ram:0008e9ba  jr 0x0008eb1a
ram:0008e9be  LAB_ram_0008e9be: ld.bu 0x7[r28],r10
ram:0008e9c2  st.b r10,0x0[r27]
ram:0008e9c6  add 0x1,r29
ram:0008e9c8  zxh r29
ram:0008e9ca  jr 0x0008eb1a
ram:0008e9ce  LAB_ram_0008e9ce: mov 0x4,r29
ram:0008e9d0  mov 0x0,r26
ram:0008e9d2  br 0x0008ea2a
ram:0008e9d4  LAB_ram_0008e9d4: mov r26,r16
ram:0008e9d6  shl 0x2,r16
ram:0008e9d8  mov r16,r17
ram:0008e9da  movea 0xc,r28,r14
ram:0008e9de  mov r17,r15
ram:0008e9e0  add r14,r15
ram:0008e9e2  ld.w 0x0[r15],r13
ram:0008e9e6  ld.w 0x0[r13],r24
ram:0008e9ea  addi 0x10,r24,r24
ram:0008e9ee  mov r26,r11
ram:0008e9f0  shl 0x2,r11
ram:0008e9f2  mov r11,r12
ram:0008e9f4  movea 0xc,r28,r17
ram:0008e9f8  mov r12,r10
ram:0008e9fa  add r17,r10
ram:0008e9fc  ld.h 0x0[r24],r15
ram:0008ea00  ld.w 0x0[r10],r14
ram:0008ea04  mov r15,r16
ram:0008ea06  add r14,r16
ram:0008ea08  mov r16,r6
ram:0008ea0a  mov r25,r7
ram:0008ea0c  mov r29,r13
ram:0008ea0e  add r27,r13
ram:0008ea10  mov r13,r9
ram:0008ea12  mov 0x0,r8
ram:0008ea14  ld.w 0x4[r24],r12
ram:0008ea18  mov 0x8ea20,lp
ram:0008ea1e  jmp [r12]
ram:0008ea20  mov r10,r11
ram:0008ea22  add r11,r29
ram:0008ea24  zxh r29
ram:0008ea26  add 0x1,r26
ram:0008ea28  zxb r26
ram:0008ea2a  LAB_ram_0008ea2a: mov r26,r11
ram:0008ea2c  ld.bu 0x6[r28],r10
ram:0008ea30  cmp r10,r11
ram:0008ea32  bc 0x0008e9d4
ram:0008ea34  mov r29,r17
ram:0008ea36  cmp 0x4,r17
ram:0008ea38  bh 0x0008ea42
ram:0008ea3a  ld.bu 0x4[r28],r16
ram:0008ea3e  cmp r0,r16
ram:0008ea40  be 0x0008ea9a
ram:0008ea42  LAB_ram_0008ea42: ld.bu 0x7[r28],r15
ram:0008ea46  st.b r15,0x0[r27]
ram:0008ea4a  addi 0x1,r27,r14
ram:0008ea4e  ld.hu 0x8[r28],r13
ram:0008ea52  mov r13,r12
ram:0008ea54  sar 0x8,r12
ram:0008ea56  andi 0xff,r12,r11
ram:0008ea5a  mov r11,r10
ram:0008ea5c  zxb r10
ram:0008ea5e  st.b r10,0x0[r14]
ram:0008ea62  addi 0x2,r27,r17
ram:0008ea66  ld.hu 0x8[r28],r16
ram:0008ea6a  andi 0xff,r16,r15
ram:0008ea6e  mov r15,r14
ram:0008ea70  zxb r14
ram:0008ea72  st.b r14,0x0[r17]
ram:0008ea76  ld.bu 0x5[r28],r13
ram:0008ea7a  cmp r0,r13
ram:0008ea7c  be 0x0008ea8c
ram:0008ea7e  addi 0x3,r27,r12
ram:0008ea82  ld.bu 0xa[r28],r11
ram:0008ea86  st.b r11,0x0[r12]
ram:0008ea8a  br 0x0008eb1a
ram:0008ea8c  LAB_ram_0008ea8c: addi 0x3,r27,r10
ram:0008ea90  movea 0xff,r0,r17
ram:0008ea94  st.b r17,0x0[r10]
ram:0008ea98  br 0x0008eb1a
ram:0008ea9a  LAB_ram_0008ea9a: mov 0x0,r29
ram:0008ea9c  br 0x0008eb1a
ram:0008ea9e  LAB_ram_0008ea9e: mov r26,r16
ram:0008eaa0  cmp 0x6,r16
ram:0008eaa2  bh 0x0008eb12
ram:0008eaa4  mov r26,r10
ram:0008eaa6  mov r26,r15
ram:0008eaa8  cmp r0,r15
ram:0008eaaa  bne 0x0008eaca
ram:0008eaac  ld.bu 0xa[r28],r10
ram:0008eab0  ld.bu 0xa[r28],r14
ram:0008eab4  cmp r0,r14
ram:0008eab6  bne 0x0008eabc
ram:0008eab8  mov 0x1,r10
ram:0008eaba  br 0x0008eaca
ram:0008eabc  LAB_ram_0008eabc: ld.bu 0xa[r28],r13
ram:0008eac0  addi -0xfe,r13,r0
ram:0008eac4  bne 0x0008eaca
ram:0008eac6  ld.bu 0x6[r28],r10
ram:0008eaca  LAB_ram_0008eaca: movea 0xc,r28,r11
ram:0008eace  addi -0x4,r11,r12
ram:0008ead2  mov r10,r17
ram:0008ead4  shl 0x2,r17
ram:0008ead6  mov r17,r10
ram:0008ead8  mov r10,r16
ram:0008eada  add r12,r16
ram:0008eadc  ld.w 0x0[r16],r11
ram:0008eae0  cmp r0,r11
ram:0008eae2  be 0x0008eb12
ram:0008eae4  ld.w 0x0[r11],r10
ram:0008eae8  addi 0x10,r10,r10
ram:0008eaec  ld.h 0x0[r10],r14
ram:0008eaf0  mov r14,r15
ram:0008eaf2  add r11,r15
ram:0008eaf4  mov r15,r6
ram:0008eaf6  mov r25,r7
ram:0008eaf8  mov r29,r13
ram:0008eafa  add r27,r13
ram:0008eafc  mov r13,r9
ram:0008eafe  mov 0x0,r8
ram:0008eb00  ld.w 0x4[r10],r12
ram:0008eb04  mov 0x8eb0c,lp
ram:0008eb0a  jmp [r12]
ram:0008eb0c  mov r10,r11
ram:0008eb0e  add r11,r29
ram:0008eb10  zxh r29
ram:0008eb12  LAB_ram_0008eb12: mov r29,r11
ram:0008eb14  cmp 0x1,r11
ram:0008eb16  bne 0x0008eb1a
ram:0008eb18  mov 0x0,r29
ram:0008eb1a  LAB_ram_0008eb1a: st.b r0,0x4[r28]
ram:0008eb1e  st.b r0,0x5[r28]
ram:0008eb22  mov r29,r10
ram:0008eb24  mov r10,r11
ram:0008eb26  zxh r11
ram:0008eb28  mov r11,r10
ram:0008eb2a  ld.w 0x18[sp],lp
ram:0008eb2e  ld.w 0x0[sp],r29
ram:0008eb32  ld.w 0x4[sp],r28
ram:0008eb36  ld.w 0x8[sp],r27
ram:0008eb3a  ld.w 0xc[sp],r26
ram:0008eb3e  ld.w 0x10[sp],r25
ram:0008eb42  ld.w 0x14[sp],r24
ram:0008eb46  addi 0x1c,sp,sp
ram:0008eb4a  jmp [lp]
*/
