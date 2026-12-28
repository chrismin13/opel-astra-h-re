// FUN_ram_00056f78 @ ram:00056f78  (404 bytes)

void FUN_ram_00056f78(int param_1,short param_2,short param_3,undefined2 param_4,undefined2 param_5,
                     undefined1 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  DAT_ram_01000430 = FUN_ram_0002e9d0(0xb);
  FUN_ram_00056ea6(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x1d8) = 1;
  puVar3 = (undefined2 *)FUN_ram_0005f058(&DAT_ram_01028ae4,0);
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
  iVar4 = FUN_ram_00050760();
  iVar4 = FUN_ram_0004f828(iVar4 + 0x15c14);
  if (iVar4 == 8) {
    uVar2 = FUN_ram_0003d7a0(&DAT_ram_010084f4);
    *(undefined1 *)(param_1 + 0x930) = uVar2;
  }
  else {
    uVar2 = FUN_ram_0003d794();
    *(undefined1 *)(param_1 + 0x930) = uVar2;
    iVar4 = FUN_ram_00050760();
    uVar2 = FUN_ram_00056f74(iVar4 + 0x15da4);
    uVar5 = FUN_ram_0004e584(iVar4 + 0x15da4,uVar2);
    FUN_ram_00068650(param_1 + 0xf8,uVar5);
  }
  *(undefined1 *)(param_1 + 0x162) = 1;
  *(int *)(param_1 + 0x1d4) = param_1;
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x54))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x50),0,0,0,0,0,param_7);
  FUN_ram_0002ea64(DAT_ram_01000430,8);
  log_printf("LIST Create()\r\n");
  return;
}


/* ---- disassembly ----
ram:00056f78  addi -0x2c,sp,sp
ram:00056f7c  st.w lp,0x28[sp]
ram:00056f80  st.w r28,0x10[sp]
ram:00056f84  mov r7,r28
ram:00056f86  sxh r28
ram:00056f88  st.w r27,0x14[sp]
ram:00056f8c  mov r8,r27
ram:00056f8e  sxh r27
ram:00056f90  st.w r26,0x18[sp]
ram:00056f94  mov r9,r26
ram:00056f96  zxh r26
ram:00056f98  st.w r24,0x20[sp]
ram:00056f9c  ld.hu 0x2c[sp],r24
ram:00056fa0  st.w r23,0x24[sp]
ram:00056fa4  ld.bu 0x30[sp],r23
ram:00056fa8  st.w r25,0x1c[sp]
ram:00056fac  ld.w 0x34[sp],r25
ram:00056fb0  st.w r29,0xc[sp]
ram:00056fb4  mov r6,r29
ram:00056fb6  mov 0xb,r6
ram:00056fb8  jarl 0x0002e9d0,lp
ram:00056fbc  mov r29,r6
ram:00056fbe  mov r28,r7
ram:00056fc0  mov r27,r8
ram:00056fc2  mov r26,r9
ram:00056fc4  movhi 0x100,r0,r1
ram:00056fc8  st.w r10,0x430[r1]
ram:00056fcc  st.w r24,0x0[sp]
ram:00056fd0  st.w r23,0x4[sp]
ram:00056fd4  st.w r25,0x8[sp]
ram:00056fd8  jarl 0x00056ea6,lp
ram:00056fdc  mov 0x1,r12
ram:00056fde  st.b r12,0x1d8[r29]
ram:00056fe2  mov 0x1028ae4,r6
ram:00056fe8  mov 0x0,r7
ram:00056fea  jarl 0x0005f058,lp
ram:00056fee  movea 0xe0,r29,r11
ram:00056ff2  addi 0x16,r10,r12
ram:00056ff6  LAB_ram_00056ff6: ld.h 0x0[r10],r13
ram:00056ffa  add 0x2,r10
ram:00056ffc  st.h r13,0x0[r11]
ram:00057000  add 0x2,r11
ram:00057002  cmp r10,r12
ram:00057004  bne 0x00056ff6
ram:00057006  ld.w 0x124[r29],r11
ram:0005700a  movea 0xf8,r29,r6
ram:0005700e  ld.h 0xe0[r29],r16
ram:00057012  ld.hu 0xe6[r29],r13
ram:00057016  ld.h 0x50[r11],r10
ram:0005701a  ld.h 0xe2[r29],r15
ram:0005701e  mov r16,r7
ram:00057020  ld.hu 0xe4[r29],r14
ram:00057024  add r10,r6
ram:00057026  st.w r13,0x0[sp]
ram:0005702a  st.w r0,0x4[sp]
ram:0005702e  st.w r25,0x8[sp]
ram:00057032  ld.w 0x54[r11],r12
ram:00057036  mov r15,r8
ram:00057038  mov r14,r9
ram:0005703a  mov 0x57042,lp
ram:00057040  jmp [r12]
ram:00057042  jarl 0x00050760,lp
ram:00057046  movhi 0x1,r10,r6
ram:0005704a  movea 0x5c14,r6,r6
ram:0005704e  jarl 0x0004f828,lp
ram:00057052  mov 0x10084f4,r6
ram:00057058  cmp 0x8,r10
ram:0005705a  be 0x00057090
ram:0005705c  jarl 0x0003d794,lp
ram:00057060  st.b r10,0x930[r29]
ram:00057064  jarl 0x00050760,lp
ram:00057068  movhi 0x1,r10,r10
ram:0005706c  movea 0x5c14,r10,r10
ram:00057070  movea 0x190,r10,r28
ram:00057074  mov r28,r6
ram:00057076  jarl 0x00056f74,lp
ram:0005707a  mov r10,r7
ram:0005707c  zxb r7
ram:0005707e  mov r28,r6
ram:00057080  jarl 0x0004e584,lp
ram:00057084  movea 0xf8,r29,r6
ram:00057088  mov r10,r7
ram:0005708a  jarl 0x00068650,lp
ram:0005708e  br 0x00057098
ram:00057090  LAB_ram_00057090: jarl 0x0003d7a0,lp
ram:00057094  st.b r10,0x930[r29]
ram:00057098  LAB_ram_00057098: mov 0x1,r11
ram:0005709a  st.b r11,0x162[r29]
ram:0005709e  ld.w 0xa8[r29],r11
ram:000570a2  movea 0x7c,r29,r6
ram:000570a6  mov 0x0,r7
ram:000570a8  st.w r29,0x1d4[r29]
ram:000570ac  ld.h 0x50[r11],r17
ram:000570b0  st.w r0,0x0[sp]
ram:000570b4  st.w r0,0x4[sp]
ram:000570b8  st.w r25,0x8[sp]
ram:000570bc  add r17,r6
ram:000570be  ld.w 0x54[r11],r15
ram:000570c2  mov 0x0,r8
ram:000570c4  mov 0x0,r9
ram:000570c6  mov 0x570ce,lp
ram:000570cc  jmp [r15]
ram:000570ce  movhi 0x100,r0,r6
ram:000570d2  ld.w 0x430[r6],r6
ram:000570d6  mov 0x8,r7
ram:000570d8  jarl 0x0002ea64,lp
ram:000570dc  mov 0xcf924,r6
ram:000570e2  jarl 0x0002eac0,lp
ram:000570e6  ld.w 0x24[sp],r23
ram:000570ea  ld.w 0x20[sp],r24
ram:000570ee  ld.w 0x1c[sp],r25
ram:000570f2  ld.w 0x18[sp],r26
ram:000570f6  ld.w 0x14[sp],r27
ram:000570fa  ld.w 0x10[sp],r28
ram:000570fe  ld.w 0xc[sp],r29
ram:00057102  ld.w 0x28[sp],lp
ram:00057106  addi 0x2c,sp,sp
ram:0005710a  jmp [lp]
*/
