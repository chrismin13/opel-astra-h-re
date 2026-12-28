// shell_cmd_tasktime @ ram:00031912  (2018 bytes)

/* Command TaskTime: run time of each task and message */

bool shell_cmd_tasktime(uint param_1,undefined4 param_2)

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
          shell_print(&PTR_DAT_ram_00202020_ram_000bf4f4);
        }
        uVar1 = task_info_10001f8(uVar8);
        sprintf(&DAT_ram_010d5217,&DAT_ram_000bf51d,uVar1);
        shell_print(&DAT_ram_010d5217);
        if (uVar8 != 0x13) {
          shell_print(&DAT_ram_000bf520);
        }
        if ((uVar8 % 3 == 2) || (uVar8 == 0x13)) {
          shell_print(&DAT_ram_000bf523);
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while (uVar8 < 0x14);
      bVar9 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf51c);
      bVar9 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"TaskTime");
    bVar9 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,"tasktime");
    bVar9 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = strcmp(&DAT_ram_000bf51c,&DAT_ram_010d4d1f);
    if (iVar2 == 0) {
      cputime_all(&uStack_48);
      cputime_total(&uStack_50);
      uVar1 = uint_to_float(uStack_4c);
      uVar4 = uint_to_float(uStack_50);
      uVar4 = float_mul(0x447a0000,uVar4);
      uVar1 = float_add(uVar1,uVar4);
      uVar4 = uint_to_float(uStack_44);
      uVar5 = uint_to_float(uStack_48);
      uVar5 = float_mul(0x447a0000,uVar5);
      uVar4 = float_add(uVar4,uVar5);
      sprintf(&DAT_ram_010d5217,"Total Time App  : %5d s %3d ms\r\n",uStack_50 / 1000,
              uStack_50 % 1000);
      shell_print(&DAT_ram_010d5217);
      sprintf(&DAT_ram_010d5217,"Total Time Tasks: %5d s %3d ms\r\n\r\n",uStack_48 / 1000,
              uStack_48 % 1000);
      shell_print(&DAT_ram_010d5217);
      sprintf(&DAT_ram_010d5217,"Name              Time   Calls  Task%%   App%% Max Time\r\n");
      shell_print(&DAT_ram_010d5217);
      uVar6 = 0;
      do {
        cputime_task(&uStack_68,uVar6,&iStack_74,&iStack_70,&uStack_58,&uStack_60,&uStack_6c);
        uVar5 = uint_to_float(uStack_64);
        uVar3 = uint_to_float(uStack_68);
        uVar3 = float_mul(0x447a0000,uVar3);
        uVar5 = float_add(uVar5,uVar3);
        iVar2 = float_cmp(uVar5,0x3f800000);
        if (0 < iVar2) {
          uVar3 = task_info_10001f8(uVar6);
          sprintf(&DAT_ram_010d5217,"%-12s",uVar3);
          shell_print(&DAT_ram_010d5217);
          iVar2 = float_cmp(uVar5,0x447a0000);
          if (iVar2 < 0) {
            uVar3 = shell_format_float(uVar5,7,0,auStack_40);
            sprintf(&DAT_ram_010d5217,"%s us  ",uVar3);
            shell_print(&DAT_ram_010d5217);
          }
          else {
            iVar2 = float_cmp(uVar5,0x4b189680);
            if (iVar2 < 0) {
              uVar3 = float_div(uVar5,0x447a0000);
              uVar3 = shell_format_float(uVar3,7,2,auStack_40);
              sprintf(&DAT_ram_010d5217,"%s ms  ",uVar3);
              shell_print(&DAT_ram_010d5217);
            }
            else {
              uVar3 = float_div(uVar5,0x49742400);
              uVar3 = shell_format_float(uVar3,7,2,auStack_40);
              sprintf(&DAT_ram_010d5217,"%s s   ",uVar3);
              shell_print(&DAT_ram_010d5217);
            }
          }
          sprintf(&DAT_ram_010d5217,"%6d  ",iStack_70 + iStack_74);
          shell_print(&DAT_ram_010d5217);
          uVar3 = float_div(uVar5,uVar4);
          uVar3 = float_mul(uVar3,0x42c80000);
          uVar3 = shell_format_float(uVar3,4,1,auStack_40);
          sprintf(&DAT_ram_010d5217,"%s%%  ",uVar3);
          shell_print(&DAT_ram_010d5217);
          uVar5 = float_div(uVar5,uVar1);
          uVar5 = float_mul(uVar5,0x42c80000);
          uVar5 = shell_format_float(uVar5,4,1,auStack_40);
          sprintf(&DAT_ram_010d5217,"%s%%  ",uVar5);
          shell_print(&DAT_ram_010d5217);
          uVar5 = uint_to_float(uStack_6c);
          uVar5 = float_div(uVar5,0x447a0000);
          uVar5 = shell_format_float(uVar5,7,2,auStack_40);
          sprintf(&DAT_ram_010d5217,"%s ms",uVar5);
          shell_print(&DAT_ram_010d5217);
          shell_print(&DAT_ram_000bf523);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x14);
    }
    else {
      iVar2 = strcmp("clear",&DAT_ram_010d4d1f);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bf518,&DAT_ram_010d4d1f), iVar2 == 0)) {
        cputime_reset_cmd();
        shell_print("All timing information cleared!\r\n");
        bVar9 = true;
      }
      else {
        iVar2 = strcmp("profile",&DAT_ram_010d4d1f);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bf51a,&DAT_ram_010d4d1f), iVar2 == 0)) {
          bVar9 = true;
        }
      }
    }
    if (!bVar9) {
      uVar6 = 0;
      do {
        uVar1 = task_info_10001f8(uVar6);
        strcpy(&DAT_ram_010d5217,uVar1);
        str_to_lower(&DAT_ram_010d5217);
        iVar2 = strcmp(&DAT_ram_010d5217,&DAT_ram_010d4d1f);
        if (iVar2 == 0) {
          cputime_task(&uStack_58,uVar6,auStack_80,auStack_7c,&uStack_48,&uStack_50,auStack_78);
          uVar1 = uint_to_float(uStack_54);
          uVar4 = uint_to_float(uStack_58);
          uVar4 = float_mul(0x447a0000,uVar4);
          uVar1 = float_add(uVar1,uVar4);
          uVar4 = task_info_10001f8(uVar6);
          sprintf(&DAT_ram_010d5217,"%-32s        Time  Perc.   Calls    Max Time\r\n",uVar4);
          shell_print(&DAT_ram_010d5217);
          uVar8 = cputime_msg_count(uVar6);
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xffff) {
            cputime_msg(uVar6,uVar7,&iStack_74,&uStack_60,&iStack_70,&uStack_6c);
            uVar4 = uint_to_float(uStack_5c);
            uVar5 = uint_to_float(uStack_60);
            uVar5 = float_mul(0x447a0000,uVar5);
            uVar4 = float_add(uVar4,uVar5);
            iVar2 = cs_message_name(iStack_74);
            sprintf(&DAT_ram_010d5217,"%-32s  ",iVar2 + 4);
            shell_print(&DAT_ram_010d5217);
            uVar5 = float_div(uVar4,0x447a0000);
            uVar5 = shell_format_float(uVar5,7,2,auStack_40);
            sprintf(&DAT_ram_010d5217,"%s ms  ",uVar5);
            shell_print(&DAT_ram_010d5217);
            uVar4 = float_div(uVar4,uVar1);
            uVar4 = float_mul(uVar4,0x42c80000);
            uVar4 = shell_format_float(uVar4,4,1,auStack_40);
            sprintf(&DAT_ram_010d5217,"%s%%  ",uVar4);
            shell_print(&DAT_ram_010d5217);
            sprintf(&DAT_ram_010d5217,"%6d  ",iStack_70);
            shell_print(&DAT_ram_010d5217);
            uVar4 = uint_to_float(uStack_6c);
            uVar4 = float_div(uVar4,0x447a0000);
            uVar4 = shell_format_float(uVar4,7,2,auStack_40);
            sprintf(&DAT_ram_010d5217,"%s ms  ",uVar4);
            shell_print(&DAT_ram_010d5217);
            shell_print(&DAT_ram_000bf523);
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
ram:00031912  addi -0x8c,sp,sp
ram:00031916  st.w lp,0x88[sp]
ram:0003191a  st.w r23,0x84[sp]
ram:0003191e  st.w r24,0x80[sp]
ram:00031922  st.w r25,0x7c[sp]
ram:00031926  st.w r26,0x78[sp]
ram:0003192a  st.w r27,0x74[sp]
ram:0003192e  st.w r28,0x70[sp]
ram:00031932  st.w r29,0x6c[sp]
ram:00031936  mov r7,r11
ram:00031938  mov 0x0,r28
ram:0003193a  mov r6,r10
ram:0003193c  cmp 0x3,r10
ram:0003193e  bnc 0x0003194c
ram:00031940  cmp r0,r10
ram:00031942  be 0x0003199c
ram:00031944  cmp 0x2,r10
ram:00031946  be 0x0003198a
ram:00031948  jr 0x000320c6
ram:0003194c  LAB_ram_0003194c: cmp 0x4,r10
ram:0003194e  bc 0x0003195e
ram:00031950  be 0x00031970
ram:00031952  cmp 0x5,r10
ram:00031954  bne 0x0003195a
ram:00031956  jr 0x00031a56
ram:0003195a  LAB_ram_0003195a: jr 0x000320c6
ram:0003195e  LAB_ram_0003195e: mov r11,r6
ram:00031960  mov 0xbf610,r7
ram:00031966  jarl 0x000b8076,lp
ram:0003196a  mov 0x1,r28
ram:0003196c  jr 0x000320c6
ram:00031970  LAB_ram_00031970: mov r11,r6
ram:00031972  mov 0xbf61c,r7
ram:00031978  jarl 0x000b808a,lp
ram:0003197c  mov r10,r11
ram:0003197e  cmp r0,r11
ram:00031980  setfe r11
ram:00031984  mov r11,r28
ram:00031986  jr 0x000320c6
ram:0003198a  LAB_ram_0003198a: mov r11,r6
ram:0003198c  mov 0xbf51c,r7
ram:00031992  jarl 0x000b8076,lp
ram:00031996  mov 0x1,r28
ram:00031998  jr 0x000320c6
ram:0003199c  LAB_ram_0003199c: mov 0xbf530,r6
ram:000319a2  jarl 0x0002e740,lp
ram:000319a6  mov 0xbf628,r6
ram:000319ac  jarl 0x0002e740,lp
ram:000319b0  mov 0xbf650,r6
ram:000319b6  jarl 0x0002e740,lp
ram:000319ba  mov 0xbf560,r6
ram:000319c0  jarl 0x0002e740,lp
ram:000319c4  mov 0xbf588,r6
ram:000319ca  jarl 0x0002e740,lp
ram:000319ce  mov 0xbf678,r6
ram:000319d4  jarl 0x0002e740,lp
ram:000319d8  mov 0x0,r29
ram:000319da  LAB_ram_000319da: mov 0x3,r16
ram:000319dc  mov r29,r15
ram:000319de  divh r16,r15,r17
ram:000319e2  cmp r0,r17
ram:000319e4  bne 0x000319f0
ram:000319e6  mov 0xbf4f4,r6
ram:000319ec  jarl 0x0002e740,lp
ram:000319f0  LAB_ram_000319f0: mov r29,r14
ram:000319f2  mov r14,r6
ram:000319f4  jarl 0x000395b4,lp
ram:000319f8  mov r10,r8
ram:000319fa  mov 0x10d5217,r6
ram:00031a00  mov 0xbf51d,r7
ram:00031a06  jarl 0x000b7532,lp
ram:00031a0a  mov 0x10d5217,r6
ram:00031a10  jarl 0x0002e740,lp
ram:00031a14  mov r29,r13
ram:00031a16  addi -0x13,r13,r0
ram:00031a1a  be 0x00031a26
ram:00031a1c  mov 0xbf520,r6
ram:00031a22  jarl 0x0002e740,lp
ram:00031a26  LAB_ram_00031a26: mov 0x3,r11
ram:00031a28  mov r29,r10
ram:00031a2a  divh r11,r10,r12
ram:00031a2e  cmp 0x2,r12
ram:00031a30  be 0x00031a3a
ram:00031a32  mov r29,r17
ram:00031a34  addi -0x13,r17,r0
ram:00031a38  bne 0x00031a44
ram:00031a3a  LAB_ram_00031a3a: mov 0xbf523,r6
ram:00031a40  jarl 0x0002e740,lp
ram:00031a44  LAB_ram_00031a44: add 0x1,r29
ram:00031a46  zxh r29
ram:00031a48  mov r29,r16
ram:00031a4a  addi -0x14,r16,r0
ram:00031a4e  bnc 0x000319da
ram:00031a50  mov 0x1,r28
ram:00031a52  jr 0x000320c6
ram:00031a56  LAB_ram_00031a56: mov 0x10d4ccf,r14
ram:00031a5c  addi 0x50,r14,r15
ram:00031a60  mov r15,r7
ram:00031a62  mov 0xbf51c,r6
ram:00031a68  jarl 0x000b808a,lp
ram:00031a6c  cmp r0,r10
ram:00031a6e  be 0x00031a74
ram:00031a70  jr 0x00031de0
ram:00031a74  LAB_ram_00031a74: movea 0x44,sp,r6
ram:00031a78  jarl 0x0003adcc,lp
ram:00031a7c  movea 0x3c,sp,r6
ram:00031a80  jarl 0x0003ad68,lp
ram:00031a84  ld.hu 0x40[sp],r11
ram:00031a88  mov r11,r6
ram:00031a8a  jarl 0x000b9220,lp
ram:00031a8e  mov r10,r29
ram:00031a90  ld.w 0x3c[sp],r11
ram:00031a94  mov r11,r6
ram:00031a96  jarl 0x000b9220,lp
ram:00031a9a  mov r10,r26
ram:00031a9c  movhi 0x447a,r0,r11
ram:00031aa0  mov r26,r7
ram:00031aa2  mov r11,r6
ram:00031aa4  jarl 0x000b9dee,lp
ram:00031aa8  mov r10,r26
ram:00031aaa  mov r26,r7
ram:00031aac  mov r29,r6
ram:00031aae  jarl 0x000b9ed8,lp
ram:00031ab2  mov r10,r26
ram:00031ab4  ld.hu 0x48[sp],r11
ram:00031ab8  mov r11,r6
ram:00031aba  jarl 0x000b9220,lp
ram:00031abe  mov r10,r29
ram:00031ac0  ld.w 0x44[sp],r11
ram:00031ac4  mov r11,r6
ram:00031ac6  jarl 0x000b9220,lp
ram:00031aca  mov r10,r25
ram:00031acc  movhi 0x447a,r0,r11
ram:00031ad0  mov r25,r7
ram:00031ad2  mov r11,r6
ram:00031ad4  jarl 0x000b9dee,lp
ram:00031ad8  mov r10,r25
ram:00031ada  mov r25,r7
ram:00031adc  mov r29,r6
ram:00031ade  jarl 0x000b9ed8,lp
ram:00031ae2  mov r10,r25
ram:00031ae4  ld.w 0x3c[sp],r12
ram:00031ae8  mov r12,r13
ram:00031aea  movea 0x3e8,r0,r11
ram:00031aee  divu r11,r13,r0
ram:00031af2  mov r13,r8
ram:00031af4  ld.w 0x3c[sp],r16
ram:00031af8  mov r16,r17
ram:00031afa  movea 0x3e8,r0,r15
ram:00031afe  divu r15,r17,r10
ram:00031b02  mov r10,r9
ram:00031b04  mov 0x10d5217,r6
ram:00031b0a  mov 0xbf694,r7
ram:00031b10  jarl 0x000b7532,lp
ram:00031b14  mov 0x10d5217,r6
ram:00031b1a  jarl 0x0002e740,lp
ram:00031b1e  ld.w 0x44[sp],r13
ram:00031b22  mov r13,r14
ram:00031b24  movea 0x3e8,r0,r12
ram:00031b28  divu r12,r14,r0
ram:00031b2c  mov r14,r8
ram:00031b2e  ld.w 0x44[sp],r17
ram:00031b32  mov r17,r10
ram:00031b34  movea 0x3e8,r0,r16
ram:00031b38  divu r16,r10,r11
ram:00031b3c  mov r11,r9
ram:00031b3e  mov 0x10d5217,r6
ram:00031b44  mov 0xbf6b8,r7
ram:00031b4a  jarl 0x000b7532,lp
ram:00031b4e  mov 0x10d5217,r6
ram:00031b54  jarl 0x0002e740,lp
ram:00031b58  mov 0x10d5217,r6
ram:00031b5e  mov 0xbf5b0,r7
ram:00031b64  jarl 0x000b7532,lp
ram:00031b68  mov 0x10d5217,r6
ram:00031b6e  jarl 0x0002e740,lp
ram:00031b72  mov 0x0,r27
ram:00031b74  LAB_ram_00031b74: mov r27,r15
ram:00031b76  mov r15,r7
ram:00031b78  movea 0x34,sp,r14
ram:00031b7c  st.w r14,0x0[sp]
ram:00031b80  movea 0x2c,sp,r13
ram:00031b84  st.w r13,0x4[sp]
ram:00031b88  movea 0x20,sp,r12
ram:00031b8c  st.w r12,0x8[sp]
ram:00031b90  movea 0x24,sp,r6
ram:00031b94  movea 0x18,sp,r8
ram:00031b98  movea 0x1c,sp,r9
ram:00031b9c  jarl 0x0003ae26,lp
ram:00031ba0  ld.hu 0x28[sp],r11
ram:00031ba4  mov r11,r6
ram:00031ba6  jarl 0x000b9220,lp
ram:00031baa  mov r10,r24
ram:00031bac  ld.w 0x24[sp],r11
ram:00031bb0  mov r11,r6
ram:00031bb2  jarl 0x000b9220,lp
ram:00031bb6  mov r10,r29
ram:00031bb8  movhi 0x447a,r0,r11
ram:00031bbc  mov r29,r7
ram:00031bbe  mov r11,r6
ram:00031bc0  jarl 0x000b9dee,lp
ram:00031bc4  mov r10,r29
ram:00031bc6  mov r29,r7
ram:00031bc8  mov r24,r6
ram:00031bca  jarl 0x000b9ed8,lp
ram:00031bce  mov r10,r29
ram:00031bd0  movhi 0x3f80,r0,r11
ram:00031bd4  mov r11,r7
ram:00031bd6  mov r29,r6
ram:00031bd8  jarl 0x000ba0e0,lp
ram:00031bdc  mov r10,r11
ram:00031bde  cmp r0,r11
ram:00031be0  bgt 0x00031be6
ram:00031be2  jr 0x00031dce
ram:00031be6  LAB_ram_00031be6: mov r27,r11
ram:00031be8  mov r11,r6
ram:00031bea  jarl 0x000395b4,lp
ram:00031bee  mov r10,r8
ram:00031bf0  mov 0x10d5217,r6
ram:00031bf6  mov 0xbf4f8,r7
ram:00031bfc  jarl 0x000b7532,lp
ram:00031c00  mov 0x10d5217,r6
ram:00031c06  jarl 0x0002e740,lp
ram:00031c0a  movhi 0x447a,r0,r10
ram:00031c0e  mov r10,r7
ram:00031c10  mov r29,r6
ram:00031c12  jarl 0x000ba0e0,lp
ram:00031c16  cmp r0,r10
ram:00031c18  bge 0x00031c46
ram:00031c1a  mov r29,r6
ram:00031c1c  mov 0x7,r7
ram:00031c1e  mov 0x0,r8
ram:00031c20  movea 0x4c,sp,r9
ram:00031c24  jarl 0x00032586,lp
ram:00031c28  mov r10,r8
ram:00031c2a  mov 0x10d5217,r6
ram:00031c30  mov 0xbf4cc,r7
ram:00031c36  jarl 0x000b7532,lp
ram:00031c3a  mov 0x10d5217,r6
ram:00031c40  jarl 0x0002e740,lp
ram:00031c44  br 0x00031cd0
ram:00031c46  LAB_ram_00031c46: mov 0x4b189680,r10
ram:00031c4c  mov r10,r7
ram:00031c4e  mov r29,r6
ram:00031c50  jarl 0x000ba0e0,lp
ram:00031c54  cmp r0,r10
ram:00031c56  bge 0x00031c94
ram:00031c58  movhi 0x447a,r0,r11
ram:00031c5c  mov r11,r7
ram:00031c5e  mov r29,r6
ram:00031c60  jarl 0x000b9c94,lp
ram:00031c64  mov r10,r11
ram:00031c66  mov r11,r6
ram:00031c68  mov 0x7,r7
ram:00031c6a  mov 0x2,r8
ram:00031c6c  movea 0x4c,sp,r9
ram:00031c70  jarl 0x00032586,lp
ram:00031c74  mov r10,r11
ram:00031c76  mov r11,r8
ram:00031c78  mov 0x10d5217,r6
ram:00031c7e  mov 0xbf4d4,r7
ram:00031c84  jarl 0x000b7532,lp
ram:00031c88  mov 0x10d5217,r6
ram:00031c8e  jarl 0x0002e740,lp
ram:00031c92  br 0x00031cd0
ram:00031c94  LAB_ram_00031c94: mov 0x49742400,r11
ram:00031c9a  mov r11,r7
ram:00031c9c  mov r29,r6
ram:00031c9e  jarl 0x000b9c94,lp
ram:00031ca2  mov r10,r11
ram:00031ca4  mov r11,r6
ram:00031ca6  mov 0x7,r7
ram:00031ca8  mov 0x2,r8
ram:00031caa  movea 0x4c,sp,r9
ram:00031cae  jarl 0x00032586,lp
ram:00031cb2  mov r10,r11
ram:00031cb4  mov r11,r8
ram:00031cb6  mov 0x10d5217,r6
ram:00031cbc  mov 0xbf4dc,r7
ram:00031cc2  jarl 0x000b7532,lp
ram:00031cc6  mov 0x10d5217,r6
ram:00031ccc  jarl 0x0002e740,lp
ram:00031cd0  LAB_ram_00031cd0: ld.w 0x1c[sp],r10
ram:00031cd4  ld.w 0x18[sp],r17
ram:00031cd8  add r17,r10
ram:00031cda  mov r10,r8
ram:00031cdc  mov 0x10d5217,r6
ram:00031ce2  mov 0xbf500,r7
ram:00031ce8  jarl 0x000b7532,lp
ram:00031cec  mov 0x10d5217,r6
ram:00031cf2  jarl 0x0002e740,lp
ram:00031cf6  mov r25,r7
ram:00031cf8  mov r29,r6
ram:00031cfa  jarl 0x000b9c94,lp
ram:00031cfe  mov r10,r11
ram:00031d00  movhi 0x42c8,r0,r12
ram:00031d04  mov r12,r7
ram:00031d06  mov r11,r6
ram:00031d08  jarl 0x000b9dee,lp
ram:00031d0c  mov r10,r11
ram:00031d0e  mov r11,r6
ram:00031d10  mov 0x4,r7
ram:00031d12  mov 0x1,r8
ram:00031d14  movea 0x4c,sp,r9
ram:00031d18  jarl 0x00032586,lp
ram:00031d1c  mov r10,r11
ram:00031d1e  mov r11,r8
ram:00031d20  mov 0x10d5217,r6
ram:00031d26  mov 0xbf528,r7
ram:00031d2c  jarl 0x000b7532,lp
ram:00031d30  mov 0x10d5217,r6
ram:00031d36  jarl 0x0002e740,lp
ram:00031d3a  mov r26,r7
ram:00031d3c  mov r29,r6
ram:00031d3e  jarl 0x000b9c94,lp
ram:00031d42  mov r10,r11
ram:00031d44  movhi 0x42c8,r0,r12
ram:00031d48  mov r12,r7
ram:00031d4a  mov r11,r6
ram:00031d4c  jarl 0x000b9dee,lp
ram:00031d50  mov r10,r11
ram:00031d52  mov r11,r6
ram:00031d54  mov 0x4,r7
ram:00031d56  mov 0x1,r8
ram:00031d58  movea 0x4c,sp,r9
ram:00031d5c  jarl 0x00032586,lp
ram:00031d60  mov r10,r11
ram:00031d62  mov r11,r8
ram:00031d64  mov 0x10d5217,r6
ram:00031d6a  mov 0xbf528,r7
ram:00031d70  jarl 0x000b7532,lp
ram:00031d74  mov 0x10d5217,r6
ram:00031d7a  jarl 0x0002e740,lp
ram:00031d7e  ld.w 0x20[sp],r11
ram:00031d82  mov r11,r6
ram:00031d84  jarl 0x000b9220,lp
ram:00031d88  mov r10,r11
ram:00031d8a  movhi 0x447a,r0,r12
ram:00031d8e  mov r12,r7
ram:00031d90  mov r11,r6
ram:00031d92  jarl 0x000b9c94,lp
ram:00031d96  mov r10,r11
ram:00031d98  mov r11,r6
ram:00031d9a  mov 0x7,r7
ram:00031d9c  mov 0x2,r8
ram:00031d9e  movea 0x4c,sp,r9
ram:00031da2  jarl 0x00032586,lp
ram:00031da6  mov r10,r11
ram:00031da8  mov r11,r8
ram:00031daa  mov 0x10d5217,r6
ram:00031db0  mov 0xbf508,r7
ram:00031db6  jarl 0x000b7532,lp
ram:00031dba  mov 0x10d5217,r6
ram:00031dc0  jarl 0x0002e740,lp
ram:00031dc4  mov 0xbf523,r6
ram:00031dca  jarl 0x0002e740,lp
ram:00031dce  LAB_ram_00031dce: add 0x1,r27
ram:00031dd0  zxh r27
ram:00031dd2  mov r27,r16
ram:00031dd4  addi -0x14,r16,r0
ram:00031dd8  bc 0x00031dde
ram:00031dda  jr 0x00031b74
ram:00031dde  LAB_ram_00031dde: br 0x00031e60
ram:00031de0  LAB_ram_00031de0: mov 0x10d4ccf,r14
ram:00031de6  addi 0x50,r14,r15
ram:00031dea  mov r15,r7
ram:00031dec  mov 0xbf510,r6
ram:00031df2  jarl 0x000b808a,lp
ram:00031df6  cmp r0,r10
ram:00031df8  be 0x00031e14
ram:00031dfa  mov 0x10d4ccf,r12
ram:00031e00  addi 0x50,r12,r13
ram:00031e04  mov r13,r7
ram:00031e06  mov 0xbf518,r6
ram:00031e0c  jarl 0x000b808a,lp
ram:00031e10  cmp r0,r10
ram:00031e12  bne 0x00031e26
ram:00031e14  LAB_ram_00031e14: jarl 0x0003a85e,lp
ram:00031e18  mov 0xbf5ec,r6
ram:00031e1e  jarl 0x0002e740,lp
ram:00031e22  mov 0x1,r28
ram:00031e24  br 0x00031e60
ram:00031e26  LAB_ram_00031e26: mov 0x10d4ccf,r10
ram:00031e2c  addi 0x50,r10,r11
ram:00031e30  mov r11,r7
ram:00031e32  mov 0xbf4e4,r6
ram:00031e38  jarl 0x000b808a,lp
ram:00031e3c  mov r10,r11
ram:00031e3e  cmp r0,r11
ram:00031e40  be 0x00031e5e
ram:00031e42  mov 0x10d4ccf,r16
ram:00031e48  addi 0x50,r16,r17
ram:00031e4c  mov r17,r7
ram:00031e4e  mov 0xbf51a,r6
ram:00031e54  jarl 0x000b808a,lp
ram:00031e58  mov r10,r11
ram:00031e5a  cmp r0,r11
ram:00031e5c  bne 0x00031e60
ram:00031e5e  LAB_ram_00031e5e: mov 0x1,r28
ram:00031e60  LAB_ram_00031e60: mov r28,r15
ram:00031e62  cmp r0,r15
ram:00031e64  be 0x00031e6a
ram:00031e66  jr 0x000320c4
ram:00031e6a  LAB_ram_00031e6a: mov 0x0,r29
ram:00031e6c  LAB_ram_00031e6c: mov r29,r25
ram:00031e6e  mov r25,r6
ram:00031e70  jarl 0x000395b4,lp
ram:00031e74  mov r10,r7
ram:00031e76  mov 0x10d5217,r6
ram:00031e7c  jarl 0x000b8076,lp
ram:00031e80  mov 0x10d5217,r6
ram:00031e86  jarl 0x0002e836,lp
ram:00031e8a  mov 0x10d4ccf,r13
ram:00031e90  addi 0x50,r13,r14
ram:00031e94  mov r14,r7
ram:00031e96  mov 0x10d5217,r6
ram:00031e9c  jarl 0x000b808a,lp
ram:00031ea0  mov r10,r11
ram:00031ea2  cmp r0,r11
ram:00031ea4  be 0x00031eaa
ram:00031ea6  jr 0x000320b4
ram:00031eaa  LAB_ram_00031eaa: mov r29,r12
ram:00031eac  mov r12,r7
ram:00031eae  movea 0x44,sp,r11
ram:00031eb2  st.w r11,0x0[sp]
ram:00031eb6  movea 0x3c,sp,r10
ram:00031eba  st.w r10,0x4[sp]
ram:00031ebe  movea 0x14,sp,r17
ram:00031ec2  st.w r17,0x8[sp]
ram:00031ec6  movea 0x34,sp,r6
ram:00031eca  movea 0xc,sp,r8
ram:00031ece  movea 0x10,sp,r9
ram:00031ed2  jarl 0x0003ae26,lp
ram:00031ed6  ld.hu 0x38[sp],r11
ram:00031eda  mov r11,r6
ram:00031edc  jarl 0x000b9220,lp
ram:00031ee0  mov r10,r28
ram:00031ee2  ld.w 0x34[sp],r11
ram:00031ee6  mov r11,r6
ram:00031ee8  jarl 0x000b9220,lp
ram:00031eec  mov r10,r26
ram:00031eee  movhi 0x447a,r0,r11
ram:00031ef2  mov r26,r7
ram:00031ef4  mov r11,r6
ram:00031ef6  jarl 0x000b9dee,lp
ram:00031efa  mov r10,r26
ram:00031efc  mov r26,r7
ram:00031efe  mov r28,r6
ram:00031f00  jarl 0x000b9ed8,lp
ram:00031f04  mov r10,r26
ram:00031f06  mov r29,r16
ram:00031f08  mov r16,r6
ram:00031f0a  jarl 0x000395b4,lp
ram:00031f0e  mov r10,r11
ram:00031f10  mov r11,r8
ram:00031f12  mov 0x10d5217,r6
ram:00031f18  mov 0xbf6dc,r7
ram:00031f1e  jarl 0x000b7532,lp
ram:00031f22  mov 0x10d5217,r6
ram:00031f28  jarl 0x0002e740,lp
ram:00031f2c  mov r25,r6
ram:00031f2e  jarl 0x0003af5c,lp
ram:00031f32  mov r10,r11
ram:00031f34  mov r11,r24
ram:00031f36  mov 0x0,r28
ram:00031f38  jr 0x000320a8
ram:00031f3c  LAB_ram_00031f3c: mov r25,r6
ram:00031f3e  mov r28,r15
ram:00031f40  mov r15,r7
ram:00031f42  movea 0x1c,sp,r14
ram:00031f46  st.w r14,0x0[sp]
ram:00031f4a  movea 0x20,sp,r13
ram:00031f4e  st.w r13,0x4[sp]
ram:00031f52  movea 0x18,sp,r8
ram:00031f56  movea 0x2c,sp,r9
ram:00031f5a  jarl 0x0003afe8,lp
ram:00031f5e  ld.hu 0x30[sp],r11
ram:00031f62  mov r11,r6
ram:00031f64  jarl 0x000b9220,lp
ram:00031f68  mov r10,r23
ram:00031f6a  ld.w 0x2c[sp],r11
ram:00031f6e  mov r11,r6
ram:00031f70  jarl 0x000b9220,lp
ram:00031f74  mov r10,r27
ram:00031f76  movhi 0x447a,r0,r11
ram:00031f7a  mov r27,r7
ram:00031f7c  mov r11,r6
ram:00031f7e  jarl 0x000b9dee,lp
ram:00031f82  mov r10,r27
ram:00031f84  mov r27,r7
ram:00031f86  mov r23,r6
ram:00031f88  jarl 0x000b9ed8,lp
ram:00031f8c  mov r10,r27
ram:00031f8e  ld.w 0x18[sp],r6
ram:00031f92  jarl 0x00039588,lp
ram:00031f96  mov r10,r11
ram:00031f98  addi 0x4,r11,r12
ram:00031f9c  mov r12,r8
ram:00031f9e  mov 0x10d5217,r6
ram:00031fa4  mov 0xbf4ec,r7
ram:00031faa  jarl 0x000b7532,lp
ram:00031fae  mov 0x10d5217,r6
ram:00031fb4  jarl 0x0002e740,lp
ram:00031fb8  movhi 0x447a,r0,r11
ram:00031fbc  mov r11,r7
ram:00031fbe  mov r27,r6
ram:00031fc0  jarl 0x000b9c94,lp
ram:00031fc4  mov r10,r11
ram:00031fc6  mov r11,r6
ram:00031fc8  mov 0x7,r7
ram:00031fca  mov 0x2,r8
ram:00031fcc  movea 0x4c,sp,r9
ram:00031fd0  jarl 0x00032586,lp
ram:00031fd4  mov r10,r11
ram:00031fd6  mov r11,r8
ram:00031fd8  mov 0x10d5217,r6
ram:00031fde  mov 0xbf4d4,r7
ram:00031fe4  jarl 0x000b7532,lp
ram:00031fe8  mov 0x10d5217,r6
ram:00031fee  jarl 0x0002e740,lp
ram:00031ff2  mov r26,r7
ram:00031ff4  mov r27,r6
ram:00031ff6  jarl 0x000b9c94,lp
ram:00031ffa  mov r10,r11
ram:00031ffc  movhi 0x42c8,r0,r12
ram:00032000  mov r12,r7
ram:00032002  mov r11,r6
ram:00032004  jarl 0x000b9dee,lp
ram:00032008  mov r10,r11
ram:0003200a  mov r11,r6
ram:0003200c  mov 0x4,r7
ram:0003200e  mov 0x1,r8
ram:00032010  movea 0x4c,sp,r9
ram:00032014  jarl 0x00032586,lp
ram:00032018  mov r10,r11
ram:0003201a  mov r11,r8
ram:0003201c  mov 0x10d5217,r6
ram:00032022  mov 0xbf528,r7
ram:00032028  jarl 0x000b7532,lp
ram:0003202c  mov 0x10d5217,r6
ram:00032032  jarl 0x0002e740,lp
ram:00032036  ld.w 0x1c[sp],r8
ram:0003203a  mov 0x10d5217,r6
ram:00032040  mov 0xbf500,r7
ram:00032046  jarl 0x000b7532,lp
ram:0003204a  mov 0x10d5217,r6
ram:00032050  jarl 0x0002e740,lp
ram:00032054  ld.w 0x20[sp],r11
ram:00032058  mov r11,r6
ram:0003205a  jarl 0x000b9220,lp
ram:0003205e  mov r10,r11
ram:00032060  movhi 0x447a,r0,r12
ram:00032064  mov r12,r7
ram:00032066  mov r11,r6
ram:00032068  jarl 0x000b9c94,lp
ram:0003206c  mov r10,r11
ram:0003206e  mov r11,r6
ram:00032070  mov 0x7,r7
ram:00032072  mov 0x2,r8
ram:00032074  movea 0x4c,sp,r9
ram:00032078  jarl 0x00032586,lp
ram:0003207c  mov r10,r11
ram:0003207e  mov r11,r8
ram:00032080  mov 0x10d5217,r6
ram:00032086  mov 0xbf4d4,r7
ram:0003208c  jarl 0x000b7532,lp
ram:00032090  mov 0x10d5217,r6
ram:00032096  jarl 0x0002e740,lp
ram:0003209a  mov 0xbf523,r6
ram:000320a0  jarl 0x0002e740,lp
ram:000320a4  add 0x1,r28
ram:000320a6  zxh r28
ram:000320a8  LAB_ram_000320a8: mov r28,r11
ram:000320aa  mov r24,r10
ram:000320ac  cmp r10,r11
ram:000320ae  bnc 0x000320b4
ram:000320b0  jr 0x00031f3c
ram:000320b4  LAB_ram_000320b4: add 0x1,r29
ram:000320b6  zxh r29
ram:000320b8  mov r29,r17
ram:000320ba  addi -0x14,r17,r0
ram:000320be  bc 0x000320c4
ram:000320c0  jr 0x00031e6c
ram:000320c4  LAB_ram_000320c4: mov 0x1,r28
ram:000320c6  LAB_ram_000320c6: mov r28,r16
ram:000320c8  mov r16,r11
ram:000320ca  zxb r11
ram:000320cc  mov r11,r10
ram:000320ce  ld.w 0x88[sp],lp
ram:000320d2  ld.w 0x6c[sp],r29
ram:000320d6  ld.w 0x70[sp],r28
ram:000320da  ld.w 0x74[sp],r27
ram:000320de  ld.w 0x78[sp],r26
ram:000320e2  ld.w 0x7c[sp],r25
ram:000320e6  ld.w 0x80[sp],r24
ram:000320ea  ld.w 0x84[sp],r23
ram:000320ee  addi 0x8c,sp,sp
ram:000320f2  jmp [lp]
*/
