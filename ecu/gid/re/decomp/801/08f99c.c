// FUN_ram_0008f99c @ ram:0008f99c  (614 bytes)

uint FUN_ram_0008f99c(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 7;
  if (param_2 == 8) {
    for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 10); uVar2 = uVar2 + 1 & 0xff) {
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar2 * 4 + param_1 + 0x14),8,0,
                         param_4 + uVar3);
      uVar3 = uVar3 + iVar1 & 0xff;
      uVar4 = uVar4 + iVar1 & 0xffff;
    }
    uVar3 = uVar4 + 4 & 0xffff;
    *param_4 = 0x14;
    param_4[1] = (byte)(uVar3 >> 8) & 0xf;
    param_4[2] = (char)uVar3;
    param_4[3] = *(undefined1 *)(param_1 + 0x8c);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = 0;
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    uVar4 = uVar3 + 3 & 0xffff;
  }
  else if (param_2 == 9) {
    for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 10); uVar2 = uVar2 + 1 & 0xff) {
      iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
      iVar1 = (**(code **)(iVar1 + 0x14))
                        ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar2 * 4 + param_1 + 0x14),9,0,
                         param_4 + uVar3);
      uVar3 = uVar3 + iVar1 & 0xff;
      uVar4 = uVar4 + iVar1 & 0xffff;
    }
    uVar3 = uVar4 + 4 & 0xffff;
    if ((uVar3 < 7) && (*(char *)(param_1 + 9) == '\0')) {
      uVar4 = 0;
    }
    else {
      *param_4 = 0x15;
      param_4[1] = (byte)(uVar3 >> 8) & 0xf;
      param_4[2] = (char)uVar3;
      param_4[3] = *(undefined1 *)(param_1 + 0x8c);
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = *(undefined1 *)(param_1 + 0xe);
      uVar4 = uVar3 + 3 & 0xffff;
      if (*(char *)(param_1 + 8) == '\0') {
        param_4[5] = 0xff;
      }
      else {
        param_4[5] = *(undefined1 *)(param_1 + 0xe);
      }
    }
  }
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar4;
}


/* ---- disassembly ----
ram:0008f99c  addi -0x20,sp,sp
ram:0008f9a0  st.w lp,0x1c[sp]
ram:0008f9a4  st.w r23,0x18[sp]
ram:0008f9a8  st.w r24,0x14[sp]
ram:0008f9ac  st.w r25,0x10[sp]
ram:0008f9b0  st.w r26,0xc[sp]
ram:0008f9b4  st.w r27,0x8[sp]
ram:0008f9b8  st.w r28,0x4[sp]
ram:0008f9bc  st.w r29,0x0[sp]
ram:0008f9c0  mov r6,r27
ram:0008f9c2  mov r7,r23
ram:0008f9c4  mov r9,r29
ram:0008f9c6  mov 0x0,r28
ram:0008f9c8  mov 0x7,r26
ram:0008f9ca  mov 0x0,r12
ram:0008f9cc  mov r23,r10
ram:0008f9ce  cmp 0x8,r10
ram:0008f9d0  be 0x0008f9da
ram:0008f9d2  cmp 0x9,r10
ram:0008f9d4  be 0x0008fabe
ram:0008f9d6  jr 0x0008fbce
ram:0008f9da  LAB_ram_0008f9da: mov 0x0,r25
ram:0008f9dc  br 0x0008fa42
ram:0008f9de  LAB_ram_0008f9de: mov r25,r16
ram:0008f9e0  shl 0x2,r16
ram:0008f9e2  mov r16,r17
ram:0008f9e4  movea 0x14,r27,r14
ram:0008f9e8  mov r17,r15
ram:0008f9ea  add r14,r15
ram:0008f9ec  ld.w 0x0[r15],r13
ram:0008f9f0  ld.w 0x0[r13],r24
ram:0008f9f4  addi 0x10,r24,r24
ram:0008f9f8  mov r25,r11
ram:0008f9fa  shl 0x2,r11
ram:0008f9fc  mov r11,r12
ram:0008f9fe  movea 0x14,r27,r17
ram:0008fa02  mov r12,r10
ram:0008fa04  add r17,r10
ram:0008fa06  ld.w 0x0[r10],r16
ram:0008fa0a  ld.h 0x0[r24],r14
ram:0008fa0e  mov r14,r15
ram:0008fa10  add r16,r15
ram:0008fa12  mov r15,r6
ram:0008fa14  mov r23,r7
ram:0008fa16  mov r26,r13
ram:0008fa18  add r29,r13
ram:0008fa1a  mov r13,r9
ram:0008fa1c  mov 0x0,r8
ram:0008fa1e  ld.w 0x4[r24],r12
ram:0008fa22  mov 0x8fa2a,lp
ram:0008fa28  jmp [r12]
ram:0008fa2a  mov r10,r11
ram:0008fa2c  mov r11,r12
ram:0008fa2e  mov r12,r11
ram:0008fa30  mov r11,r10
ram:0008fa32  add r10,r26
ram:0008fa34  zxb r26
ram:0008fa36  mov r12,r17
ram:0008fa38  mov r17,r16
ram:0008fa3a  add r16,r28
ram:0008fa3c  zxh r28
ram:0008fa3e  add 0x1,r25
ram:0008fa40  zxb r25
ram:0008fa42  LAB_ram_0008fa42: mov r25,r15
ram:0008fa44  ld.bu 0xa[r27],r14
ram:0008fa48  cmp r14,r15
ram:0008fa4a  bc 0x0008f9de
ram:0008fa4c  add 0x4,r28
ram:0008fa4e  zxh r28
ram:0008fa50  movea 0x14,r0,r13
ram:0008fa54  st.b r13,0x0[r29]
ram:0008fa58  addi 0x1,r29,r12
ram:0008fa5c  mov r28,r11
ram:0008fa5e  mov r11,r10
ram:0008fa60  sar 0x8,r10
ram:0008fa62  andi 0xff,r10,r17
ram:0008fa66  mov r17,r16
ram:0008fa68  zxb r16
ram:0008fa6a  mov r16,r15
ram:0008fa6c  andi 0xf,r15,r14
ram:0008fa70  mov r14,r13
ram:0008fa72  zxb r13
ram:0008fa74  st.b r13,0x0[r12]
ram:0008fa78  addi 0x2,r29,r12
ram:0008fa7c  mov r28,r11
ram:0008fa7e  andi 0xff,r11,r10
ram:0008fa82  mov r10,r17
ram:0008fa84  zxb r17
ram:0008fa86  st.b r17,0x0[r12]
ram:0008fa8a  addi 0x3,r29,r16
ram:0008fa8e  ld.bu 0x8c[r27],r15
ram:0008fa92  st.b r15,0x0[r16]
ram:0008fa96  addi 0x4,r29,r14
ram:0008fa9a  ld.bu 0xc[r27],r13
ram:0008fa9e  st.b r13,0x0[r14]
ram:0008faa2  addi 0x5,r29,r12
ram:0008faa6  st.b r0,0x0[r12]
ram:0008faaa  addi 0x6,r29,r11
ram:0008faae  ld.bu 0xe[r27],r10
ram:0008fab2  st.b r10,0x0[r11]
ram:0008fab6  add 0x3,r28
ram:0008fab8  zxh r28
ram:0008faba  jr 0x0008fbce
ram:0008fabe  LAB_ram_0008fabe: mov 0x0,r25
ram:0008fac0  br 0x0008fb26
ram:0008fac2  LAB_ram_0008fac2: mov r25,r16
ram:0008fac4  shl 0x2,r16
ram:0008fac6  mov r16,r17
ram:0008fac8  movea 0x14,r27,r14
ram:0008facc  mov r17,r15
ram:0008face  add r14,r15
ram:0008fad0  ld.w 0x0[r15],r13
ram:0008fad4  ld.w 0x0[r13],r24
ram:0008fad8  addi 0x10,r24,r24
ram:0008fadc  mov r25,r11
ram:0008fade  shl 0x2,r11
ram:0008fae0  mov r11,r12
ram:0008fae2  movea 0x14,r27,r17
ram:0008fae6  mov r12,r10
ram:0008fae8  add r17,r10
ram:0008faea  ld.w 0x0[r10],r16
ram:0008faee  ld.h 0x0[r24],r14
ram:0008faf2  mov r14,r15
ram:0008faf4  add r16,r15
ram:0008faf6  mov r15,r6
ram:0008faf8  mov r23,r7
ram:0008fafa  mov r26,r13
ram:0008fafc  add r29,r13
ram:0008fafe  mov r13,r9
ram:0008fb00  mov 0x0,r8
ram:0008fb02  ld.w 0x4[r24],r12
ram:0008fb06  mov 0x8fb0e,lp
ram:0008fb0c  jmp [r12]
ram:0008fb0e  mov r10,r11
ram:0008fb10  mov r11,r12
ram:0008fb12  mov r12,r11
ram:0008fb14  mov r11,r10
ram:0008fb16  add r10,r26
ram:0008fb18  zxb r26
ram:0008fb1a  mov r12,r17
ram:0008fb1c  mov r17,r16
ram:0008fb1e  add r16,r28
ram:0008fb20  zxh r28
ram:0008fb22  add 0x1,r25
ram:0008fb24  zxb r25
ram:0008fb26  LAB_ram_0008fb26: mov r25,r15
ram:0008fb28  ld.bu 0xa[r27],r14
ram:0008fb2c  cmp r14,r15
ram:0008fb2e  bc 0x0008fac2
ram:0008fb30  add 0x4,r28
ram:0008fb32  zxh r28
ram:0008fb34  mov r28,r13
ram:0008fb36  cmp 0x6,r13
ram:0008fb38  bh 0x0008fb42
ram:0008fb3a  ld.bu 0x9[r27],r12
ram:0008fb3e  cmp r0,r12
ram:0008fb40  be 0x0008fbcc
ram:0008fb42  LAB_ram_0008fb42: movea 0x15,r0,r11
ram:0008fb46  st.b r11,0x0[r29]
ram:0008fb4a  addi 0x1,r29,r10
ram:0008fb4e  mov r28,r17
ram:0008fb50  mov r17,r16
ram:0008fb52  sar 0x8,r16
ram:0008fb54  andi 0xff,r16,r15
ram:0008fb58  mov r15,r14
ram:0008fb5a  zxb r14
ram:0008fb5c  mov r14,r13
ram:0008fb5e  andi 0xf,r13,r12
ram:0008fb62  mov r12,r11
ram:0008fb64  zxb r11
ram:0008fb66  st.b r11,0x0[r10]
ram:0008fb6a  addi 0x2,r29,r10
ram:0008fb6e  mov r28,r17
ram:0008fb70  andi 0xff,r17,r16
ram:0008fb74  mov r16,r15
ram:0008fb76  zxb r15
ram:0008fb78  st.b r15,0x0[r10]
ram:0008fb7c  addi 0x3,r29,r14
ram:0008fb80  ld.bu 0x8c[r27],r13
ram:0008fb84  st.b r13,0x0[r14]
ram:0008fb88  addi 0x4,r29,r12
ram:0008fb8c  st.b r0,0x0[r12]
ram:0008fb90  addi 0x5,r29,r11
ram:0008fb94  st.b r0,0x0[r11]
ram:0008fb98  addi 0x6,r29,r10
ram:0008fb9c  ld.bu 0xe[r27],r17
ram:0008fba0  st.b r17,0x0[r10]
ram:0008fba4  add 0x3,r28
ram:0008fba6  zxh r28
ram:0008fba8  ld.bu 0x8[r27],r16
ram:0008fbac  cmp r0,r16
ram:0008fbae  be 0x0008fbbe
ram:0008fbb0  addi 0x5,r29,r15
ram:0008fbb4  ld.bu 0xe[r27],r14
ram:0008fbb8  st.b r14,0x0[r15]
ram:0008fbbc  br 0x0008fbce
ram:0008fbbe  LAB_ram_0008fbbe: addi 0x5,r29,r13
ram:0008fbc2  movea 0xff,r0,r12
ram:0008fbc6  st.b r12,0x0[r13]
ram:0008fbca  br 0x0008fbce
ram:0008fbcc  LAB_ram_0008fbcc: mov 0x0,r28
ram:0008fbce  LAB_ram_0008fbce: st.b r0,0x9[r27]
ram:0008fbd2  st.b r0,0x8[r27]
ram:0008fbd6  mov r28,r11
ram:0008fbd8  zxh r11
ram:0008fbda  mov r11,r10
ram:0008fbdc  ld.w 0x1c[sp],lp
ram:0008fbe0  ld.w 0x0[sp],r29
ram:0008fbe4  ld.w 0x4[sp],r28
ram:0008fbe8  ld.w 0x8[sp],r27
ram:0008fbec  ld.w 0xc[sp],r26
ram:0008fbf0  ld.w 0x10[sp],r25
ram:0008fbf4  ld.w 0x14[sp],r24
ram:0008fbf8  ld.w 0x18[sp],r23
ram:0008fbfc  addi 0x20,sp,sp
ram:0008fc00  jmp [lp]
*/
