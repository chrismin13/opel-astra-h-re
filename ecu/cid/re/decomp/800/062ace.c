// CCursorPosition_SetFocus @ ram:00062ace  (426 bytes)

/* moves the magnifier over the letter */

void CCursorPosition_SetFocus(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = *(int *)(param_1 + 4) - 9;
    if (uVar1 < 3) {
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,8);
      log_printf("CTypewriter::CCursorPosition::SetFocus(%d) (LENS_CONTROL, char(0x%x))",param_2,
                 *(undefined2 *)(param_1 + 0xc));
      CItem_SetText_copy(*(undefined4 *)(param_1 + 8),param_1 + 0xc,1);
      *(bool *)(*(int *)(param_1 + 8) + 0x69) = param_2 == '\0';
    }
    else if (uVar1 == 3) {
      *(bool *)(*(int *)(param_1 + 8) + 0x69) = param_2 == '\0';
    }
    if (param_2 != '\0') {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
      (**(code **)(iVar3 + 0x4c))(&uStack_24,(int)*(short *)(iVar3 + 0x48) + *(int *)(param_1 + 8));
      uStack_14 = uStack_24;
      uStack_10 = uStack_20;
      iVar3 = *(int *)(param_1 + 8);
      uStack_1c = *(undefined4 *)(iVar3 + 0x82);
      uStack_18 = *(undefined4 *)(iVar3 + 0x86);
      if (*(int *)(param_1 + 4) - 9U < 3) {
        if (*(char *)(iVar3 + 0x8b) == '\0') {
          sVar4 = *(short *)(param_1 + 0x10) -
                  (short)((int)((uint)*(ushort *)(iVar3 + 0x86) - (uint)*(ushort *)(param_1 + 0x12))
                         / 2);
        }
        else if (*(char *)(iVar3 + 0x8b) == '\x02') {
          sVar4 = *(short *)(param_1 + 0x10) - (*(short *)(param_1 + 0x12) + (short)uStack_18);
        }
        else {
          sVar4 = *(short *)(param_1 + 0x10);
        }
        iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
        uStack_14._2_2_ = (short)((uint)uStack_24 >> 0x10);
        uStack_14 = CONCAT22(uStack_14._2_2_,sVar4);
        (**(code **)(iVar3 + 0x3c))
                  ((int)*(short *)(iVar3 + 0x38) + *(int *)(param_1 + 8),(int)sVar4,
                   (int)uStack_14._2_2_,uStack_20 & 0xffff,uStack_20 >> 0x10);
        iVar3 = *(int *)(param_1 + 8);
        uStack_1c = CONCAT22(uStack_1c._2_2_,sVar4);
        *(short *)(iVar3 + 0x82) = sVar4;
        *(undefined2 *)(iVar3 + 0x84) = uStack_1c._2_2_;
        uStack_28 = (undefined2)uStack_18;
        *(undefined2 *)(iVar3 + 0x86) = uStack_28;
        uStack_26 = (undefined2)((uint)uStack_18 >> 0x10);
        *(undefined2 *)(iVar3 + 0x88) = uStack_26;
      }
      CCtrl_Select(*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062ace  addi -0x30,sp,sp
ram:00062ad2  st.w lp,0x2c[sp]
ram:00062ad6  st.w r28,0x28[sp]
ram:00062ada  st.w r29,0x24[sp]
ram:00062ade  mov r6,r29
ram:00062ae0  ld.w 0x8[r29],r11
ram:00062ae4  mov r7,r28
ram:00062ae6  zxb r28
ram:00062ae8  cmp r0,r11
ram:00062aea  bne 0x00062af0
ram:00062aec  jr 0x00062c66
ram:00062af0  LAB_ram_00062af0: ld.w 0x4[r29],r10
ram:00062af4  add -0x9,r10
ram:00062af6  cmp 0x3,r10
ram:00062af8  bc 0x00062afe
ram:00062afa  be 0x00062b38
ram:00062afc  br 0x00062b42
ram:00062afe  LAB_ram_00062afe: jarl 0x0004e25e,lp
ram:00062b02  mov r10,r6
ram:00062b04  mov 0x8,r7
ram:00062b06  jarl 0x0002e1c2,lp
ram:00062b0a  ld.hu 0xc[r29],r8
ram:00062b0e  mov 0xca8fc,r6
ram:00062b14  mov r28,r7
ram:00062b16  jarl 0x0002e21e,lp
ram:00062b1a  ld.w 0x8[r29],r6
ram:00062b1e  mov 0x1,r8
ram:00062b20  movea 0xc,r29,r7
ram:00062b24  jarl 0x0005fe38,lp
ram:00062b28  ld.w 0x8[r29],r15
ram:00062b2c  cmp r0,r28
ram:00062b2e  setfe r10
ram:00062b32  st.b r10,0x69[r15]
ram:00062b36  br 0x00062b42
ram:00062b38  LAB_ram_00062b38: cmp r0,r28
ram:00062b3a  setfe r10
ram:00062b3e  st.b r10,0x69[r11]
ram:00062b42  LAB_ram_00062b42: cmp r0,r28
ram:00062b44  bne 0x00062b4a
ram:00062b46  jr 0x00062c66
ram:00062b4a  LAB_ram_00062b4a: ld.w 0x8[r29],r12
ram:00062b4e  ld.w 0x2c[r12],r11
ram:00062b52  ld.h 0x48[r11],r10
ram:00062b56  ld.w 0x4c[r11],r17
ram:00062b5a  movea 0xc,sp,r6
ram:00062b5e  mov 0x62b6a,lp
ram:00062b64  mov r10,r7
ram:00062b66  add r12,r7
ram:00062b68  jmp [r17]
ram:00062b6a  ld.w 0xc[sp],r14
ram:00062b6e  ld.w 0x10[sp],r13
ram:00062b72  st.w r14,0x1c[sp]
ram:00062b76  st.w r13,0x20[sp]
ram:00062b7a  ld.w 0x8[r29],r13
ram:00062b7e  ld.h 0x82[r13],r10
ram:00062b82  st.h r10,0x14[sp]
ram:00062b86  ld.h 0x84[r13],r17
ram:00062b8a  st.h r17,0x16[sp]
ram:00062b8e  ld.h 0x86[r13],r16
ram:00062b92  st.h r16,0x18[sp]
ram:00062b96  ld.h 0x88[r13],r15
ram:00062b9a  st.h r15,0x1a[sp]
ram:00062b9e  ld.w 0x4[r29],r10
ram:00062ba2  add -0x9,r10
ram:00062ba4  cmp 0x2,r10
ram:00062ba6  bh 0x00062c5e
ram:00062ba8  ld.bu 0x8b[r13],r10
ram:00062bac  cmp r0,r10
ram:00062bae  be 0x00062bb6
ram:00062bb0  cmp 0x2,r10
ram:00062bb2  be 0x00062bd2
ram:00062bb4  br 0x00062be6
ram:00062bb6  LAB_ram_00062bb6: ld.hu 0x18[sp],r14
ram:00062bba  ld.hu 0x12[r29],r13
ram:00062bbe  ld.h 0x10[r29],r12
ram:00062bc2  sub r13,r14
ram:00062bc4  mov r14,r10
ram:00062bc6  shr 0x1f,r10
ram:00062bc8  add r10,r14
ram:00062bca  sar 0x1,r14
ram:00062bcc  subr r12,r14
ram:00062bce  sxh r14
ram:00062bd0  br 0x00062bea
ram:00062bd2  LAB_ram_00062bd2: ld.hu 0x18[sp],r13
ram:00062bd6  ld.hu 0x12[r29],r12
ram:00062bda  ld.h 0x10[r29],r14
ram:00062bde  add r13,r12
ram:00062be0  sub r12,r14
ram:00062be2  sxh r14
ram:00062be4  br 0x00062bea
ram:00062be6  LAB_ram_00062be6: ld.h 0x10[r29],r14
ram:00062bea  LAB_ram_00062bea: ld.w 0x8[r29],r11
ram:00062bee  mov r14,r28
ram:00062bf0  sxh r28
ram:00062bf2  mov r28,r15
ram:00062bf4  ld.w 0x2c[r11],r10
ram:00062bf8  st.h r14,0x1c[sp]
ram:00062bfc  mov r15,r7
ram:00062bfe  ld.h 0x38[r10],r16
ram:00062c02  ld.h 0x1e[sp],r14
ram:00062c06  ld.hu 0x22[sp],r12
ram:00062c0a  ld.hu 0x20[sp],r13
ram:00062c0e  mov r16,r6
ram:00062c10  add r11,r6
ram:00062c12  st.w r12,0x0[sp]
ram:00062c16  ld.w 0x3c[r10],r11
ram:00062c1a  mov r14,r8
ram:00062c1c  mov r13,r9
ram:00062c1e  mov 0x62c26,lp
ram:00062c24  jmp [r11]
ram:00062c26  ld.w 0x8[r29],r10
ram:00062c2a  st.h r28,0x14[sp]
ram:00062c2e  ld.w 0x14[sp],r15
ram:00062c32  ld.w 0x18[sp],r14
ram:00062c36  st.w r15,0x4[sp]
ram:00062c3a  movea 0x82,r10,r12
ram:00062c3e  st.w r14,0x8[sp]
ram:00062c42  st.h r15,0x82[r10]
ram:00062c46  ld.h 0x6[sp],r10
ram:00062c4a  st.h r10,0x2[r12]
ram:00062c4e  ld.h 0x8[sp],r17
ram:00062c52  st.h r17,0x4[r12]
ram:00062c56  ld.h 0xa[sp],r16
ram:00062c5a  st.h r16,0x6[r12]
ram:00062c5e  LAB_ram_00062c5e: ld.w 0x8[r29],r6
ram:00062c62  jarl 0x0004a7e6,lp
ram:00062c66  LAB_ram_00062c66: ld.w 0x28[sp],r28
ram:00062c6a  ld.w 0x24[sp],r29
ram:00062c6e  ld.w 0x2c[sp],lp
ram:00062c72  addi 0x30,sp,sp
ram:00062c76  jmp [lp]
*/
