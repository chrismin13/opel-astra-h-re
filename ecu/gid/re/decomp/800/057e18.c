// FUN_ram_00057e18 @ ram:00057e18  (416 bytes)

void FUN_ram_00057e18(int param_1)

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
    FUN_ram_0004e918(param_1,param_1 + 0x18c + iVar3);
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 6);
  psStack_18 = (short *)FUN_ram_0005f01e(&DAT_ram_010289b4,0);
  uStack_1c = 3;
  (**(code **)(DAT_ram_01008f84 + 0x54))
            (&DAT_ram_01008f58 + *(short *)(DAT_ram_01008f84 + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  FUN_ram_00057bee(param_1);
  FUN_ram_0004ce14(&DAT_ram_01008f58,&uStack_1c);
  psStack_18 = (short *)FUN_ram_0005f01e(&DAT_ram_010289b4,1);
  uStack_1c = 3;
  (**(code **)(DAT_ram_01009064 + 0x54))
            (&DAT_ram_01009038 + *(short *)(DAT_ram_01009064 + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  uVar2 = get_string(&DAT_ram_010418a8,0x9c);
  FUN_ram_00061488(&DAT_ram_01009038,uVar2);
  FUN_ram_0004ce14(&DAT_ram_01009038,&uStack_1c);
  FUN_ram_00038f1e(param_1 + 0x6a0,FUN_ram_00057c90,5);
  *(undefined1 *)(param_1 + 0x69c) = 0;
  return;
}


/* ---- disassembly ----
ram:00057e18  addi -0x28,sp,sp
ram:00057e1c  st.w lp,0x24[sp]
ram:00057e20  st.w r26,0x20[sp]
ram:00057e24  st.w r27,0x1c[sp]
ram:00057e28  st.w r28,0x18[sp]
ram:00057e2c  st.w r29,0x14[sp]
ram:00057e30  mov r6,r29
ram:00057e32  ld.w 0x2c[r29],r11
ram:00057e36  mov 0x0,r7
ram:00057e38  mov 0x0,r8
ram:00057e3a  ld.h 0x50[r11],r16
ram:00057e3e  st.w r0,0x0[sp]
ram:00057e42  st.w r0,0x4[sp]
ram:00057e46  st.w r0,0x8[sp]
ram:00057e4a  mov r16,r6
ram:00057e4c  ld.w 0x54[r11],r15
ram:00057e50  mov 0x0,r9
ram:00057e52  add r29,r6
ram:00057e54  mov 0x57e5c,lp
ram:00057e5a  jmp [r15]
ram:00057e5c  mov 0x0,r28
ram:00057e5e  LAB_ram_00057e5e: mulhi 0xd8,r28,r27
ram:00057e62  movea 0x18c,r29,r13
ram:00057e66  mov r13,r12
ram:00057e68  mov r27,r14
ram:00057e6a  add r29,r14
ram:00057e6c  ld.w 0x1b8[r14],r10
ram:00057e70  add r27,r12
ram:00057e72  mov 0x0,r7
ram:00057e74  mov 0x0,r8
ram:00057e76  ld.h 0x50[r10],r17
ram:00057e7a  st.w r0,0x0[sp]
ram:00057e7e  st.w r0,0x4[sp]
ram:00057e82  st.w r29,0x8[sp]
ram:00057e86  mov r17,r6
ram:00057e88  ld.w 0x54[r10],r16
ram:00057e8c  mov 0x57e98,lp
ram:00057e92  mov 0x0,r9
ram:00057e94  add r12,r6
ram:00057e96  jmp [r16]
ram:00057e98  mov r29,r6
ram:00057e9a  movea 0x18c,r29,r7
ram:00057e9e  add r27,r7
ram:00057ea0  jarl 0x0004e918,lp
ram:00057ea4  add 0x1,r28
ram:00057ea6  zxb r28
ram:00057ea8  cmp 0x6,r28
ram:00057eaa  bc 0x00057e5e
ram:00057eac  mov 0x1009038,r28
ram:00057eb2  mov 0x1008f58,r27
ram:00057eb8  mov 0x10289b4,r26
ram:00057ebe  mov r26,r6
ram:00057ec0  mov 0x0,r7
ram:00057ec2  jarl 0x0005f01e,lp
ram:00057ec6  ld.w 0x2c[r27],r11
ram:00057eca  st.w r10,0x10[sp]
ram:00057ece  mov 0x3,r12
ram:00057ed0  st.w r12,0xc[sp]
ram:00057ed4  mov r10,r12
ram:00057ed6  ld.h 0x50[r11],r10
ram:00057eda  ld.h 0x0[r12],r17
ram:00057ede  ld.hu 0x6[r12],r14
ram:00057ee2  ld.h 0x2[r12],r16
ram:00057ee6  mov r10,r6
ram:00057ee8  add r27,r6
ram:00057eea  mov r17,r7
ram:00057eec  ld.hu 0x4[r12],r15
ram:00057ef0  st.w r14,0x0[sp]
ram:00057ef4  st.w r0,0x4[sp]
ram:00057ef8  st.w r0,0x8[sp]
ram:00057efc  ld.w 0x54[r11],r13
ram:00057f00  mov r16,r8
ram:00057f02  mov r15,r9
ram:00057f04  mov 0x57f0c,lp
ram:00057f0a  jmp [r13]
ram:00057f0c  mov r29,r6
ram:00057f0e  jarl 0x00057bee,lp
ram:00057f12  mov r27,r6
ram:00057f14  movea 0xc,sp,r7
ram:00057f18  jarl 0x0004ce14,lp
ram:00057f1c  mov r26,r6
ram:00057f1e  mov 0x1,r7
ram:00057f20  jarl 0x0005f01e,lp
ram:00057f24  ld.w 0x2c[r28],r11
ram:00057f28  st.w r10,0x10[sp]
ram:00057f2c  mov 0x3,r12
ram:00057f2e  st.w r12,0xc[sp]
ram:00057f32  mov r10,r12
ram:00057f34  ld.h 0x50[r11],r10
ram:00057f38  ld.h 0x0[r12],r17
ram:00057f3c  ld.hu 0x6[r12],r14
ram:00057f40  ld.h 0x2[r12],r16
ram:00057f44  mov r10,r6
ram:00057f46  add r28,r6
ram:00057f48  mov r17,r7
ram:00057f4a  ld.hu 0x4[r12],r15
ram:00057f4e  st.w r14,0x0[sp]
ram:00057f52  st.w r0,0x4[sp]
ram:00057f56  st.w r0,0x8[sp]
ram:00057f5a  ld.w 0x54[r11],r13
ram:00057f5e  mov r16,r8
ram:00057f60  mov r15,r9
ram:00057f62  mov 0x57f6a,lp
ram:00057f68  jmp [r13]
ram:00057f6a  mov 0x10418a8,r6
ram:00057f70  movea 0x9c,r0,r7
ram:00057f74  jarl 0x000a48be,lp
ram:00057f78  mov r28,r6
ram:00057f7a  mov r10,r7
ram:00057f7c  jarl 0x00061488,lp
ram:00057f80  mov r28,r6
ram:00057f82  movea 0xc,sp,r7
ram:00057f86  jarl 0x0004ce14,lp
ram:00057f8a  movea 0x6a0,r29,r6
ram:00057f8e  mov 0x57c90,r7
ram:00057f94  mov 0x5,r8
ram:00057f96  jarl 0x00038f1e,lp
ram:00057f9a  st.b r0,0x69c[r29]
ram:00057f9e  ld.w 0x20[sp],r26
ram:00057fa2  ld.w 0x1c[sp],r27
ram:00057fa6  ld.w 0x18[sp],r28
ram:00057faa  ld.w 0x14[sp],r29
ram:00057fae  ld.w 0x24[sp],lp
ram:00057fb2  addi 0x28,sp,sp
ram:00057fb6  jmp [lp]
*/
