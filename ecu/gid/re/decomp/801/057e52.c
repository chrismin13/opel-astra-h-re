// FUN_ram_00057e52 @ ram:00057e52  (416 bytes)

void FUN_ram_00057e52(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  short *psStack_18;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,0,0,0,0,0,0);
  uVar4 = 0;
  do {
    iVar3 = uVar4 * 0xd8;
    iVar1 = *(int *)(iVar3 + param_1 + 0x1b8);
    (**(code **)(iVar1 + 0x54))
              ((int)*(short *)(iVar1 + 0x50) + param_1 + 0x18c + iVar3,0,0,0,0,0,param_1);
    FUN_ram_0004e93a(param_1,param_1 + 0x18c + iVar3);
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 6);
  psStack_18 = (short *)FUN_ram_0005f058(&DAT_ram_01028ae4,0);
  uStack_1c = 3;
  (**(code **)(DAT_ram_01008f88 + 0x54))
            (&DAT_ram_01008f5c + *(short *)(DAT_ram_01008f88 + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  FUN_ram_00057c28(param_1);
  FUN_ram_0004ce36(&DAT_ram_01008f5c,&uStack_1c);
  psStack_18 = (short *)FUN_ram_0005f058(&DAT_ram_01028ae4,1);
  uStack_1c = 3;
  (**(code **)(DAT_ram_01009068 + 0x54))
            (&DAT_ram_0100903c + *(short *)(DAT_ram_01009068 + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  uVar2 = get_string(&DAT_ram_010421d0,0x9c);
  FUN_ram_000614c2(&DAT_ram_0100903c,uVar2);
  FUN_ram_0004ce36(&DAT_ram_0100903c,&uStack_1c);
  FUN_ram_00038c7c(param_1 + 0x6a0,FUN_ram_00057cca,5);
  *(undefined1 *)(param_1 + 0x69c) = 0;
  return;
}


/* ---- disassembly ----
ram:00057e52  addi -0x28,sp,sp
ram:00057e56  st.w lp,0x24[sp]
ram:00057e5a  st.w r26,0x20[sp]
ram:00057e5e  st.w r27,0x1c[sp]
ram:00057e62  st.w r28,0x18[sp]
ram:00057e66  st.w r29,0x14[sp]
ram:00057e6a  mov r6,r29
ram:00057e6c  ld.w 0x2c[r29],r11
ram:00057e70  mov 0x0,r7
ram:00057e72  mov 0x0,r8
ram:00057e74  ld.h 0x50[r11],r16
ram:00057e78  st.w r0,0x0[sp]
ram:00057e7c  st.w r0,0x4[sp]
ram:00057e80  st.w r0,0x8[sp]
ram:00057e84  mov r16,r6
ram:00057e86  ld.w 0x54[r11],r15
ram:00057e8a  mov 0x0,r9
ram:00057e8c  add r29,r6
ram:00057e8e  mov 0x57e96,lp
ram:00057e94  jmp [r15]
ram:00057e96  mov 0x0,r28
ram:00057e98  LAB_ram_00057e98: mulhi 0xd8,r28,r27
ram:00057e9c  movea 0x18c,r29,r13
ram:00057ea0  mov r13,r12
ram:00057ea2  mov r27,r14
ram:00057ea4  add r29,r14
ram:00057ea6  ld.w 0x1b8[r14],r10
ram:00057eaa  add r27,r12
ram:00057eac  mov 0x0,r7
ram:00057eae  mov 0x0,r8
ram:00057eb0  ld.h 0x50[r10],r17
ram:00057eb4  st.w r0,0x0[sp]
ram:00057eb8  st.w r0,0x4[sp]
ram:00057ebc  st.w r29,0x8[sp]
ram:00057ec0  mov r17,r6
ram:00057ec2  ld.w 0x54[r10],r16
ram:00057ec6  mov 0x57ed2,lp
ram:00057ecc  mov 0x0,r9
ram:00057ece  add r12,r6
ram:00057ed0  jmp [r16]
ram:00057ed2  mov r29,r6
ram:00057ed4  movea 0x18c,r29,r7
ram:00057ed8  add r27,r7
ram:00057eda  jarl 0x0004e93a,lp
ram:00057ede  add 0x1,r28
ram:00057ee0  zxb r28
ram:00057ee2  cmp 0x6,r28
ram:00057ee4  bc 0x00057e98
ram:00057ee6  mov 0x100903c,r28
ram:00057eec  mov 0x1008f5c,r27
ram:00057ef2  mov 0x1028ae4,r26
ram:00057ef8  mov r26,r6
ram:00057efa  mov 0x0,r7
ram:00057efc  jarl 0x0005f058,lp
ram:00057f00  ld.w 0x2c[r27],r11
ram:00057f04  st.w r10,0x10[sp]
ram:00057f08  mov 0x3,r12
ram:00057f0a  st.w r12,0xc[sp]
ram:00057f0e  mov r10,r12
ram:00057f10  ld.h 0x50[r11],r10
ram:00057f14  ld.h 0x0[r12],r17
ram:00057f18  ld.hu 0x6[r12],r14
ram:00057f1c  ld.h 0x2[r12],r16
ram:00057f20  mov r10,r6
ram:00057f22  add r27,r6
ram:00057f24  mov r17,r7
ram:00057f26  ld.hu 0x4[r12],r15
ram:00057f2a  st.w r14,0x0[sp]
ram:00057f2e  st.w r0,0x4[sp]
ram:00057f32  st.w r0,0x8[sp]
ram:00057f36  ld.w 0x54[r11],r13
ram:00057f3a  mov r16,r8
ram:00057f3c  mov r15,r9
ram:00057f3e  mov 0x57f46,lp
ram:00057f44  jmp [r13]
ram:00057f46  mov r29,r6
ram:00057f48  jarl 0x00057c28,lp
ram:00057f4c  mov r27,r6
ram:00057f4e  movea 0xc,sp,r7
ram:00057f52  jarl 0x0004ce36,lp
ram:00057f56  mov r26,r6
ram:00057f58  mov 0x1,r7
ram:00057f5a  jarl 0x0005f058,lp
ram:00057f5e  ld.w 0x2c[r28],r11
ram:00057f62  st.w r10,0x10[sp]
ram:00057f66  mov 0x3,r12
ram:00057f68  st.w r12,0xc[sp]
ram:00057f6c  mov r10,r12
ram:00057f6e  ld.h 0x50[r11],r10
ram:00057f72  ld.h 0x0[r12],r17
ram:00057f76  ld.hu 0x6[r12],r14
ram:00057f7a  ld.h 0x2[r12],r16
ram:00057f7e  mov r10,r6
ram:00057f80  add r28,r6
ram:00057f82  mov r17,r7
ram:00057f84  ld.hu 0x4[r12],r15
ram:00057f88  st.w r14,0x0[sp]
ram:00057f8c  st.w r0,0x4[sp]
ram:00057f90  st.w r0,0x8[sp]
ram:00057f94  ld.w 0x54[r11],r13
ram:00057f98  mov r16,r8
ram:00057f9a  mov r15,r9
ram:00057f9c  mov 0x57fa4,lp
ram:00057fa2  jmp [r13]
ram:00057fa4  mov 0x10421d0,r6
ram:00057faa  movea 0x9c,r0,r7
ram:00057fae  jarl 0x000a5688,lp
ram:00057fb2  mov r28,r6
ram:00057fb4  mov r10,r7
ram:00057fb6  jarl 0x000614c2,lp
ram:00057fba  mov r28,r6
ram:00057fbc  movea 0xc,sp,r7
ram:00057fc0  jarl 0x0004ce36,lp
ram:00057fc4  movea 0x6a0,r29,r6
ram:00057fc8  mov 0x57cca,r7
ram:00057fce  mov 0x5,r8
ram:00057fd0  jarl 0x00038c7c,lp
ram:00057fd4  st.b r0,0x69c[r29]
ram:00057fd8  ld.w 0x20[sp],r26
ram:00057fdc  ld.w 0x1c[sp],r27
ram:00057fe0  ld.w 0x18[sp],r28
ram:00057fe4  ld.w 0x14[sp],r29
ram:00057fe8  ld.w 0x24[sp],lp
ram:00057fec  addi 0x28,sp,sp
ram:00057ff0  jmp [lp]
*/
