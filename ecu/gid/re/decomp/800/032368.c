// FUN_ram_00032368 @ ram:00032368  (2018 bytes)

bool FUN_ram_00032368(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  uint uStack_50;
  undefined2 uStack_4c;
  uint uStack_48;
  undefined2 uStack_44;
  undefined1 auStack_40 [32];
  
  bVar9 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("TaskTime: TaskTime [clear|\'taskname\'|profile]\r\n");
      shell_print(" No argument: Overview of all tasks.\r\n");
      shell_print(" profile    : Prints profiler output");
      shell_print(" clear      : Resets the timing info.\r\n");
      shell_print(" \'Task name\': Specific info for task.\r\n");
      shell_print("  Valid tasknames are:\r\n");
      uVar8 = 0;
      do {
        if (uVar8 % 3 == 0) {
          shell_print(&DAT_ram_000c4fac);
        }
        uVar1 = FUN_ram_0003a00a(uVar8);
        FUN_ram_000bcaae(&DAT_ram_01046007,&DAT_ram_000c4fd5,uVar1);
        shell_print(&DAT_ram_01046007);
        if (uVar8 != 0x13) {
          shell_print(&DAT_ram_000c4fd8);
        }
        if ((uVar8 % 3 == 2) || (uVar8 == 0x13)) {
          shell_print(&DAT_ram_000c4fdb);
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while (uVar8 < 0x14);
      bVar9 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4fd4);
      bVar9 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"TaskTime");
    bVar9 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000bd606(param_2,"tasktime");
    bVar9 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000bd606(&DAT_ram_000c4fd4,&DAT_ram_01045b0f);
    if (iVar2 == 0) {
      FUN_ram_0003b822(&uStack_48);
      FUN_ram_0003b7be(&uStack_50);
      uVar1 = FUN_ram_000be9d0(uStack_4c);
      uVar4 = FUN_ram_000be9d0(uStack_50);
      uVar4 = FUN_ram_000bf59e(0x447a0000,uVar4);
      uVar1 = FUN_ram_000bf688(uVar1,uVar4);
      uVar4 = FUN_ram_000be9d0(uStack_44);
      uVar5 = FUN_ram_000be9d0(uStack_48);
      uVar5 = FUN_ram_000bf59e(0x447a0000,uVar5);
      uVar4 = FUN_ram_000bf688(uVar4,uVar5);
      FUN_ram_000bcaae(&DAT_ram_01046007,"Total Time App  : %5d s %3d ms\r\n",uStack_50 / 1000,
                       uStack_50 % 1000);
      shell_print(&DAT_ram_01046007);
      FUN_ram_000bcaae(&DAT_ram_01046007,"Total Time Tasks: %5d s %3d ms\r\n\r\n",uStack_48 / 1000,
                       uStack_48 % 1000);
      shell_print(&DAT_ram_01046007);
      FUN_ram_000bcaae(&DAT_ram_01046007,
                       "Name              Time   Calls  Task%%   App%% Max Time\r\n");
      shell_print(&DAT_ram_01046007);
      uVar6 = 0;
      do {
        FUN_ram_0003b87c(&uStack_68,uVar6,&iStack_74,&iStack_70,&uStack_58,&uStack_60,&uStack_6c);
        uVar5 = FUN_ram_000be9d0(uStack_64);
        uVar3 = FUN_ram_000be9d0(uStack_68);
        uVar3 = FUN_ram_000bf59e(0x447a0000,uVar3);
        uVar5 = FUN_ram_000bf688(uVar5,uVar3);
        iVar2 = FUN_ram_000bf890(uVar5,0x3f800000);
        if (0 < iVar2) {
          uVar3 = FUN_ram_0003a00a(uVar6);
          FUN_ram_000bcaae(&DAT_ram_01046007,"%-12s",uVar3);
          shell_print(&DAT_ram_01046007);
          iVar2 = FUN_ram_000bf890(uVar5,0x447a0000);
          if (iVar2 < 0) {
            uVar3 = FUN_ram_00032fdc(uVar5,7,0,auStack_40);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%s us  ",uVar3);
            shell_print(&DAT_ram_01046007);
          }
          else {
            iVar2 = FUN_ram_000bf890(uVar5,0x4b189680);
            if (iVar2 < 0) {
              uVar3 = FUN_ram_000bf444(uVar5,0x447a0000);
              uVar3 = FUN_ram_00032fdc(uVar3,7,2,auStack_40);
              FUN_ram_000bcaae(&DAT_ram_01046007,"%s ms  ",uVar3);
              shell_print(&DAT_ram_01046007);
            }
            else {
              uVar3 = FUN_ram_000bf444(uVar5,0x49742400);
              uVar3 = FUN_ram_00032fdc(uVar3,7,2,auStack_40);
              FUN_ram_000bcaae(&DAT_ram_01046007,"%s s   ",uVar3);
              shell_print(&DAT_ram_01046007);
            }
          }
          FUN_ram_000bcaae(&DAT_ram_01046007,"%6d  ",iStack_70 + iStack_74);
          shell_print(&DAT_ram_01046007);
          uVar3 = FUN_ram_000bf444(uVar5,uVar4);
          uVar3 = FUN_ram_000bf59e(uVar3,0x42c80000);
          uVar3 = FUN_ram_00032fdc(uVar3,4,1,auStack_40);
          FUN_ram_000bcaae(&DAT_ram_01046007,"%s%%  ",uVar3);
          shell_print(&DAT_ram_01046007);
          uVar5 = FUN_ram_000bf444(uVar5,uVar1);
          uVar5 = FUN_ram_000bf59e(uVar5,0x42c80000);
          uVar5 = FUN_ram_00032fdc(uVar5,4,1,auStack_40);
          FUN_ram_000bcaae(&DAT_ram_01046007,"%s%%  ",uVar5);
          shell_print(&DAT_ram_01046007);
          uVar5 = FUN_ram_000be9d0(uStack_6c);
          uVar5 = FUN_ram_000bf444(uVar5,0x447a0000);
          uVar5 = FUN_ram_00032fdc(uVar5,7,2,auStack_40);
          FUN_ram_000bcaae(&DAT_ram_01046007,"%s ms",uVar5);
          shell_print(&DAT_ram_01046007);
          shell_print(&DAT_ram_000c4fdb);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x14);
    }
    else {
      iVar2 = FUN_ram_000bd606("clear",&DAT_ram_01045b0f);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000bd606(&DAT_ram_000c4fd0,&DAT_ram_01045b0f), iVar2 == 0)) {
        FUN_ram_0003b2b4();
        shell_print("All timing information cleared!\r\n");
        bVar9 = true;
      }
      else {
        iVar2 = FUN_ram_000bd606("profile",&DAT_ram_01045b0f);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000bd606(&DAT_ram_000c4fd2,&DAT_ram_01045b0f), iVar2 == 0)) {
          bVar9 = true;
        }
      }
    }
    if (!bVar9) {
      uVar6 = 0;
      do {
        uVar1 = FUN_ram_0003a00a(uVar6);
        FUN_ram_000bd5f2(&DAT_ram_01046007,uVar1);
        FUN_ram_0002f37a(&DAT_ram_01046007);
        iVar2 = FUN_ram_000bd606(&DAT_ram_01046007,&DAT_ram_01045b0f);
        if (iVar2 == 0) {
          FUN_ram_0003b87c(&uStack_58,uVar6,auStack_80,auStack_7c,&uStack_48,&uStack_50,auStack_78);
          uVar1 = FUN_ram_000be9d0(uStack_54);
          uVar4 = FUN_ram_000be9d0(uStack_58);
          uVar4 = FUN_ram_000bf59e(0x447a0000,uVar4);
          uVar1 = FUN_ram_000bf688(uVar1,uVar4);
          uVar4 = FUN_ram_0003a00a(uVar6);
          FUN_ram_000bcaae(&DAT_ram_01046007,"%-32s        Time  Perc.   Calls    Max Time\r\n",
                           uVar4);
          shell_print(&DAT_ram_01046007);
          uVar8 = FUN_ram_0003b9b2(uVar6);
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xffff) {
            FUN_ram_0003ba3e(uVar6,uVar7,&iStack_74,&uStack_60,&iStack_70,&uStack_6c);
            uVar4 = FUN_ram_000be9d0(uStack_5c);
            uVar5 = FUN_ram_000be9d0(uStack_60);
            uVar5 = FUN_ram_000bf59e(0x447a0000,uVar5);
            uVar4 = FUN_ram_000bf688(uVar4,uVar5);
            iVar2 = FUN_ram_00039fde(iStack_74);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%-32s  ",iVar2 + 4);
            shell_print(&DAT_ram_01046007);
            uVar5 = FUN_ram_000bf444(uVar4,0x447a0000);
            uVar5 = FUN_ram_00032fdc(uVar5,7,2,auStack_40);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%s ms  ",uVar5);
            shell_print(&DAT_ram_01046007);
            uVar4 = FUN_ram_000bf444(uVar4,uVar1);
            uVar4 = FUN_ram_000bf59e(uVar4,0x42c80000);
            uVar4 = FUN_ram_00032fdc(uVar4,4,1,auStack_40);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%s%%  ",uVar4);
            shell_print(&DAT_ram_01046007);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%6d  ",iStack_70);
            shell_print(&DAT_ram_01046007);
            uVar4 = FUN_ram_000be9d0(uStack_6c);
            uVar4 = FUN_ram_000bf444(uVar4,0x447a0000);
            uVar4 = FUN_ram_00032fdc(uVar4,7,2,auStack_40);
            FUN_ram_000bcaae(&DAT_ram_01046007,"%s ms  ",uVar4);
            shell_print(&DAT_ram_01046007);
            shell_print(&DAT_ram_000c4fdb);
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x14);
    }
    bVar9 = true;
  }
  return bVar9;
}


/* ---- disassembly ----
ram:00032368  addi -0x8c,sp,sp
ram:0003236c  st.w lp,0x88[sp]
ram:00032370  st.w r23,0x84[sp]
ram:00032374  st.w r24,0x80[sp]
ram:00032378  st.w r25,0x7c[sp]
ram:0003237c  st.w r26,0x78[sp]
ram:00032380  st.w r27,0x74[sp]
ram:00032384  st.w r28,0x70[sp]
ram:00032388  st.w r29,0x6c[sp]
ram:0003238c  mov r7,r11
ram:0003238e  mov 0x0,r28
ram:00032390  mov r6,r10
ram:00032392  cmp 0x3,r10
ram:00032394  bnc 0x000323a2
ram:00032396  cmp r0,r10
ram:00032398  be 0x000323f2
ram:0003239a  cmp 0x2,r10
ram:0003239c  be 0x000323e0
ram:0003239e  jr 0x00032b1c
ram:000323a2  LAB_ram_000323a2: cmp 0x4,r10
ram:000323a4  bc 0x000323b4
ram:000323a6  be 0x000323c6
ram:000323a8  cmp 0x5,r10
ram:000323aa  bne 0x000323b0
ram:000323ac  jr 0x000324ac
ram:000323b0  LAB_ram_000323b0: jr 0x00032b1c
ram:000323b4  LAB_ram_000323b4: mov r11,r6
ram:000323b6  mov 0xc50c8,r7
ram:000323bc  jarl 0x000bd5f2,lp
ram:000323c0  mov 0x1,r28
ram:000323c2  jr 0x00032b1c
ram:000323c6  LAB_ram_000323c6: mov r11,r6
ram:000323c8  mov 0xc50d4,r7
ram:000323ce  jarl 0x000bd606,lp
ram:000323d2  mov r10,r11
ram:000323d4  cmp r0,r11
ram:000323d6  setfe r11
ram:000323da  mov r11,r28
ram:000323dc  jr 0x00032b1c
ram:000323e0  LAB_ram_000323e0: mov r11,r6
ram:000323e2  mov 0xc4fd4,r7
ram:000323e8  jarl 0x000bd5f2,lp
ram:000323ec  mov 0x1,r28
ram:000323ee  jr 0x00032b1c
ram:000323f2  LAB_ram_000323f2: mov 0xc4fe8,r6
ram:000323f8  jarl 0x0002f284,lp
ram:000323fc  mov 0xc50e0,r6
ram:00032402  jarl 0x0002f284,lp
ram:00032406  mov 0xc5108,r6
ram:0003240c  jarl 0x0002f284,lp
ram:00032410  mov 0xc5018,r6
ram:00032416  jarl 0x0002f284,lp
ram:0003241a  mov 0xc5040,r6
ram:00032420  jarl 0x0002f284,lp
ram:00032424  mov 0xc5130,r6
ram:0003242a  jarl 0x0002f284,lp
ram:0003242e  mov 0x0,r29
ram:00032430  LAB_ram_00032430: mov 0x3,r16
ram:00032432  mov r29,r15
ram:00032434  divh r16,r15,r17
ram:00032438  cmp r0,r17
ram:0003243a  bne 0x00032446
ram:0003243c  mov 0xc4fac,r6
ram:00032442  jarl 0x0002f284,lp
ram:00032446  LAB_ram_00032446: mov r29,r14
ram:00032448  mov r14,r6
ram:0003244a  jarl 0x0003a00a,lp
ram:0003244e  mov r10,r8
ram:00032450  mov 0x1046007,r6
ram:00032456  mov 0xc4fd5,r7
ram:0003245c  jarl 0x000bcaae,lp
ram:00032460  mov 0x1046007,r6
ram:00032466  jarl 0x0002f284,lp
ram:0003246a  mov r29,r13
ram:0003246c  addi -0x13,r13,r0
ram:00032470  be 0x0003247c
ram:00032472  mov 0xc4fd8,r6
ram:00032478  jarl 0x0002f284,lp
ram:0003247c  LAB_ram_0003247c: mov 0x3,r11
ram:0003247e  mov r29,r10
ram:00032480  divh r11,r10,r12
ram:00032484  cmp 0x2,r12
ram:00032486  be 0x00032490
ram:00032488  mov r29,r17
ram:0003248a  addi -0x13,r17,r0
ram:0003248e  bne 0x0003249a
ram:00032490  LAB_ram_00032490: mov 0xc4fdb,r6
ram:00032496  jarl 0x0002f284,lp
ram:0003249a  LAB_ram_0003249a: add 0x1,r29
ram:0003249c  zxh r29
ram:0003249e  mov r29,r16
ram:000324a0  addi -0x14,r16,r0
ram:000324a4  bnc 0x00032430
ram:000324a6  mov 0x1,r28
ram:000324a8  jr 0x00032b1c
ram:000324ac  LAB_ram_000324ac: mov 0x1045abf,r14
ram:000324b2  addi 0x50,r14,r15
ram:000324b6  mov r15,r7
ram:000324b8  mov 0xc4fd4,r6
ram:000324be  jarl 0x000bd606,lp
ram:000324c2  cmp r0,r10
ram:000324c4  be 0x000324ca
ram:000324c6  jr 0x00032836
ram:000324ca  LAB_ram_000324ca: movea 0x44,sp,r6
ram:000324ce  jarl 0x0003b822,lp
ram:000324d2  movea 0x3c,sp,r6
ram:000324d6  jarl 0x0003b7be,lp
ram:000324da  ld.hu 0x40[sp],r11
ram:000324de  mov r11,r6
ram:000324e0  jarl 0x000be9d0,lp
ram:000324e4  mov r10,r29
ram:000324e6  ld.w 0x3c[sp],r11
ram:000324ea  mov r11,r6
ram:000324ec  jarl 0x000be9d0,lp
ram:000324f0  mov r10,r26
ram:000324f2  movhi 0x447a,r0,r11
ram:000324f6  mov r26,r7
ram:000324f8  mov r11,r6
ram:000324fa  jarl 0x000bf59e,lp
ram:000324fe  mov r10,r26
ram:00032500  mov r26,r7
ram:00032502  mov r29,r6
ram:00032504  jarl 0x000bf688,lp
ram:00032508  mov r10,r26
ram:0003250a  ld.hu 0x48[sp],r11
ram:0003250e  mov r11,r6
ram:00032510  jarl 0x000be9d0,lp
ram:00032514  mov r10,r29
ram:00032516  ld.w 0x44[sp],r11
ram:0003251a  mov r11,r6
ram:0003251c  jarl 0x000be9d0,lp
ram:00032520  mov r10,r25
ram:00032522  movhi 0x447a,r0,r11
ram:00032526  mov r25,r7
ram:00032528  mov r11,r6
ram:0003252a  jarl 0x000bf59e,lp
ram:0003252e  mov r10,r25
ram:00032530  mov r25,r7
ram:00032532  mov r29,r6
ram:00032534  jarl 0x000bf688,lp
ram:00032538  mov r10,r25
ram:0003253a  ld.w 0x3c[sp],r12
ram:0003253e  mov r12,r13
ram:00032540  movea 0x3e8,r0,r11
ram:00032544  divu r11,r13,r0
ram:00032548  mov r13,r8
ram:0003254a  ld.w 0x3c[sp],r16
ram:0003254e  mov r16,r17
ram:00032550  movea 0x3e8,r0,r15
ram:00032554  divu r15,r17,r10
ram:00032558  mov r10,r9
ram:0003255a  mov 0x1046007,r6
ram:00032560  mov 0xc514c,r7
ram:00032566  jarl 0x000bcaae,lp
ram:0003256a  mov 0x1046007,r6
ram:00032570  jarl 0x0002f284,lp
ram:00032574  ld.w 0x44[sp],r13
ram:00032578  mov r13,r14
ram:0003257a  movea 0x3e8,r0,r12
ram:0003257e  divu r12,r14,r0
ram:00032582  mov r14,r8
ram:00032584  ld.w 0x44[sp],r17
ram:00032588  mov r17,r10
ram:0003258a  movea 0x3e8,r0,r16
ram:0003258e  divu r16,r10,r11
ram:00032592  mov r11,r9
ram:00032594  mov 0x1046007,r6
ram:0003259a  mov 0xc5170,r7
ram:000325a0  jarl 0x000bcaae,lp
ram:000325a4  mov 0x1046007,r6
ram:000325aa  jarl 0x0002f284,lp
ram:000325ae  mov 0x1046007,r6
ram:000325b4  mov 0xc5068,r7
ram:000325ba  jarl 0x000bcaae,lp
ram:000325be  mov 0x1046007,r6
ram:000325c4  jarl 0x0002f284,lp
ram:000325c8  mov 0x0,r27
ram:000325ca  LAB_ram_000325ca: mov r27,r15
ram:000325cc  mov r15,r7
ram:000325ce  movea 0x34,sp,r14
ram:000325d2  st.w r14,0x0[sp]
ram:000325d6  movea 0x2c,sp,r13
ram:000325da  st.w r13,0x4[sp]
ram:000325de  movea 0x20,sp,r12
ram:000325e2  st.w r12,0x8[sp]
ram:000325e6  movea 0x24,sp,r6
ram:000325ea  movea 0x18,sp,r8
ram:000325ee  movea 0x1c,sp,r9
ram:000325f2  jarl 0x0003b87c,lp
ram:000325f6  ld.hu 0x28[sp],r11
ram:000325fa  mov r11,r6
ram:000325fc  jarl 0x000be9d0,lp
ram:00032600  mov r10,r24
ram:00032602  ld.w 0x24[sp],r11
ram:00032606  mov r11,r6
ram:00032608  jarl 0x000be9d0,lp
ram:0003260c  mov r10,r29
ram:0003260e  movhi 0x447a,r0,r11
ram:00032612  mov r29,r7
ram:00032614  mov r11,r6
ram:00032616  jarl 0x000bf59e,lp
ram:0003261a  mov r10,r29
ram:0003261c  mov r29,r7
ram:0003261e  mov r24,r6
ram:00032620  jarl 0x000bf688,lp
ram:00032624  mov r10,r29
ram:00032626  movhi 0x3f80,r0,r11
ram:0003262a  mov r11,r7
ram:0003262c  mov r29,r6
ram:0003262e  jarl 0x000bf890,lp
ram:00032632  mov r10,r11
ram:00032634  cmp r0,r11
ram:00032636  bgt 0x0003263c
ram:00032638  jr 0x00032824
ram:0003263c  LAB_ram_0003263c: mov r27,r11
ram:0003263e  mov r11,r6
ram:00032640  jarl 0x0003a00a,lp
ram:00032644  mov r10,r8
ram:00032646  mov 0x1046007,r6
ram:0003264c  mov 0xc4fb0,r7
ram:00032652  jarl 0x000bcaae,lp
ram:00032656  mov 0x1046007,r6
ram:0003265c  jarl 0x0002f284,lp
ram:00032660  movhi 0x447a,r0,r10
ram:00032664  mov r10,r7
ram:00032666  mov r29,r6
ram:00032668  jarl 0x000bf890,lp
ram:0003266c  cmp r0,r10
ram:0003266e  bge 0x0003269c
ram:00032670  mov r29,r6
ram:00032672  mov 0x7,r7
ram:00032674  mov 0x0,r8
ram:00032676  movea 0x4c,sp,r9
ram:0003267a  jarl 0x00032fdc,lp
ram:0003267e  mov r10,r8
ram:00032680  mov 0x1046007,r6
ram:00032686  mov 0xc4f84,r7
ram:0003268c  jarl 0x000bcaae,lp
ram:00032690  mov 0x1046007,r6
ram:00032696  jarl 0x0002f284,lp
ram:0003269a  br 0x00032726
ram:0003269c  LAB_ram_0003269c: mov 0x4b189680,r10
ram:000326a2  mov r10,r7
ram:000326a4  mov r29,r6
ram:000326a6  jarl 0x000bf890,lp
ram:000326aa  cmp r0,r10
ram:000326ac  bge 0x000326ea
ram:000326ae  movhi 0x447a,r0,r11
ram:000326b2  mov r11,r7
ram:000326b4  mov r29,r6
ram:000326b6  jarl 0x000bf444,lp
ram:000326ba  mov r10,r11
ram:000326bc  mov r11,r6
ram:000326be  mov 0x7,r7
ram:000326c0  mov 0x2,r8
ram:000326c2  movea 0x4c,sp,r9
ram:000326c6  jarl 0x00032fdc,lp
ram:000326ca  mov r10,r11
ram:000326cc  mov r11,r8
ram:000326ce  mov 0x1046007,r6
ram:000326d4  mov 0xc4f8c,r7
ram:000326da  jarl 0x000bcaae,lp
ram:000326de  mov 0x1046007,r6
ram:000326e4  jarl 0x0002f284,lp
ram:000326e8  br 0x00032726
ram:000326ea  LAB_ram_000326ea: mov 0x49742400,r11
ram:000326f0  mov r11,r7
ram:000326f2  mov r29,r6
ram:000326f4  jarl 0x000bf444,lp
ram:000326f8  mov r10,r11
ram:000326fa  mov r11,r6
ram:000326fc  mov 0x7,r7
ram:000326fe  mov 0x2,r8
ram:00032700  movea 0x4c,sp,r9
ram:00032704  jarl 0x00032fdc,lp
ram:00032708  mov r10,r11
ram:0003270a  mov r11,r8
ram:0003270c  mov 0x1046007,r6
ram:00032712  mov 0xc4f94,r7
ram:00032718  jarl 0x000bcaae,lp
ram:0003271c  mov 0x1046007,r6
ram:00032722  jarl 0x0002f284,lp
ram:00032726  LAB_ram_00032726: ld.w 0x1c[sp],r10
ram:0003272a  ld.w 0x18[sp],r17
ram:0003272e  add r17,r10
ram:00032730  mov r10,r8
ram:00032732  mov 0x1046007,r6
ram:00032738  mov 0xc4fb8,r7
ram:0003273e  jarl 0x000bcaae,lp
ram:00032742  mov 0x1046007,r6
ram:00032748  jarl 0x0002f284,lp
ram:0003274c  mov r25,r7
ram:0003274e  mov r29,r6
ram:00032750  jarl 0x000bf444,lp
ram:00032754  mov r10,r11
ram:00032756  movhi 0x42c8,r0,r12
ram:0003275a  mov r12,r7
ram:0003275c  mov r11,r6
ram:0003275e  jarl 0x000bf59e,lp
ram:00032762  mov r10,r11
ram:00032764  mov r11,r6
ram:00032766  mov 0x4,r7
ram:00032768  mov 0x1,r8
ram:0003276a  movea 0x4c,sp,r9
ram:0003276e  jarl 0x00032fdc,lp
ram:00032772  mov r10,r11
ram:00032774  mov r11,r8
ram:00032776  mov 0x1046007,r6
ram:0003277c  mov 0xc4fe0,r7
ram:00032782  jarl 0x000bcaae,lp
ram:00032786  mov 0x1046007,r6
ram:0003278c  jarl 0x0002f284,lp
ram:00032790  mov r26,r7
ram:00032792  mov r29,r6
ram:00032794  jarl 0x000bf444,lp
ram:00032798  mov r10,r11
ram:0003279a  movhi 0x42c8,r0,r12
ram:0003279e  mov r12,r7
ram:000327a0  mov r11,r6
ram:000327a2  jarl 0x000bf59e,lp
ram:000327a6  mov r10,r11
ram:000327a8  mov r11,r6
ram:000327aa  mov 0x4,r7
ram:000327ac  mov 0x1,r8
ram:000327ae  movea 0x4c,sp,r9
ram:000327b2  jarl 0x00032fdc,lp
ram:000327b6  mov r10,r11
ram:000327b8  mov r11,r8
ram:000327ba  mov 0x1046007,r6
ram:000327c0  mov 0xc4fe0,r7
ram:000327c6  jarl 0x000bcaae,lp
ram:000327ca  mov 0x1046007,r6
ram:000327d0  jarl 0x0002f284,lp
ram:000327d4  ld.w 0x20[sp],r11
ram:000327d8  mov r11,r6
ram:000327da  jarl 0x000be9d0,lp
ram:000327de  mov r10,r11
ram:000327e0  movhi 0x447a,r0,r12
ram:000327e4  mov r12,r7
ram:000327e6  mov r11,r6
ram:000327e8  jarl 0x000bf444,lp
ram:000327ec  mov r10,r11
ram:000327ee  mov r11,r6
ram:000327f0  mov 0x7,r7
ram:000327f2  mov 0x2,r8
ram:000327f4  movea 0x4c,sp,r9
ram:000327f8  jarl 0x00032fdc,lp
ram:000327fc  mov r10,r11
ram:000327fe  mov r11,r8
ram:00032800  mov 0x1046007,r6
ram:00032806  mov 0xc4fc0,r7
ram:0003280c  jarl 0x000bcaae,lp
ram:00032810  mov 0x1046007,r6
ram:00032816  jarl 0x0002f284,lp
ram:0003281a  mov 0xc4fdb,r6
ram:00032820  jarl 0x0002f284,lp
ram:00032824  LAB_ram_00032824: add 0x1,r27
ram:00032826  zxh r27
ram:00032828  mov r27,r16
ram:0003282a  addi -0x14,r16,r0
ram:0003282e  bc 0x00032834
ram:00032830  jr 0x000325ca
ram:00032834  LAB_ram_00032834: br 0x000328b6
ram:00032836  LAB_ram_00032836: mov 0x1045abf,r14
ram:0003283c  addi 0x50,r14,r15
ram:00032840  mov r15,r7
ram:00032842  mov 0xc4fc8,r6
ram:00032848  jarl 0x000bd606,lp
ram:0003284c  cmp r0,r10
ram:0003284e  be 0x0003286a
ram:00032850  mov 0x1045abf,r12
ram:00032856  addi 0x50,r12,r13
ram:0003285a  mov r13,r7
ram:0003285c  mov 0xc4fd0,r6
ram:00032862  jarl 0x000bd606,lp
ram:00032866  cmp r0,r10
ram:00032868  bne 0x0003287c
ram:0003286a  LAB_ram_0003286a: jarl 0x0003b2b4,lp
ram:0003286e  mov 0xc50a4,r6
ram:00032874  jarl 0x0002f284,lp
ram:00032878  mov 0x1,r28
ram:0003287a  br 0x000328b6
ram:0003287c  LAB_ram_0003287c: mov 0x1045abf,r10
ram:00032882  addi 0x50,r10,r11
ram:00032886  mov r11,r7
ram:00032888  mov 0xc4f9c,r6
ram:0003288e  jarl 0x000bd606,lp
ram:00032892  mov r10,r11
ram:00032894  cmp r0,r11
ram:00032896  be 0x000328b4
ram:00032898  mov 0x1045abf,r16
ram:0003289e  addi 0x50,r16,r17
ram:000328a2  mov r17,r7
ram:000328a4  mov 0xc4fd2,r6
ram:000328aa  jarl 0x000bd606,lp
ram:000328ae  mov r10,r11
ram:000328b0  cmp r0,r11
ram:000328b2  bne 0x000328b6
ram:000328b4  LAB_ram_000328b4: mov 0x1,r28
ram:000328b6  LAB_ram_000328b6: mov r28,r15
ram:000328b8  cmp r0,r15
ram:000328ba  be 0x000328c0
ram:000328bc  jr 0x00032b1a
ram:000328c0  LAB_ram_000328c0: mov 0x0,r29
ram:000328c2  LAB_ram_000328c2: mov r29,r25
ram:000328c4  mov r25,r6
ram:000328c6  jarl 0x0003a00a,lp
ram:000328ca  mov r10,r7
ram:000328cc  mov 0x1046007,r6
ram:000328d2  jarl 0x000bd5f2,lp
ram:000328d6  mov 0x1046007,r6
ram:000328dc  jarl 0x0002f37a,lp
ram:000328e0  mov 0x1045abf,r13
ram:000328e6  addi 0x50,r13,r14
ram:000328ea  mov r14,r7
ram:000328ec  mov 0x1046007,r6
ram:000328f2  jarl 0x000bd606,lp
ram:000328f6  mov r10,r11
ram:000328f8  cmp r0,r11
ram:000328fa  be 0x00032900
ram:000328fc  jr 0x00032b0a
ram:00032900  LAB_ram_00032900: mov r29,r12
ram:00032902  mov r12,r7
ram:00032904  movea 0x44,sp,r11
ram:00032908  st.w r11,0x0[sp]
ram:0003290c  movea 0x3c,sp,r10
ram:00032910  st.w r10,0x4[sp]
ram:00032914  movea 0x14,sp,r17
ram:00032918  st.w r17,0x8[sp]
ram:0003291c  movea 0x34,sp,r6
ram:00032920  movea 0xc,sp,r8
ram:00032924  movea 0x10,sp,r9
ram:00032928  jarl 0x0003b87c,lp
ram:0003292c  ld.hu 0x38[sp],r11
ram:00032930  mov r11,r6
ram:00032932  jarl 0x000be9d0,lp
ram:00032936  mov r10,r28
ram:00032938  ld.w 0x34[sp],r11
ram:0003293c  mov r11,r6
ram:0003293e  jarl 0x000be9d0,lp
ram:00032942  mov r10,r26
ram:00032944  movhi 0x447a,r0,r11
ram:00032948  mov r26,r7
ram:0003294a  mov r11,r6
ram:0003294c  jarl 0x000bf59e,lp
ram:00032950  mov r10,r26
ram:00032952  mov r26,r7
ram:00032954  mov r28,r6
ram:00032956  jarl 0x000bf688,lp
ram:0003295a  mov r10,r26
ram:0003295c  mov r29,r16
ram:0003295e  mov r16,r6
ram:00032960  jarl 0x0003a00a,lp
ram:00032964  mov r10,r11
ram:00032966  mov r11,r8
ram:00032968  mov 0x1046007,r6
ram:0003296e  mov 0xc5194,r7
ram:00032974  jarl 0x000bcaae,lp
ram:00032978  mov 0x1046007,r6
ram:0003297e  jarl 0x0002f284,lp
ram:00032982  mov r25,r6
ram:00032984  jarl 0x0003b9b2,lp
ram:00032988  mov r10,r11
ram:0003298a  mov r11,r24
ram:0003298c  mov 0x0,r28
ram:0003298e  jr 0x00032afe
ram:00032992  LAB_ram_00032992: mov r25,r6
ram:00032994  mov r28,r15
ram:00032996  mov r15,r7
ram:00032998  movea 0x1c,sp,r14
ram:0003299c  st.w r14,0x0[sp]
ram:000329a0  movea 0x20,sp,r13
ram:000329a4  st.w r13,0x4[sp]
ram:000329a8  movea 0x18,sp,r8
ram:000329ac  movea 0x2c,sp,r9
ram:000329b0  jarl 0x0003ba3e,lp
ram:000329b4  ld.hu 0x30[sp],r11
ram:000329b8  mov r11,r6
ram:000329ba  jarl 0x000be9d0,lp
ram:000329be  mov r10,r23
ram:000329c0  ld.w 0x2c[sp],r11
ram:000329c4  mov r11,r6
ram:000329c6  jarl 0x000be9d0,lp
ram:000329ca  mov r10,r27
ram:000329cc  movhi 0x447a,r0,r11
ram:000329d0  mov r27,r7
ram:000329d2  mov r11,r6
ram:000329d4  jarl 0x000bf59e,lp
ram:000329d8  mov r10,r27
ram:000329da  mov r27,r7
ram:000329dc  mov r23,r6
ram:000329de  jarl 0x000bf688,lp
ram:000329e2  mov r10,r27
ram:000329e4  ld.w 0x18[sp],r6
ram:000329e8  jarl 0x00039fde,lp
ram:000329ec  mov r10,r11
ram:000329ee  addi 0x4,r11,r12
ram:000329f2  mov r12,r8
ram:000329f4  mov 0x1046007,r6
ram:000329fa  mov 0xc4fa4,r7
ram:00032a00  jarl 0x000bcaae,lp
ram:00032a04  mov 0x1046007,r6
ram:00032a0a  jarl 0x0002f284,lp
ram:00032a0e  movhi 0x447a,r0,r11
ram:00032a12  mov r11,r7
ram:00032a14  mov r27,r6
ram:00032a16  jarl 0x000bf444,lp
ram:00032a1a  mov r10,r11
ram:00032a1c  mov r11,r6
ram:00032a1e  mov 0x7,r7
ram:00032a20  mov 0x2,r8
ram:00032a22  movea 0x4c,sp,r9
ram:00032a26  jarl 0x00032fdc,lp
ram:00032a2a  mov r10,r11
ram:00032a2c  mov r11,r8
ram:00032a2e  mov 0x1046007,r6
ram:00032a34  mov 0xc4f8c,r7
ram:00032a3a  jarl 0x000bcaae,lp
ram:00032a3e  mov 0x1046007,r6
ram:00032a44  jarl 0x0002f284,lp
ram:00032a48  mov r26,r7
ram:00032a4a  mov r27,r6
ram:00032a4c  jarl 0x000bf444,lp
ram:00032a50  mov r10,r11
ram:00032a52  movhi 0x42c8,r0,r12
ram:00032a56  mov r12,r7
ram:00032a58  mov r11,r6
ram:00032a5a  jarl 0x000bf59e,lp
ram:00032a5e  mov r10,r11
ram:00032a60  mov r11,r6
ram:00032a62  mov 0x4,r7
ram:00032a64  mov 0x1,r8
ram:00032a66  movea 0x4c,sp,r9
ram:00032a6a  jarl 0x00032fdc,lp
ram:00032a6e  mov r10,r11
ram:00032a70  mov r11,r8
ram:00032a72  mov 0x1046007,r6
ram:00032a78  mov 0xc4fe0,r7
ram:00032a7e  jarl 0x000bcaae,lp
ram:00032a82  mov 0x1046007,r6
ram:00032a88  jarl 0x0002f284,lp
ram:00032a8c  ld.w 0x1c[sp],r8
ram:00032a90  mov 0x1046007,r6
ram:00032a96  mov 0xc4fb8,r7
ram:00032a9c  jarl 0x000bcaae,lp
ram:00032aa0  mov 0x1046007,r6
ram:00032aa6  jarl 0x0002f284,lp
ram:00032aaa  ld.w 0x20[sp],r11
ram:00032aae  mov r11,r6
ram:00032ab0  jarl 0x000be9d0,lp
ram:00032ab4  mov r10,r11
ram:00032ab6  movhi 0x447a,r0,r12
ram:00032aba  mov r12,r7
ram:00032abc  mov r11,r6
ram:00032abe  jarl 0x000bf444,lp
ram:00032ac2  mov r10,r11
ram:00032ac4  mov r11,r6
ram:00032ac6  mov 0x7,r7
ram:00032ac8  mov 0x2,r8
ram:00032aca  movea 0x4c,sp,r9
ram:00032ace  jarl 0x00032fdc,lp
ram:00032ad2  mov r10,r11
ram:00032ad4  mov r11,r8
ram:00032ad6  mov 0x1046007,r6
ram:00032adc  mov 0xc4f8c,r7
ram:00032ae2  jarl 0x000bcaae,lp
ram:00032ae6  mov 0x1046007,r6
ram:00032aec  jarl 0x0002f284,lp
ram:00032af0  mov 0xc4fdb,r6
ram:00032af6  jarl 0x0002f284,lp
ram:00032afa  add 0x1,r28
ram:00032afc  zxh r28
ram:00032afe  LAB_ram_00032afe: mov r28,r11
ram:00032b00  mov r24,r10
ram:00032b02  cmp r10,r11
ram:00032b04  bnc 0x00032b0a
ram:00032b06  jr 0x00032992
ram:00032b0a  LAB_ram_00032b0a: add 0x1,r29
ram:00032b0c  zxh r29
ram:00032b0e  mov r29,r17
ram:00032b10  addi -0x14,r17,r0
ram:00032b14  bc 0x00032b1a
ram:00032b16  jr 0x000328c2
ram:00032b1a  LAB_ram_00032b1a: mov 0x1,r28
ram:00032b1c  LAB_ram_00032b1c: mov r28,r16
ram:00032b1e  mov r16,r11
ram:00032b20  zxb r11
ram:00032b22  mov r11,r10
ram:00032b24  ld.w 0x88[sp],lp
ram:00032b28  ld.w 0x6c[sp],r29
ram:00032b2c  ld.w 0x70[sp],r28
ram:00032b30  ld.w 0x74[sp],r27
ram:00032b34  ld.w 0x78[sp],r26
ram:00032b38  ld.w 0x7c[sp],r25
ram:00032b3c  ld.w 0x80[sp],r24
ram:00032b40  ld.w 0x84[sp],r23
ram:00032b44  addi 0x8c,sp,sp
ram:00032b48  jmp [lp]
*/
