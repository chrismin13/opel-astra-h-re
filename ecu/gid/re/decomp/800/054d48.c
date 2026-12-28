// FUN_ram_00054d48 @ ram:00054d48  (386 bytes)

undefined4 FUN_ram_00054d48(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_2c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_24 = local_2c;
  uVar2 = uStack_24;
  uStack_20 = uStack_28;
  uVar8 = uStack_20;
  uStack_20._2_2_ = (ushort)(uStack_28 >> 0x10);
  uVar3 = uStack_20._2_2_;
  uVar7 = (uint)uStack_20._2_2_;
  uStack_24._2_2_ = (short)((uint)local_2c >> 0x10);
  iVar4 = (int)uStack_24._2_2_;
  uStack_24 = uVar2;
  uStack_20 = uVar8;
  FUN_ram_000b732a((int)(short)local_2c,iVar4,(uStack_28 & 0xffff) - 1,uVar7 - 1);
  FUN_ram_00068a28(param_1,0xffffff);
  uVar8 = (uint)(short)uStack_28;
  uVar1 = *(ushort *)(param_1 + 0x50);
  iVar4 = 0;
  do {
    if ((int)uVar8 <= iVar4) {
      iVar4 = uVar1 - 1;
      if (iVar4 < 1) {
        FUN_ram_0002ed06(DAT_ram_0100042c,2);
        log_printf("Warning noValueSteps = 0 \r\n");
        sVar6 = *(short *)(param_1 + 0x3a) * (short)uStack_28;
      }
      else {
        sVar6 = (short)((int)(*(ushort *)(param_1 + 0x3a) * uVar8) / iVar4);
      }
      if ((int)(uVar8 - 3) <= (int)sVar6) {
        sVar6 = (short)(uVar8 - 3);
      }
      FUN_ram_00054d22(param_1,(int)(short)(sVar6 + *(short *)(param_1 + 0x10)),
                       (int)(short)((uVar3 - 10) + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar6 + 2 + *(short *)(param_1 + 0x10)),
                       (int)(short)((uVar3 - 1) + *(short *)(param_1 + 0x12)));
      FUN_ram_00054cc0();
      FUN_ram_00068a28(param_1,0xffffff);
      return 1;
    }
    iVar5 = iVar4 % (int)(short)((short)(uVar8 / 10) + -1);
    if (iVar5 == 0) {
      sVar6 = *(short *)(param_1 + 0x12) + 6;
LAB_ram_00054e04:
      iVar5 = (int)(short)(*(short *)(param_1 + 0x10) + (short)iVar4);
      FUN_ram_00068cb0(param_1,iVar5,(int)*(short *)(param_1 + 0x12),iVar5,(int)sVar6);
    }
    else if ((((iVar5 == 3) || (iVar5 == 6)) || (iVar5 == 9)) || (iVar5 == 0xc)) {
      sVar6 = *(short *)(param_1 + 0x12) + 3;
      goto LAB_ram_00054e04;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:00054d48  addi -0x30,sp,sp
ram:00054d4c  st.w lp,0x2c[sp]
ram:00054d50  st.w r24,0x28[sp]
ram:00054d54  st.w r25,0x24[sp]
ram:00054d58  st.w r26,0x20[sp]
ram:00054d5c  st.w r27,0x1c[sp]
ram:00054d60  st.w r28,0x18[sp]
ram:00054d64  st.w r29,0x14[sp]
ram:00054d68  mov r6,r29
ram:00054d6a  ld.w 0x2c[r29],r10
ram:00054d6e  ld.h 0x48[r10],r16
ram:00054d72  ld.w 0x4c[r10],r15
ram:00054d76  movea 0x4,sp,r6
ram:00054d7a  mov 0x54d86,lp
ram:00054d80  mov r16,r7
ram:00054d82  add r29,r7
ram:00054d84  jmp [r15]
ram:00054d86  ld.w 0x4[sp],r6
ram:00054d8a  ld.w 0x8[sp],r11
ram:00054d8e  st.w r6,0xc[sp]
ram:00054d92  sxh r6
ram:00054d94  st.w r11,0x10[sp]
ram:00054d98  ld.hu 0x12[sp],r26
ram:00054d9c  ld.h 0xe[sp],r7
ram:00054da0  andi 0xffff,r11,r28
ram:00054da4  addi -0x1,r28,r8
ram:00054da8  addi -0x1,r26,r9
ram:00054dac  jarl 0x000b732a,lp
ram:00054db0  mov r29,r6
ram:00054db2  mov 0xffffff,r7
ram:00054db8  jarl 0x00068a28,lp
ram:00054dbc  sxh r28
ram:00054dbe  mov r28,r13
ram:00054dc0  mov 0xa,r11
ram:00054dc2  divh r11,r13
ram:00054dc4  addi -0x1,r13,r25
ram:00054dc8  ld.hu 0x50[r29],r24
ram:00054dcc  sxh r25
ram:00054dce  mov 0x0,r27
ram:00054dd0  br 0x00054e1e
ram:00054dd2  LAB_ram_00054dd2: mov r25,r10
ram:00054dd4  mov r27,r17
ram:00054dd6  div r10,r17,r10
ram:00054dda  cmp r0,r10
ram:00054ddc  bne 0x00054dea
ram:00054dde  ld.h 0x12[r29],r16
ram:00054de2  addi 0x6,r16,r11
ram:00054de6  sxh r11
ram:00054de8  br 0x00054e04
ram:00054dea  LAB_ram_00054dea: cmp 0x3,r10
ram:00054dec  be 0x00054dfa
ram:00054dee  cmp 0x6,r10
ram:00054df0  be 0x00054dfa
ram:00054df2  cmp 0x9,r10
ram:00054df4  be 0x00054dfa
ram:00054df6  cmp 0xc,r10
ram:00054df8  bne 0x00054e1c
ram:00054dfa  LAB_ram_00054dfa: ld.h 0x12[r29],r13
ram:00054dfe  addi 0x3,r13,r11
ram:00054e02  sxh r11
ram:00054e04  LAB_ram_00054e04: ld.h 0x10[r29],r7
ram:00054e08  mov r29,r6
ram:00054e0a  ld.h 0x12[r29],r8
ram:00054e0e  st.w r11,0x0[sp]
ram:00054e12  add r27,r7
ram:00054e14  sxh r7
ram:00054e16  mov r7,r9
ram:00054e18  jarl 0x00068cb0,lp
ram:00054e1c  LAB_ram_00054e1c: add 0x1,r27
ram:00054e1e  LAB_ram_00054e1e: cmp r28,r27
ram:00054e20  blt 0x00054dd2
ram:00054e22  addi -0x1,r24,r10
ram:00054e26  cmp r0,r10
ram:00054e28  ble 0x00054e38
ram:00054e2a  ld.hu 0x3a[r29],r14
ram:00054e2e  mul r28,r14,r0
ram:00054e32  div r10,r14,r0
ram:00054e36  br 0x00054e58
ram:00054e38  LAB_ram_00054e38: movhi 0x100,r0,r6
ram:00054e3c  ld.w 0x42c[r6],r6
ram:00054e40  mov 0x2,r7
ram:00054e42  jarl 0x0002ed06,lp
ram:00054e46  mov 0xce6b4,r6
ram:00054e4c  jarl 0x0002ed62,lp
ram:00054e50  ld.hu 0x3a[r29],r14
ram:00054e54  mul r28,r14,r0
ram:00054e58  LAB_ram_00054e58: sxh r14
ram:00054e5a  addi -0x3,r28,r10
ram:00054e5e  cmp r10,r14
ram:00054e60  blt 0x00054e66
ram:00054e62  mov r10,r14
ram:00054e64  sxh r14
ram:00054e66  LAB_ram_00054e66: ld.h 0x10[r29],r15
ram:00054e6a  mov r29,r6
ram:00054e6c  addi 0x2,r14,r9
ram:00054e70  ld.h 0x12[r29],r17
ram:00054e74  add r15,r14
ram:00054e76  mov r14,r7
ram:00054e78  sxh r7
ram:00054e7a  addi -0xa,r26,r8
ram:00054e7e  add r17,r8
ram:00054e80  sxh r8
ram:00054e82  add r15,r9
ram:00054e84  sxh r9
ram:00054e86  addi -0x1,r26,r13
ram:00054e8a  add r17,r13
ram:00054e8c  sxh r13
ram:00054e8e  st.w r13,0x0[sp]
ram:00054e92  jarl 0x00054d22,lp
ram:00054e96  jarl 0x00054cc0,lp
ram:00054e9a  mov r29,r6
ram:00054e9c  mov 0xffffff,r7
ram:00054ea2  jarl 0x00068a28,lp
ram:00054ea6  ld.w 0x20[sp],r26
ram:00054eaa  ld.w 0x2c[sp],lp
ram:00054eae  ld.w 0x14[sp],r29
ram:00054eb2  ld.w 0x18[sp],r28
ram:00054eb6  ld.w 0x1c[sp],r27
ram:00054eba  ld.w 0x24[sp],r25
ram:00054ebe  ld.w 0x28[sp],r24
ram:00054ec2  mov 0x1,r10
ram:00054ec4  addi 0x30,sp,sp
ram:00054ec8  jmp [lp]
*/
