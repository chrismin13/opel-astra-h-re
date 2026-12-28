// FUN_ram_0008e92c @ ram:0008e92c  (640 bytes)

uint FUN_ram_0008e92c(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_2 == 1) {
    *param_4 = *(undefined1 *)(param_1 + 0xb);
    param_4[1] = *(undefined1 *)(param_1 + 0xc);
    param_4[2] = *(undefined1 *)(param_1 + 0xd);
    param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
    param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
    param_4[5] = *(undefined1 *)(param_1 + 0xe);
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),1,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  else if (param_2 == 3) {
    uVar2 = 6;
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),3,0,
                         param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
    if ((uVar2 < 7) && (*(char *)(param_1 + 9) == '\0')) {
      uVar2 = 0;
    }
    else {
      *param_4 = *(undefined1 *)(param_1 + 0xb);
      param_4[1] = *(undefined1 *)(param_1 + 0xc);
      param_4[2] = *(undefined1 *)(param_1 + 0xd);
      param_4[3] = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
      param_4[4] = (char)*(undefined2 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 8) == '\0') {
        param_4[5] = 0xff;
      }
      else {
        param_4[5] = *(undefined1 *)(param_1 + 0xe);
      }
    }
  }
  else if (param_2 - 10U < 4) {
    for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 10); uVar3 = uVar3 + 1 & 0xff) {
      iVar1 = **(int **)(uVar3 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 4 + param_1 + 0x14),
                         param_2,0,param_4 + uVar2);
      uVar2 = uVar2 + iVar1 & 0xffff;
    }
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar2;
}


/* ---- disassembly ----
ram:0008e92c  addi -0x1c,sp,sp
ram:0008e930  st.w lp,0x18[sp]
ram:0008e934  st.w r24,0x14[sp]
ram:0008e938  st.w r25,0x10[sp]
ram:0008e93c  st.w r26,0xc[sp]
ram:0008e940  st.w r27,0x8[sp]
ram:0008e944  st.w r28,0x4[sp]
ram:0008e948  st.w r29,0x0[sp]
ram:0008e94c  mov r6,r28
ram:0008e94e  mov r7,r24
ram:0008e950  mov r9,r29
ram:0008e952  mov 0x0,r26
ram:0008e954  mov r24,r10
ram:0008e956  cmp 0x1,r10
ram:0008e958  be 0x0008e96c
ram:0008e95a  cmp 0x3,r10
ram:0008e95c  be 0x0008ea2e
ram:0008e95e  add -0xa,r10
ram:0008e960  cmp 0x3,r10
ram:0008e962  bh 0x0008e968
ram:0008e964  jr 0x0008eb16
ram:0008e968  LAB_ram_0008e968: jr 0x0008eb7a
ram:0008e96c  LAB_ram_0008e96c: ld.bu 0xb[r28],r17
ram:0008e970  st.b r17,0x0[r29]
ram:0008e974  addi 0x1,r29,r16
ram:0008e978  ld.bu 0xc[r28],r15
ram:0008e97c  st.b r15,0x0[r16]
ram:0008e980  addi 0x2,r29,r14
ram:0008e984  ld.bu 0xd[r28],r13
ram:0008e988  st.b r13,0x0[r14]
ram:0008e98c  addi 0x3,r29,r12
ram:0008e990  ld.hu 0x10[r28],r11
ram:0008e994  mov r11,r10
ram:0008e996  sar 0x8,r10
ram:0008e998  andi 0xff,r10,r17
ram:0008e99c  mov r17,r16
ram:0008e99e  zxb r16
ram:0008e9a0  st.b r16,0x0[r12]
ram:0008e9a4  addi 0x4,r29,r15
ram:0008e9a8  ld.hu 0x10[r28],r14
ram:0008e9ac  andi 0xff,r14,r13
ram:0008e9b0  mov r13,r12
ram:0008e9b2  zxb r12
ram:0008e9b4  st.b r12,0x0[r15]
ram:0008e9b8  addi 0x5,r29,r11
ram:0008e9bc  ld.bu 0xe[r28],r10
ram:0008e9c0  st.b r10,0x0[r11]
ram:0008e9c4  mov 0x6,r26
ram:0008e9c6  mov 0x0,r27
ram:0008e9c8  br 0x0008ea20
ram:0008e9ca  LAB_ram_0008e9ca: mov r27,r16
ram:0008e9cc  shl 0x2,r16
ram:0008e9ce  mov r16,r17
ram:0008e9d0  movea 0x14,r28,r14
ram:0008e9d4  mov r17,r15
ram:0008e9d6  add r14,r15
ram:0008e9d8  ld.w 0x0[r15],r13
ram:0008e9dc  ld.w 0x0[r13],r25
ram:0008e9e0  addi 0x10,r25,r25
ram:0008e9e4  mov r27,r11
ram:0008e9e6  shl 0x2,r11
ram:0008e9e8  mov r11,r12
ram:0008e9ea  movea 0x14,r28,r17
ram:0008e9ee  mov r12,r10
ram:0008e9f0  add r17,r10
ram:0008e9f2  ld.w 0x0[r10],r16
ram:0008e9f6  ld.h 0x0[r25],r14
ram:0008e9fa  mov r14,r15
ram:0008e9fc  add r16,r15
ram:0008e9fe  mov r15,r6
ram:0008ea00  mov r24,r7
ram:0008ea02  mov r26,r13
ram:0008ea04  add r29,r13
ram:0008ea06  mov r13,r9
ram:0008ea08  mov 0x0,r8
ram:0008ea0a  ld.w 0x4[r25],r12
ram:0008ea0e  mov 0x8ea16,lp
ram:0008ea14  jmp [r12]
ram:0008ea16  mov r10,r11
ram:0008ea18  add r11,r26
ram:0008ea1a  zxh r26
ram:0008ea1c  add 0x1,r27
ram:0008ea1e  zxb r27
ram:0008ea20  LAB_ram_0008ea20: mov r27,r11
ram:0008ea22  ld.bu 0xa[r28],r10
ram:0008ea26  cmp r10,r11
ram:0008ea28  bc 0x0008e9ca
ram:0008ea2a  jr 0x0008eb7a
ram:0008ea2e  LAB_ram_0008ea2e: mov 0x6,r26
ram:0008ea30  mov 0x0,r27
ram:0008ea32  br 0x0008ea8a
ram:0008ea34  LAB_ram_0008ea34: mov r27,r16
ram:0008ea36  shl 0x2,r16
ram:0008ea38  mov r16,r17
ram:0008ea3a  movea 0x14,r28,r14
ram:0008ea3e  mov r17,r15
ram:0008ea40  add r14,r15
ram:0008ea42  ld.w 0x0[r15],r13
ram:0008ea46  ld.w 0x0[r13],r25
ram:0008ea4a  addi 0x10,r25,r25
ram:0008ea4e  mov r27,r11
ram:0008ea50  shl 0x2,r11
ram:0008ea52  mov r11,r12
ram:0008ea54  movea 0x14,r28,r17
ram:0008ea58  mov r12,r10
ram:0008ea5a  add r17,r10
ram:0008ea5c  ld.w 0x0[r10],r16
ram:0008ea60  ld.h 0x0[r25],r14
ram:0008ea64  mov r14,r15
ram:0008ea66  add r16,r15
ram:0008ea68  mov r15,r6
ram:0008ea6a  mov r24,r7
ram:0008ea6c  mov r26,r13
ram:0008ea6e  add r29,r13
ram:0008ea70  mov r13,r9
ram:0008ea72  mov 0x0,r8
ram:0008ea74  ld.w 0x4[r25],r12
ram:0008ea78  mov 0x8ea80,lp
ram:0008ea7e  jmp [r12]
ram:0008ea80  mov r10,r11
ram:0008ea82  add r11,r26
ram:0008ea84  zxh r26
ram:0008ea86  add 0x1,r27
ram:0008ea88  zxb r27
ram:0008ea8a  LAB_ram_0008ea8a: mov r27,r11
ram:0008ea8c  ld.bu 0xa[r28],r10
ram:0008ea90  cmp r10,r11
ram:0008ea92  bc 0x0008ea34
ram:0008ea94  mov r26,r17
ram:0008ea96  cmp 0x6,r17
ram:0008ea98  bh 0x0008eaa2
ram:0008ea9a  ld.bu 0x9[r28],r16
ram:0008ea9e  cmp r0,r16
ram:0008eaa0  be 0x0008eb12
ram:0008eaa2  LAB_ram_0008eaa2: ld.bu 0xb[r28],r15
ram:0008eaa6  st.b r15,0x0[r29]
ram:0008eaaa  addi 0x1,r29,r14
ram:0008eaae  ld.bu 0xc[r28],r13
ram:0008eab2  st.b r13,0x0[r14]
ram:0008eab6  addi 0x2,r29,r12
ram:0008eaba  ld.bu 0xd[r28],r11
ram:0008eabe  st.b r11,0x0[r12]
ram:0008eac2  addi 0x3,r29,r10
ram:0008eac6  ld.hu 0x10[r28],r17
ram:0008eaca  mov r17,r16
ram:0008eacc  sar 0x8,r16
ram:0008eace  andi 0xff,r16,r15
ram:0008ead2  mov r15,r14
ram:0008ead4  zxb r14
ram:0008ead6  st.b r14,0x0[r10]
ram:0008eada  addi 0x4,r29,r13
ram:0008eade  ld.hu 0x10[r28],r12
ram:0008eae2  andi 0xff,r12,r11
ram:0008eae6  mov r11,r10
ram:0008eae8  zxb r10
ram:0008eaea  st.b r10,0x0[r13]
ram:0008eaee  ld.bu 0x8[r28],r17
ram:0008eaf2  cmp r0,r17
ram:0008eaf4  be 0x0008eb04
ram:0008eaf6  addi 0x5,r29,r16
ram:0008eafa  ld.bu 0xe[r28],r15
ram:0008eafe  st.b r15,0x0[r16]
ram:0008eb02  br 0x0008eb7a
ram:0008eb04  LAB_ram_0008eb04: addi 0x5,r29,r14
ram:0008eb08  movea 0xff,r0,r13
ram:0008eb0c  st.b r13,0x0[r14]
ram:0008eb10  br 0x0008eb7a
ram:0008eb12  LAB_ram_0008eb12: mov 0x0,r26
ram:0008eb14  br 0x0008eb7a
ram:0008eb16  LAB_ram_0008eb16: mov 0x0,r27
ram:0008eb18  br 0x0008eb70
ram:0008eb1a  LAB_ram_0008eb1a: mov r27,r11
ram:0008eb1c  shl 0x2,r11
ram:0008eb1e  mov r11,r12
ram:0008eb20  movea 0x14,r28,r17
ram:0008eb24  mov r12,r10
ram:0008eb26  add r17,r10
ram:0008eb28  ld.w 0x0[r10],r16
ram:0008eb2c  ld.w 0x0[r16],r25
ram:0008eb30  addi 0x10,r25,r25
ram:0008eb34  mov r27,r14
ram:0008eb36  shl 0x2,r14
ram:0008eb38  mov r14,r15
ram:0008eb3a  movea 0x14,r28,r12
ram:0008eb3e  mov r15,r13
ram:0008eb40  add r12,r13
ram:0008eb42  ld.w 0x0[r13],r11
ram:0008eb46  ld.h 0x0[r25],r17
ram:0008eb4a  mov r17,r10
ram:0008eb4c  add r11,r10
ram:0008eb4e  mov r10,r6
ram:0008eb50  mov r24,r7
ram:0008eb52  mov r26,r16
ram:0008eb54  add r29,r16
ram:0008eb56  mov r16,r9
ram:0008eb58  mov 0x0,r8
ram:0008eb5a  ld.w 0x4[r25],r15
ram:0008eb5e  mov 0x8eb66,lp
ram:0008eb64  jmp [r15]
ram:0008eb66  mov r10,r11
ram:0008eb68  add r11,r26
ram:0008eb6a  zxh r26
ram:0008eb6c  add 0x1,r27
ram:0008eb6e  zxb r27
ram:0008eb70  LAB_ram_0008eb70: mov r27,r14
ram:0008eb72  ld.bu 0xa[r28],r13
ram:0008eb76  cmp r13,r14
ram:0008eb78  bc 0x0008eb1a
ram:0008eb7a  LAB_ram_0008eb7a: st.b r0,0x9[r28]
ram:0008eb7e  st.b r0,0x8[r28]
ram:0008eb82  mov r26,r12
ram:0008eb84  mov r12,r11
ram:0008eb86  zxh r11
ram:0008eb88  mov r11,r10
ram:0008eb8a  ld.w 0x18[sp],lp
ram:0008eb8e  ld.w 0x0[sp],r29
ram:0008eb92  ld.w 0x4[sp],r28
ram:0008eb96  ld.w 0x8[sp],r27
ram:0008eb9a  ld.w 0xc[sp],r26
ram:0008eb9e  ld.w 0x10[sp],r25
ram:0008eba2  ld.w 0x14[sp],r24
ram:0008eba6  addi 0x1c,sp,sp
ram:0008ebaa  jmp [lp]
*/
