// FUN_ram_00060efc @ ram:00060efc  (342 bytes)

void FUN_ram_00060efc(int param_1)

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
      uVar3 = FUN_ram_00061b34(param_1,&sStack_24);
      uVar1 = uStack_14;
      uVar2 = uStack_10;
    }
    uStack_10 = uVar2;
    uStack_14 = uVar1;
    FUN_ram_00068c42(param_1,(int)(short)uStack_14,(int)uStack_14._2_2_,
                     (int)(short)((short)uStack_10 + (short)uStack_14 + -1),
                     (int)(short)(uStack_10._2_2_ + uStack_14._2_2_ + -1));
    if (*(char *)(param_1 + 0x8f) != '\0') {
      thunk_FUN_ram_00068906(param_1,uVar3);
    }
  }
  else if (*(int *)(param_1 + 0x98) == 2) {
    uVar3 = 0;
    if (*(char *)(param_1 + 0x8f) != '\0') {
      sStack_24 = (short)uStack_14;
      sStack_20 = (short)uStack_10 + (short)uStack_14;
      sStack_22 = uStack_14._2_2_;
      sStack_1e = uStack_10._2_2_ + uStack_14._2_2_;
      uVar3 = FUN_ram_00061b34(param_1,&sStack_24);
      uVar1 = uStack_14;
      uVar2 = uStack_10;
    }
    uStack_10 = uVar2;
    uStack_14 = uVar1;
    FUN_ram_000b7548((int)(short)uStack_14,(int)uStack_14._2_2_,
                     (int)(short)((short)uStack_10 + (short)uStack_14 + -1),
                     (int)(short)(uStack_10._2_2_ + uStack_14._2_2_ + -1));
    FUN_ram_00060e9a();
    if (*(char *)(param_1 + 0x8f) != '\0') {
      thunk_FUN_ram_00068906(param_1,uVar3);
    }
    FUN_ram_00068a28(param_1,0);
    FUN_ram_000689f4(param_1,0xffffff);
  }
  return;
}


/* ---- disassembly ----
ram:00060efc  addi -0x28,sp,sp
ram:00060f00  st.w lp,0x24[sp]
ram:00060f04  st.w r28,0x20[sp]
ram:00060f08  st.w r29,0x1c[sp]
ram:00060f0c  mov r6,r29
ram:00060f0e  ld.w 0x2c[r29],r10
ram:00060f12  ld.h 0x48[r10],r16
ram:00060f16  ld.w 0x4c[r10],r15
ram:00060f1a  movea 0xc,sp,r6
ram:00060f1e  mov 0x60f2a,lp
ram:00060f24  mov r16,r7
ram:00060f26  add r29,r7
ram:00060f28  jmp [r15]
ram:00060f2a  ld.w 0xc[sp],r12
ram:00060f2e  ld.w 0x10[sp],r11
ram:00060f32  st.w r12,0x14[sp]
ram:00060f36  st.w r11,0x18[sp]
ram:00060f3a  ld.w 0x98[r29],r10
ram:00060f3e  cmp 0x1,r10
ram:00060f40  bne 0x00060fb6
ram:00060f42  ld.bu 0x8f[r29],r10
ram:00060f46  mov 0x0,r28
ram:00060f48  cmp r0,r10
ram:00060f4a  be 0x00060f7c
ram:00060f4c  ld.h 0x14[sp],r17
ram:00060f50  ld.hu 0x18[sp],r16
ram:00060f54  ld.h 0x16[sp],r14
ram:00060f58  ld.hu 0x1a[sp],r13
ram:00060f5c  st.h r17,0x4[sp]
ram:00060f60  add r17,r16
ram:00060f62  st.h r14,0x6[sp]
ram:00060f66  st.h r16,0x8[sp]
ram:00060f6a  add r14,r13
ram:00060f6c  st.h r13,0xa[sp]
ram:00060f70  mov r29,r6
ram:00060f72  movea 0x4,sp,r7
ram:00060f76  jarl 0x00061b34,lp
ram:00060f7a  mov r10,r28
ram:00060f7c  LAB_ram_00060f7c: ld.hu 0x18[sp],r11
ram:00060f80  ld.h 0x14[sp],r7
ram:00060f84  mov r29,r6
ram:00060f86  ld.hu 0x1a[sp],r14
ram:00060f8a  ld.h 0x16[sp],r8
ram:00060f8e  add r7,r11
ram:00060f90  addi -0x1,r11,r9
ram:00060f94  sxh r9
ram:00060f96  add r8,r14
ram:00060f98  add -0x1,r14
ram:00060f9a  sxh r14
ram:00060f9c  st.w r14,0x0[sp]
ram:00060fa0  jarl 0x00068c42,lp
ram:00060fa4  ld.bu 0x8f[r29],r17
ram:00060fa8  cmp r0,r17
ram:00060faa  be 0x00061040
ram:00060fac  mov r29,r6
ram:00060fae  mov r28,r7
ram:00060fb0  jarl 0x00061b6a,lp
ram:00060fb4  br 0x00061040
ram:00060fb6  LAB_ram_00060fb6: cmp 0x2,r10
ram:00060fb8  bne 0x00061040
ram:00060fba  ld.bu 0x8f[r29],r16
ram:00060fbe  mov 0x0,r28
ram:00060fc0  cmp r0,r16
ram:00060fc2  be 0x00060ff4
ram:00060fc4  ld.h 0x14[sp],r15
ram:00060fc8  ld.hu 0x18[sp],r14
ram:00060fcc  ld.h 0x16[sp],r12
ram:00060fd0  ld.hu 0x1a[sp],r11
ram:00060fd4  st.h r15,0x4[sp]
ram:00060fd8  add r15,r14
ram:00060fda  st.h r12,0x6[sp]
ram:00060fde  st.h r14,0x8[sp]
ram:00060fe2  add r12,r11
ram:00060fe4  st.h r11,0xa[sp]
ram:00060fe8  mov r29,r6
ram:00060fea  movea 0x4,sp,r7
ram:00060fee  jarl 0x00061b34,lp
ram:00060ff2  mov r10,r28
ram:00060ff4  LAB_ram_00060ff4: ld.hu 0x18[sp],r17
ram:00060ff8  ld.h 0x14[sp],r6
ram:00060ffc  ld.h 0x16[sp],r7
ram:00061000  ld.hu 0x1a[sp],r15
ram:00061004  add r6,r17
ram:00061006  addi -0x1,r17,r8
ram:0006100a  sxh r8
ram:0006100c  add r7,r15
ram:0006100e  addi -0x1,r15,r9
ram:00061012  sxh r9
ram:00061014  jarl 0x000b7548,lp
ram:00061018  jarl 0x00060e9a,lp
ram:0006101c  ld.bu 0x8f[r29],r11
ram:00061020  cmp r0,r11
ram:00061022  be 0x0006102c
ram:00061024  mov r29,r6
ram:00061026  mov r28,r7
ram:00061028  jarl 0x00061b6a,lp
ram:0006102c  LAB_ram_0006102c: mov r29,r6
ram:0006102e  mov 0x0,r7
ram:00061030  jarl 0x00068a28,lp
ram:00061034  mov r29,r6
ram:00061036  mov 0xffffff,r7
ram:0006103c  jarl 0x000689f4,lp
ram:00061040  LAB_ram_00061040: ld.w 0x20[sp],r28
ram:00061044  ld.w 0x1c[sp],r29
ram:00061048  ld.w 0x24[sp],lp
ram:0006104c  addi 0x28,sp,sp
ram:00061050  jmp [lp]
*/
