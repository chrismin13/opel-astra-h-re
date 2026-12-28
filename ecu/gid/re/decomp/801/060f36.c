// FUN_ram_00060f36 @ ram:00060f36  (342 bytes)

void FUN_ram_00060f36(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = uStack_1c;
  uVar1 = uStack_14;
  uStack_10 = uStack_18;
  uVar2 = uStack_10;
  uStack_14._0_2_ = (short)uStack_1c;
  uStack_14._2_2_ = (short)((uint)uStack_1c >> 0x10);
  uStack_10._0_2_ = (short)uStack_18;
  uStack_10._2_2_ = (short)((uint)uStack_18 >> 0x10);
  uStack_14 = uVar1;
  uStack_10 = uVar2;
  if (*(int *)(param_1 + 0x98) == 1) {
    uVar3 = 0;
    if (*(char *)(param_1 + 0x8f) != '\0') {
      sStack_24 = (short)uStack_14;
      sStack_20 = (short)uStack_10 + (short)uStack_14;
      sStack_22 = uStack_14._2_2_;
      sStack_1e = uStack_10._2_2_ + uStack_14._2_2_;
      uVar3 = FUN_ram_00061b6e(param_1,&sStack_24);
      uVar1 = uStack_14;
      uVar2 = uStack_10;
    }
    uStack_10 = uVar2;
    uStack_14 = uVar1;
    FUN_ram_00068c7c(param_1,(int)(short)uStack_14,(int)uStack_14._2_2_,
                     (int)(short)((short)uStack_10 + (short)uStack_14 + -1),
                     (int)(short)(uStack_10._2_2_ + uStack_14._2_2_ + -1));
    if (*(char *)(param_1 + 0x8f) != '\0') {
      thunk_FUN_ram_00068940(param_1,uVar3);
    }
  }
  else if (*(int *)(param_1 + 0x98) == 2) {
    uVar3 = 0;
    if (*(char *)(param_1 + 0x8f) != '\0') {
      sStack_24 = (short)uStack_14;
      sStack_20 = (short)uStack_10 + (short)uStack_14;
      sStack_22 = uStack_14._2_2_;
      sStack_1e = uStack_10._2_2_ + uStack_14._2_2_;
      uVar3 = FUN_ram_00061b6e(param_1,&sStack_24);
      uVar1 = uStack_14;
      uVar2 = uStack_10;
    }
    uStack_10 = uVar2;
    uStack_14 = uVar1;
    FUN_ram_000b8408((int)(short)uStack_14,(int)uStack_14._2_2_,
                     (int)(short)((short)uStack_10 + (short)uStack_14 + -1),
                     (int)(short)(uStack_10._2_2_ + uStack_14._2_2_ + -1));
    FUN_ram_00060ed4();
    if (*(char *)(param_1 + 0x8f) != '\0') {
      thunk_FUN_ram_00068940(param_1,uVar3);
    }
    FUN_ram_00068a62(param_1,0);
    FUN_ram_00068a2e(param_1,0xffffff);
  }
  return;
}


/* ---- disassembly ----
ram:00060f36  addi -0x28,sp,sp
ram:00060f3a  st.w lp,0x24[sp]
ram:00060f3e  st.w r28,0x20[sp]
ram:00060f42  st.w r29,0x1c[sp]
ram:00060f46  mov r6,r29
ram:00060f48  ld.w 0x2c[r29],r10
ram:00060f4c  ld.h 0x48[r10],r16
ram:00060f50  ld.w 0x4c[r10],r15
ram:00060f54  movea 0xc,sp,r6
ram:00060f58  mov 0x60f64,lp
ram:00060f5e  mov r16,r7
ram:00060f60  add r29,r7
ram:00060f62  jmp [r15]
ram:00060f64  ld.w 0xc[sp],r12
ram:00060f68  ld.w 0x10[sp],r11
ram:00060f6c  st.w r12,0x14[sp]
ram:00060f70  st.w r11,0x18[sp]
ram:00060f74  ld.w 0x98[r29],r10
ram:00060f78  cmp 0x1,r10
ram:00060f7a  bne 0x00060ff0
ram:00060f7c  ld.bu 0x8f[r29],r10
ram:00060f80  mov 0x0,r28
ram:00060f82  cmp r0,r10
ram:00060f84  be 0x00060fb6
ram:00060f86  ld.h 0x14[sp],r17
ram:00060f8a  ld.hu 0x18[sp],r16
ram:00060f8e  ld.h 0x16[sp],r14
ram:00060f92  ld.hu 0x1a[sp],r13
ram:00060f96  st.h r17,0x4[sp]
ram:00060f9a  add r17,r16
ram:00060f9c  st.h r14,0x6[sp]
ram:00060fa0  st.h r16,0x8[sp]
ram:00060fa4  add r14,r13
ram:00060fa6  st.h r13,0xa[sp]
ram:00060faa  mov r29,r6
ram:00060fac  movea 0x4,sp,r7
ram:00060fb0  jarl 0x00061b6e,lp
ram:00060fb4  mov r10,r28
ram:00060fb6  LAB_ram_00060fb6: ld.hu 0x18[sp],r11
ram:00060fba  ld.h 0x14[sp],r7
ram:00060fbe  mov r29,r6
ram:00060fc0  ld.hu 0x1a[sp],r14
ram:00060fc4  ld.h 0x16[sp],r8
ram:00060fc8  add r7,r11
ram:00060fca  addi -0x1,r11,r9
ram:00060fce  sxh r9
ram:00060fd0  add r8,r14
ram:00060fd2  add -0x1,r14
ram:00060fd4  sxh r14
ram:00060fd6  st.w r14,0x0[sp]
ram:00060fda  jarl 0x00068c7c,lp
ram:00060fde  ld.bu 0x8f[r29],r17
ram:00060fe2  cmp r0,r17
ram:00060fe4  be 0x0006107a
ram:00060fe6  mov r29,r6
ram:00060fe8  mov r28,r7
ram:00060fea  jarl 0x00061ba4,lp
ram:00060fee  br 0x0006107a
ram:00060ff0  LAB_ram_00060ff0: cmp 0x2,r10
ram:00060ff2  bne 0x0006107a
ram:00060ff4  ld.bu 0x8f[r29],r16
ram:00060ff8  mov 0x0,r28
ram:00060ffa  cmp r0,r16
ram:00060ffc  be 0x0006102e
ram:00060ffe  ld.h 0x14[sp],r15
ram:00061002  ld.hu 0x18[sp],r14
ram:00061006  ld.h 0x16[sp],r12
ram:0006100a  ld.hu 0x1a[sp],r11
ram:0006100e  st.h r15,0x4[sp]
ram:00061012  add r15,r14
ram:00061014  st.h r12,0x6[sp]
ram:00061018  st.h r14,0x8[sp]
ram:0006101c  add r12,r11
ram:0006101e  st.h r11,0xa[sp]
ram:00061022  mov r29,r6
ram:00061024  movea 0x4,sp,r7
ram:00061028  jarl 0x00061b6e,lp
ram:0006102c  mov r10,r28
ram:0006102e  LAB_ram_0006102e: ld.hu 0x18[sp],r17
ram:00061032  ld.h 0x14[sp],r6
ram:00061036  ld.h 0x16[sp],r7
ram:0006103a  ld.hu 0x1a[sp],r15
ram:0006103e  add r6,r17
ram:00061040  addi -0x1,r17,r8
ram:00061044  sxh r8
ram:00061046  add r7,r15
ram:00061048  addi -0x1,r15,r9
ram:0006104c  sxh r9
ram:0006104e  jarl 0x000b8408,lp
ram:00061052  jarl 0x00060ed4,lp
ram:00061056  ld.bu 0x8f[r29],r11
ram:0006105a  cmp r0,r11
ram:0006105c  be 0x00061066
ram:0006105e  mov r29,r6
ram:00061060  mov r28,r7
ram:00061062  jarl 0x00061ba4,lp
ram:00061066  LAB_ram_00061066: mov r29,r6
ram:00061068  mov 0x0,r7
ram:0006106a  jarl 0x00068a62,lp
ram:0006106e  mov r29,r6
ram:00061070  mov 0xffffff,r7
ram:00061076  jarl 0x00068a2e,lp
ram:0006107a  LAB_ram_0006107a: ld.w 0x20[sp],r28
ram:0006107e  ld.w 0x1c[sp],r29
ram:00061082  ld.w 0x24[sp],lp
ram:00061086  addi 0x28,sp,sp
ram:0006108a  jmp [lp]
*/
