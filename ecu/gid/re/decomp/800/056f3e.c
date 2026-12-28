// FUN_ram_00056f3e @ ram:00056f3e  (404 bytes)

void FUN_ram_00056f3e(int param_1,short param_2,short param_3,undefined2 param_4,undefined2 param_5,
                     undefined1 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  DAT_ram_0100042c = FUN_ram_0002ec72(0xb);
  FUN_ram_00056e6c(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x1d8) = 1;
  puVar3 = (undefined2 *)FUN_ram_0005f01e(&DAT_ram_010289b4,0);
  puVar6 = (undefined2 *)(param_1 + 0xe0);
  puVar7 = puVar3 + 0xb;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *puVar6 = uVar1;
    puVar6 = puVar6 + 1;
  } while (puVar7 != puVar3);
  (**(code **)(*(int *)(param_1 + 0x124) + 0x54))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x50),
             (int)*(short *)(param_1 + 0xe0),(int)*(short *)(param_1 + 0xe2),
             *(undefined2 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe6),0,param_7);
  iVar4 = FUN_ram_0005073e();
  iVar4 = FUN_ram_0004f806(iVar4 + 0x15c14);
  if (iVar4 == 8) {
    uVar2 = FUN_ram_0003da36(&DAT_ram_010084f0);
    *(undefined1 *)(param_1 + 0x930) = uVar2;
  }
  else {
    uVar2 = FUN_ram_0003da2a();
    *(undefined1 *)(param_1 + 0x930) = uVar2;
    iVar4 = FUN_ram_0005073e();
    uVar2 = FUN_ram_00056f3a(iVar4 + 0x15da4);
    uVar5 = FUN_ram_0004e562(iVar4 + 0x15da4,uVar2);
    FUN_ram_00068616(param_1 + 0xf8,uVar5);
  }
  *(undefined1 *)(param_1 + 0x162) = 1;
  *(int *)(param_1 + 0x1d4) = param_1;
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x54))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x50),0,0,0,0,0,param_7);
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("LIST Create()\r\n");
  return;
}


/* ---- disassembly ----
ram:00056f3e  addi -0x2c,sp,sp
ram:00056f42  st.w lp,0x28[sp]
ram:00056f46  st.w r28,0x10[sp]
ram:00056f4a  mov r7,r28
ram:00056f4c  sxh r28
ram:00056f4e  st.w r27,0x14[sp]
ram:00056f52  mov r8,r27
ram:00056f54  sxh r27
ram:00056f56  st.w r26,0x18[sp]
ram:00056f5a  mov r9,r26
ram:00056f5c  zxh r26
ram:00056f5e  st.w r24,0x20[sp]
ram:00056f62  ld.hu 0x2c[sp],r24
ram:00056f66  st.w r23,0x24[sp]
ram:00056f6a  ld.bu 0x30[sp],r23
ram:00056f6e  st.w r25,0x1c[sp]
ram:00056f72  ld.w 0x34[sp],r25
ram:00056f76  st.w r29,0xc[sp]
ram:00056f7a  mov r6,r29
ram:00056f7c  mov 0xb,r6
ram:00056f7e  jarl 0x0002ec72,lp
ram:00056f82  mov r29,r6
ram:00056f84  mov r28,r7
ram:00056f86  mov r27,r8
ram:00056f88  mov r26,r9
ram:00056f8a  movhi 0x100,r0,r1
ram:00056f8e  st.w r10,0x42c[r1]
ram:00056f92  st.w r24,0x0[sp]
ram:00056f96  st.w r23,0x4[sp]
ram:00056f9a  st.w r25,0x8[sp]
ram:00056f9e  jarl 0x00056e6c,lp
ram:00056fa2  mov 0x1,r12
ram:00056fa4  st.b r12,0x1d8[r29]
ram:00056fa8  mov 0x10289b4,r6
ram:00056fae  mov 0x0,r7
ram:00056fb0  jarl 0x0005f01e,lp
ram:00056fb4  movea 0xe0,r29,r11
ram:00056fb8  addi 0x16,r10,r12
ram:00056fbc  LAB_ram_00056fbc: ld.h 0x0[r10],r13
ram:00056fc0  add 0x2,r10
ram:00056fc2  st.h r13,0x0[r11]
ram:00056fc6  add 0x2,r11
ram:00056fc8  cmp r10,r12
ram:00056fca  bne 0x00056fbc
ram:00056fcc  ld.w 0x124[r29],r11
ram:00056fd0  movea 0xf8,r29,r6
ram:00056fd4  ld.h 0xe0[r29],r16
ram:00056fd8  ld.hu 0xe6[r29],r13
ram:00056fdc  ld.h 0x50[r11],r10
ram:00056fe0  ld.h 0xe2[r29],r15
ram:00056fe4  mov r16,r7
ram:00056fe6  ld.hu 0xe4[r29],r14
ram:00056fea  add r10,r6
ram:00056fec  st.w r13,0x0[sp]
ram:00056ff0  st.w r0,0x4[sp]
ram:00056ff4  st.w r25,0x8[sp]
ram:00056ff8  ld.w 0x54[r11],r12
ram:00056ffc  mov r15,r8
ram:00056ffe  mov r14,r9
ram:00057000  mov 0x57008,lp
ram:00057006  jmp [r12]
ram:00057008  jarl 0x0005073e,lp
ram:0005700c  movhi 0x1,r10,r6
ram:00057010  movea 0x5c14,r6,r6
ram:00057014  jarl 0x0004f806,lp
ram:00057018  mov 0x10084f0,r6
ram:0005701e  cmp 0x8,r10
ram:00057020  be 0x00057056
ram:00057022  jarl 0x0003da2a,lp
ram:00057026  st.b r10,0x930[r29]
ram:0005702a  jarl 0x0005073e,lp
ram:0005702e  movhi 0x1,r10,r10
ram:00057032  movea 0x5c14,r10,r10
ram:00057036  movea 0x190,r10,r28
ram:0005703a  mov r28,r6
ram:0005703c  jarl 0x00056f3a,lp
ram:00057040  mov r10,r7
ram:00057042  zxb r7
ram:00057044  mov r28,r6
ram:00057046  jarl 0x0004e562,lp
ram:0005704a  movea 0xf8,r29,r6
ram:0005704e  mov r10,r7
ram:00057050  jarl 0x00068616,lp
ram:00057054  br 0x0005705e
ram:00057056  LAB_ram_00057056: jarl 0x0003da36,lp
ram:0005705a  st.b r10,0x930[r29]
ram:0005705e  LAB_ram_0005705e: mov 0x1,r11
ram:00057060  st.b r11,0x162[r29]
ram:00057064  ld.w 0xa8[r29],r11
ram:00057068  movea 0x7c,r29,r6
ram:0005706c  mov 0x0,r7
ram:0005706e  st.w r29,0x1d4[r29]
ram:00057072  ld.h 0x50[r11],r17
ram:00057076  st.w r0,0x0[sp]
ram:0005707a  st.w r0,0x4[sp]
ram:0005707e  st.w r25,0x8[sp]
ram:00057082  add r17,r6
ram:00057084  ld.w 0x54[r11],r15
ram:00057088  mov 0x0,r8
ram:0005708a  mov 0x0,r9
ram:0005708c  mov 0x57094,lp
ram:00057092  jmp [r15]
ram:00057094  movhi 0x100,r0,r6
ram:00057098  ld.w 0x42c[r6],r6
ram:0005709c  mov 0x8,r7
ram:0005709e  jarl 0x0002ed06,lp
ram:000570a2  mov 0xce900,r6
ram:000570a8  jarl 0x0002ed62,lp
ram:000570ac  ld.w 0x24[sp],r23
ram:000570b0  ld.w 0x20[sp],r24
ram:000570b4  ld.w 0x1c[sp],r25
ram:000570b8  ld.w 0x18[sp],r26
ram:000570bc  ld.w 0x14[sp],r27
ram:000570c0  ld.w 0x10[sp],r28
ram:000570c4  ld.w 0xc[sp],r29
ram:000570c8  ld.w 0x28[sp],lp
ram:000570cc  addi 0x2c,sp,sp
ram:000570d0  jmp [lp]
*/
