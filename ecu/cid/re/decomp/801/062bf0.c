// CCursorPosition_SetFocus @ ram:00062bf0  (426 bytes)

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
ram:00062bf0  addi -0x30,sp,sp
ram:00062bf4  st.w lp,0x2c[sp]
ram:00062bf8  st.w r28,0x28[sp]
ram:00062bfc  st.w r29,0x24[sp]
ram:00062c00  mov r6,r29
ram:00062c02  ld.w 0x8[r29],r11
ram:00062c06  mov r7,r28
ram:00062c08  zxb r28
ram:00062c0a  cmp r0,r11
ram:00062c0c  bne 0x00062c12
ram:00062c0e  jr 0x00062d88
ram:00062c12  LAB_ram_00062c12: ld.w 0x4[r29],r10
ram:00062c16  add -0x9,r10
ram:00062c18  cmp 0x3,r10
ram:00062c1a  bc 0x00062c20
ram:00062c1c  be 0x00062c5a
ram:00062c1e  br 0x00062c64
ram:00062c20  LAB_ram_00062c20: jarl 0x0004e368,lp
ram:00062c24  mov r10,r6
ram:00062c26  mov 0x8,r7
ram:00062c28  jarl 0x0002e1d4,lp
ram:00062c2c  ld.hu 0xc[r29],r8
ram:00062c30  mov 0xcb838,r6
ram:00062c36  mov r28,r7
ram:00062c38  jarl 0x0002e230,lp
ram:00062c3c  ld.w 0x8[r29],r6
ram:00062c40  mov 0x1,r8
ram:00062c42  movea 0xc,r29,r7
ram:00062c46  jarl 0x0005ff5a,lp
ram:00062c4a  ld.w 0x8[r29],r15
ram:00062c4e  cmp r0,r28
ram:00062c50  setfe r10
ram:00062c54  st.b r10,0x69[r15]
ram:00062c58  br 0x00062c64
ram:00062c5a  LAB_ram_00062c5a: cmp r0,r28
ram:00062c5c  setfe r10
ram:00062c60  st.b r10,0x69[r11]
ram:00062c64  LAB_ram_00062c64: cmp r0,r28
ram:00062c66  bne 0x00062c6c
ram:00062c68  jr 0x00062d88
ram:00062c6c  LAB_ram_00062c6c: ld.w 0x8[r29],r12
ram:00062c70  ld.w 0x2c[r12],r11
ram:00062c74  ld.h 0x48[r11],r10
ram:00062c78  ld.w 0x4c[r11],r17
ram:00062c7c  movea 0xc,sp,r6
ram:00062c80  mov 0x62c8c,lp
ram:00062c86  mov r10,r7
ram:00062c88  add r12,r7
ram:00062c8a  jmp [r17]
ram:00062c8c  ld.w 0xc[sp],r14
ram:00062c90  ld.w 0x10[sp],r13
ram:00062c94  st.w r14,0x1c[sp]
ram:00062c98  st.w r13,0x20[sp]
ram:00062c9c  ld.w 0x8[r29],r13
ram:00062ca0  ld.h 0x82[r13],r10
ram:00062ca4  st.h r10,0x14[sp]
ram:00062ca8  ld.h 0x84[r13],r17
ram:00062cac  st.h r17,0x16[sp]
ram:00062cb0  ld.h 0x86[r13],r16
ram:00062cb4  st.h r16,0x18[sp]
ram:00062cb8  ld.h 0x88[r13],r15
ram:00062cbc  st.h r15,0x1a[sp]
ram:00062cc0  ld.w 0x4[r29],r10
ram:00062cc4  add -0x9,r10
ram:00062cc6  cmp 0x2,r10
ram:00062cc8  bh 0x00062d80
ram:00062cca  ld.bu 0x8b[r13],r10
ram:00062cce  cmp r0,r10
ram:00062cd0  be 0x00062cd8
ram:00062cd2  cmp 0x2,r10
ram:00062cd4  be 0x00062cf4
ram:00062cd6  br 0x00062d08
ram:00062cd8  LAB_ram_00062cd8: ld.hu 0x18[sp],r14
ram:00062cdc  ld.hu 0x12[r29],r13
ram:00062ce0  ld.h 0x10[r29],r12
ram:00062ce4  sub r13,r14
ram:00062ce6  mov r14,r10
ram:00062ce8  shr 0x1f,r10
ram:00062cea  add r10,r14
ram:00062cec  sar 0x1,r14
ram:00062cee  subr r12,r14
ram:00062cf0  sxh r14
ram:00062cf2  br 0x00062d0c
ram:00062cf4  LAB_ram_00062cf4: ld.hu 0x18[sp],r13
ram:00062cf8  ld.hu 0x12[r29],r12
ram:00062cfc  ld.h 0x10[r29],r14
ram:00062d00  add r13,r12
ram:00062d02  sub r12,r14
ram:00062d04  sxh r14
ram:00062d06  br 0x00062d0c
ram:00062d08  LAB_ram_00062d08: ld.h 0x10[r29],r14
ram:00062d0c  LAB_ram_00062d0c: ld.w 0x8[r29],r11
ram:00062d10  mov r14,r28
ram:00062d12  sxh r28
ram:00062d14  mov r28,r15
ram:00062d16  ld.w 0x2c[r11],r10
ram:00062d1a  st.h r14,0x1c[sp]
ram:00062d1e  mov r15,r7
ram:00062d20  ld.h 0x38[r10],r16
ram:00062d24  ld.h 0x1e[sp],r14
ram:00062d28  ld.hu 0x22[sp],r12
ram:00062d2c  ld.hu 0x20[sp],r13
ram:00062d30  mov r16,r6
ram:00062d32  add r11,r6
ram:00062d34  st.w r12,0x0[sp]
ram:00062d38  ld.w 0x3c[r10],r11
ram:00062d3c  mov r14,r8
ram:00062d3e  mov r13,r9
ram:00062d40  mov 0x62d48,lp
ram:00062d46  jmp [r11]
ram:00062d48  ld.w 0x8[r29],r10
ram:00062d4c  st.h r28,0x14[sp]
ram:00062d50  ld.w 0x14[sp],r15
ram:00062d54  ld.w 0x18[sp],r14
ram:00062d58  st.w r15,0x4[sp]
ram:00062d5c  movea 0x82,r10,r12
ram:00062d60  st.w r14,0x8[sp]
ram:00062d64  st.h r15,0x82[r10]
ram:00062d68  ld.h 0x6[sp],r10
ram:00062d6c  st.h r10,0x2[r12]
ram:00062d70  ld.h 0x8[sp],r17
ram:00062d74  st.h r17,0x4[r12]
ram:00062d78  ld.h 0xa[sp],r16
ram:00062d7c  st.h r16,0x6[r12]
ram:00062d80  LAB_ram_00062d80: ld.w 0x8[r29],r6
ram:00062d84  jarl 0x0004a8f0,lp
ram:00062d88  LAB_ram_00062d88: ld.w 0x28[sp],r28
ram:00062d8c  ld.w 0x24[sp],r29
ram:00062d90  ld.w 0x2c[sp],lp
ram:00062d94  addi 0x30,sp,sp
ram:00062d98  jmp [lp]
*/
