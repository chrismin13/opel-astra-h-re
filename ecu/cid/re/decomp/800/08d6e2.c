// CWodPopup_Build @ ram:0008d6e2  (614 bytes)

/* Message 0x14 (new) or 0x15 (update) */

uint CWodPopup_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
ram:0008d6e2  addi -0x20,sp,sp
ram:0008d6e6  st.w lp,0x1c[sp]
ram:0008d6ea  st.w r23,0x18[sp]
ram:0008d6ee  st.w r24,0x14[sp]
ram:0008d6f2  st.w r25,0x10[sp]
ram:0008d6f6  st.w r26,0xc[sp]
ram:0008d6fa  st.w r27,0x8[sp]
ram:0008d6fe  st.w r28,0x4[sp]
ram:0008d702  st.w r29,0x0[sp]
ram:0008d706  mov r6,r27
ram:0008d708  mov r7,r23
ram:0008d70a  mov r9,r29
ram:0008d70c  mov 0x0,r28
ram:0008d70e  mov 0x7,r26
ram:0008d710  mov 0x0,r12
ram:0008d712  mov r23,r10
ram:0008d714  cmp 0x8,r10
ram:0008d716  be 0x0008d720
ram:0008d718  cmp 0x9,r10
ram:0008d71a  be 0x0008d804
ram:0008d71c  jr 0x0008d914
ram:0008d720  LAB_ram_0008d720: mov 0x0,r25
ram:0008d722  br 0x0008d788
ram:0008d724  LAB_ram_0008d724: mov r25,r16
ram:0008d726  shl 0x2,r16
ram:0008d728  mov r16,r17
ram:0008d72a  movea 0x14,r27,r14
ram:0008d72e  mov r17,r15
ram:0008d730  add r14,r15
ram:0008d732  ld.w 0x0[r15],r13
ram:0008d736  ld.w 0x0[r13],r24
ram:0008d73a  addi 0x10,r24,r24
ram:0008d73e  mov r25,r11
ram:0008d740  shl 0x2,r11
ram:0008d742  mov r11,r12
ram:0008d744  movea 0x14,r27,r17
ram:0008d748  mov r12,r10
ram:0008d74a  add r17,r10
ram:0008d74c  ld.w 0x0[r10],r16
ram:0008d750  ld.h 0x0[r24],r14
ram:0008d754  mov r14,r15
ram:0008d756  add r16,r15
ram:0008d758  mov r15,r6
ram:0008d75a  mov r23,r7
ram:0008d75c  mov r26,r13
ram:0008d75e  add r29,r13
ram:0008d760  mov r13,r9
ram:0008d762  mov 0x0,r8
ram:0008d764  ld.w 0x4[r24],r12
ram:0008d768  mov 0x8d770,lp
ram:0008d76e  jmp [r12]
ram:0008d770  mov r10,r11
ram:0008d772  mov r11,r12
ram:0008d774  mov r12,r11
ram:0008d776  mov r11,r10
ram:0008d778  add r10,r26
ram:0008d77a  zxb r26
ram:0008d77c  mov r12,r17
ram:0008d77e  mov r17,r16
ram:0008d780  add r16,r28
ram:0008d782  zxh r28
ram:0008d784  add 0x1,r25
ram:0008d786  zxb r25
ram:0008d788  LAB_ram_0008d788: mov r25,r15
ram:0008d78a  ld.bu 0xa[r27],r14
ram:0008d78e  cmp r14,r15
ram:0008d790  bc 0x0008d724
ram:0008d792  add 0x4,r28
ram:0008d794  zxh r28
ram:0008d796  movea 0x14,r0,r13
ram:0008d79a  st.b r13,0x0[r29]
ram:0008d79e  addi 0x1,r29,r12
ram:0008d7a2  mov r28,r11
ram:0008d7a4  mov r11,r10
ram:0008d7a6  sar 0x8,r10
ram:0008d7a8  andi 0xff,r10,r17
ram:0008d7ac  mov r17,r16
ram:0008d7ae  zxb r16
ram:0008d7b0  mov r16,r15
ram:0008d7b2  andi 0xf,r15,r14
ram:0008d7b6  mov r14,r13
ram:0008d7b8  zxb r13
ram:0008d7ba  st.b r13,0x0[r12]
ram:0008d7be  addi 0x2,r29,r12
ram:0008d7c2  mov r28,r11
ram:0008d7c4  andi 0xff,r11,r10
ram:0008d7c8  mov r10,r17
ram:0008d7ca  zxb r17
ram:0008d7cc  st.b r17,0x0[r12]
ram:0008d7d0  addi 0x3,r29,r16
ram:0008d7d4  ld.bu 0x8c[r27],r15
ram:0008d7d8  st.b r15,0x0[r16]
ram:0008d7dc  addi 0x4,r29,r14
ram:0008d7e0  ld.bu 0xc[r27],r13
ram:0008d7e4  st.b r13,0x0[r14]
ram:0008d7e8  addi 0x5,r29,r12
ram:0008d7ec  st.b r0,0x0[r12]
ram:0008d7f0  addi 0x6,r29,r11
ram:0008d7f4  ld.bu 0xe[r27],r10
ram:0008d7f8  st.b r10,0x0[r11]
ram:0008d7fc  add 0x3,r28
ram:0008d7fe  zxh r28
ram:0008d800  jr 0x0008d914
ram:0008d804  LAB_ram_0008d804: mov 0x0,r25
ram:0008d806  br 0x0008d86c
ram:0008d808  LAB_ram_0008d808: mov r25,r16
ram:0008d80a  shl 0x2,r16
ram:0008d80c  mov r16,r17
ram:0008d80e  movea 0x14,r27,r14
ram:0008d812  mov r17,r15
ram:0008d814  add r14,r15
ram:0008d816  ld.w 0x0[r15],r13
ram:0008d81a  ld.w 0x0[r13],r24
ram:0008d81e  addi 0x10,r24,r24
ram:0008d822  mov r25,r11
ram:0008d824  shl 0x2,r11
ram:0008d826  mov r11,r12
ram:0008d828  movea 0x14,r27,r17
ram:0008d82c  mov r12,r10
ram:0008d82e  add r17,r10
ram:0008d830  ld.w 0x0[r10],r16
ram:0008d834  ld.h 0x0[r24],r14
ram:0008d838  mov r14,r15
ram:0008d83a  add r16,r15
ram:0008d83c  mov r15,r6
ram:0008d83e  mov r23,r7
ram:0008d840  mov r26,r13
ram:0008d842  add r29,r13
ram:0008d844  mov r13,r9
ram:0008d846  mov 0x0,r8
ram:0008d848  ld.w 0x4[r24],r12
ram:0008d84c  mov 0x8d854,lp
ram:0008d852  jmp [r12]
ram:0008d854  mov r10,r11
ram:0008d856  mov r11,r12
ram:0008d858  mov r12,r11
ram:0008d85a  mov r11,r10
ram:0008d85c  add r10,r26
ram:0008d85e  zxb r26
ram:0008d860  mov r12,r17
ram:0008d862  mov r17,r16
ram:0008d864  add r16,r28
ram:0008d866  zxh r28
ram:0008d868  add 0x1,r25
ram:0008d86a  zxb r25
ram:0008d86c  LAB_ram_0008d86c: mov r25,r15
ram:0008d86e  ld.bu 0xa[r27],r14
ram:0008d872  cmp r14,r15
ram:0008d874  bc 0x0008d808
ram:0008d876  add 0x4,r28
ram:0008d878  zxh r28
ram:0008d87a  mov r28,r13
ram:0008d87c  cmp 0x6,r13
ram:0008d87e  bh 0x0008d888
ram:0008d880  ld.bu 0x9[r27],r12
ram:0008d884  cmp r0,r12
ram:0008d886  be 0x0008d912
ram:0008d888  LAB_ram_0008d888: movea 0x15,r0,r11
ram:0008d88c  st.b r11,0x0[r29]
ram:0008d890  addi 0x1,r29,r10
ram:0008d894  mov r28,r17
ram:0008d896  mov r17,r16
ram:0008d898  sar 0x8,r16
ram:0008d89a  andi 0xff,r16,r15
ram:0008d89e  mov r15,r14
ram:0008d8a0  zxb r14
ram:0008d8a2  mov r14,r13
ram:0008d8a4  andi 0xf,r13,r12
ram:0008d8a8  mov r12,r11
ram:0008d8aa  zxb r11
ram:0008d8ac  st.b r11,0x0[r10]
ram:0008d8b0  addi 0x2,r29,r10
ram:0008d8b4  mov r28,r17
ram:0008d8b6  andi 0xff,r17,r16
ram:0008d8ba  mov r16,r15
ram:0008d8bc  zxb r15
ram:0008d8be  st.b r15,0x0[r10]
ram:0008d8c2  addi 0x3,r29,r14
ram:0008d8c6  ld.bu 0x8c[r27],r13
ram:0008d8ca  st.b r13,0x0[r14]
ram:0008d8ce  addi 0x4,r29,r12
ram:0008d8d2  st.b r0,0x0[r12]
ram:0008d8d6  addi 0x5,r29,r11
ram:0008d8da  st.b r0,0x0[r11]
ram:0008d8de  addi 0x6,r29,r10
ram:0008d8e2  ld.bu 0xe[r27],r17
ram:0008d8e6  st.b r17,0x0[r10]
ram:0008d8ea  add 0x3,r28
ram:0008d8ec  zxh r28
ram:0008d8ee  ld.bu 0x8[r27],r16
ram:0008d8f2  cmp r0,r16
ram:0008d8f4  be 0x0008d904
ram:0008d8f6  addi 0x5,r29,r15
ram:0008d8fa  ld.bu 0xe[r27],r14
ram:0008d8fe  st.b r14,0x0[r15]
ram:0008d902  br 0x0008d914
ram:0008d904  LAB_ram_0008d904: addi 0x5,r29,r13
ram:0008d908  movea 0xff,r0,r12
ram:0008d90c  st.b r12,0x0[r13]
ram:0008d910  br 0x0008d914
ram:0008d912  LAB_ram_0008d912: mov 0x0,r28
ram:0008d914  LAB_ram_0008d914: st.b r0,0x9[r27]
ram:0008d918  st.b r0,0x8[r27]
ram:0008d91c  mov r28,r11
ram:0008d91e  zxh r11
ram:0008d920  mov r11,r10
ram:0008d922  ld.w 0x1c[sp],lp
ram:0008d926  ld.w 0x0[sp],r29
ram:0008d92a  ld.w 0x4[sp],r28
ram:0008d92e  ld.w 0x8[sp],r27
ram:0008d932  ld.w 0xc[sp],r26
ram:0008d936  ld.w 0x10[sp],r25
ram:0008d93a  ld.w 0x14[sp],r24
ram:0008d93e  ld.w 0x18[sp],r23
ram:0008d942  addi 0x20,sp,sp
ram:0008d946  jmp [lp]
*/
