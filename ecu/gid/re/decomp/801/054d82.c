// FUN_ram_00054d82 @ ram:00054d82  (386 bytes)

undefined4 FUN_ram_00054d82(int param_1)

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
  FUN_ram_000b81ea((int)(short)local_2c,iVar4,(uStack_28 & 0xffff) - 1,uVar7 - 1);
  FUN_ram_00068a62(param_1,0xffffff);
  uVar8 = (uint)(short)uStack_28;
  uVar1 = *(ushort *)(param_1 + 0x50);
  iVar4 = 0;
  do {
    if ((int)uVar8 <= iVar4) {
      iVar4 = uVar1 - 1;
      if (iVar4 < 1) {
        FUN_ram_0002ea64(DAT_ram_01000430,2);
        log_printf("Warning noValueSteps = 0 \r\n");
        sVar6 = *(short *)(param_1 + 0x3a) * (short)uStack_28;
      }
      else {
        sVar6 = (short)((int)(*(ushort *)(param_1 + 0x3a) * uVar8) / iVar4);
      }
      if ((int)(uVar8 - 3) <= (int)sVar6) {
        sVar6 = (short)(uVar8 - 3);
      }
      FUN_ram_00054d5c(param_1,(int)(short)(sVar6 + *(short *)(param_1 + 0x10)),
                       (int)(short)((uVar3 - 10) + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar6 + 2 + *(short *)(param_1 + 0x10)),
                       (int)(short)((uVar3 - 1) + *(short *)(param_1 + 0x12)));
      FUN_ram_00054cfa();
      FUN_ram_00068a62(param_1,0xffffff);
      return 1;
    }
    iVar5 = iVar4 % (int)(short)((short)(uVar8 / 10) + -1);
    if (iVar5 == 0) {
      sVar6 = *(short *)(param_1 + 0x12) + 6;
LAB_ram_00054e3e:
      iVar5 = (int)(short)(*(short *)(param_1 + 0x10) + (short)iVar4);
      FUN_ram_00068cea(param_1,iVar5,(int)*(short *)(param_1 + 0x12),iVar5,(int)sVar6);
    }
    else if ((((iVar5 == 3) || (iVar5 == 6)) || (iVar5 == 9)) || (iVar5 == 0xc)) {
      sVar6 = *(short *)(param_1 + 0x12) + 3;
      goto LAB_ram_00054e3e;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:00054d82  addi -0x30,sp,sp
ram:00054d86  st.w lp,0x2c[sp]
ram:00054d8a  st.w r24,0x28[sp]
ram:00054d8e  st.w r25,0x24[sp]
ram:00054d92  st.w r26,0x20[sp]
ram:00054d96  st.w r27,0x1c[sp]
ram:00054d9a  st.w r28,0x18[sp]
ram:00054d9e  st.w r29,0x14[sp]
ram:00054da2  mov r6,r29
ram:00054da4  ld.w 0x2c[r29],r10
ram:00054da8  ld.h 0x48[r10],r16
ram:00054dac  ld.w 0x4c[r10],r15
ram:00054db0  movea 0x4,sp,r6
ram:00054db4  mov 0x54dc0,lp
ram:00054dba  mov r16,r7
ram:00054dbc  add r29,r7
ram:00054dbe  jmp [r15]
ram:00054dc0  ld.w 0x4[sp],r6
ram:00054dc4  ld.w 0x8[sp],r11
ram:00054dc8  st.w r6,0xc[sp]
ram:00054dcc  sxh r6
ram:00054dce  st.w r11,0x10[sp]
ram:00054dd2  ld.hu 0x12[sp],r26
ram:00054dd6  ld.h 0xe[sp],r7
ram:00054dda  andi 0xffff,r11,r28
ram:00054dde  addi -0x1,r28,r8
ram:00054de2  addi -0x1,r26,r9
ram:00054de6  jarl 0x000b81ea,lp
ram:00054dea  mov r29,r6
ram:00054dec  mov 0xffffff,r7
ram:00054df2  jarl 0x00068a62,lp
ram:00054df6  sxh r28
ram:00054df8  mov r28,r13
ram:00054dfa  mov 0xa,r11
ram:00054dfc  divh r11,r13
ram:00054dfe  addi -0x1,r13,r25
ram:00054e02  ld.hu 0x50[r29],r24
ram:00054e06  sxh r25
ram:00054e08  mov 0x0,r27
ram:00054e0a  br 0x00054e58
ram:00054e0c  LAB_ram_00054e0c: mov r25,r10
ram:00054e0e  mov r27,r17
ram:00054e10  div r10,r17,r10
ram:00054e14  cmp r0,r10
ram:00054e16  bne 0x00054e24
ram:00054e18  ld.h 0x12[r29],r16
ram:00054e1c  addi 0x6,r16,r11
ram:00054e20  sxh r11
ram:00054e22  br 0x00054e3e
ram:00054e24  LAB_ram_00054e24: cmp 0x3,r10
ram:00054e26  be 0x00054e34
ram:00054e28  cmp 0x6,r10
ram:00054e2a  be 0x00054e34
ram:00054e2c  cmp 0x9,r10
ram:00054e2e  be 0x00054e34
ram:00054e30  cmp 0xc,r10
ram:00054e32  bne 0x00054e56
ram:00054e34  LAB_ram_00054e34: ld.h 0x12[r29],r13
ram:00054e38  addi 0x3,r13,r11
ram:00054e3c  sxh r11
ram:00054e3e  LAB_ram_00054e3e: ld.h 0x10[r29],r7
ram:00054e42  mov r29,r6
ram:00054e44  ld.h 0x12[r29],r8
ram:00054e48  st.w r11,0x0[sp]
ram:00054e4c  add r27,r7
ram:00054e4e  sxh r7
ram:00054e50  mov r7,r9
ram:00054e52  jarl 0x00068cea,lp
ram:00054e56  LAB_ram_00054e56: add 0x1,r27
ram:00054e58  LAB_ram_00054e58: cmp r28,r27
ram:00054e5a  blt 0x00054e0c
ram:00054e5c  addi -0x1,r24,r10
ram:00054e60  cmp r0,r10
ram:00054e62  ble 0x00054e72
ram:00054e64  ld.hu 0x3a[r29],r14
ram:00054e68  mul r28,r14,r0
ram:00054e6c  div r10,r14,r0
ram:00054e70  br 0x00054e92
ram:00054e72  LAB_ram_00054e72: movhi 0x100,r0,r6
ram:00054e76  ld.w 0x430[r6],r6
ram:00054e7a  mov 0x2,r7
ram:00054e7c  jarl 0x0002ea64,lp
ram:00054e80  mov 0xcf6d8,r6
ram:00054e86  jarl 0x0002eac0,lp
ram:00054e8a  ld.hu 0x3a[r29],r14
ram:00054e8e  mul r28,r14,r0
ram:00054e92  LAB_ram_00054e92: sxh r14
ram:00054e94  addi -0x3,r28,r10
ram:00054e98  cmp r10,r14
ram:00054e9a  blt 0x00054ea0
ram:00054e9c  mov r10,r14
ram:00054e9e  sxh r14
ram:00054ea0  LAB_ram_00054ea0: ld.h 0x10[r29],r15
ram:00054ea4  mov r29,r6
ram:00054ea6  addi 0x2,r14,r9
ram:00054eaa  ld.h 0x12[r29],r17
ram:00054eae  add r15,r14
ram:00054eb0  mov r14,r7
ram:00054eb2  sxh r7
ram:00054eb4  addi -0xa,r26,r8
ram:00054eb8  add r17,r8
ram:00054eba  sxh r8
ram:00054ebc  add r15,r9
ram:00054ebe  sxh r9
ram:00054ec0  addi -0x1,r26,r13
ram:00054ec4  add r17,r13
ram:00054ec6  sxh r13
ram:00054ec8  st.w r13,0x0[sp]
ram:00054ecc  jarl 0x00054d5c,lp
ram:00054ed0  jarl 0x00054cfa,lp
ram:00054ed4  mov r29,r6
ram:00054ed6  mov 0xffffff,r7
ram:00054edc  jarl 0x00068a62,lp
ram:00054ee0  ld.w 0x20[sp],r26
ram:00054ee4  ld.w 0x2c[sp],lp
ram:00054ee8  ld.w 0x14[sp],r29
ram:00054eec  ld.w 0x18[sp],r28
ram:00054ef0  ld.w 0x1c[sp],r27
ram:00054ef4  ld.w 0x24[sp],r25
ram:00054ef8  ld.w 0x28[sp],r24
ram:00054efc  mov 0x1,r10
ram:00054efe  addi 0x30,sp,sp
ram:00054f02  jmp [lp]
*/
