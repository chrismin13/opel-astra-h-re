// shell_cmd_tasktime @ ram:00031924  (2018 bytes)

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
          shell_print(&PTR_DAT_ram_00202020_ram_000c03c0);
        }
        uVar1 = task_info_10001f8(uVar8);
        sprintf(&DAT_ram_010d5b3f,&DAT_ram_000c03e9,uVar1);
        shell_print(&DAT_ram_010d5b3f);
        if (uVar8 != 0x13) {
          shell_print(&DAT_ram_000c03ec);
        }
        if ((uVar8 % 3 == 2) || (uVar8 == 0x13)) {
          shell_print(&DAT_ram_000c03ef);
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while (uVar8 < 0x14);
      bVar9 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000c03e8);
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
    iVar2 = strcmp(&DAT_ram_000c03e8,&DAT_ram_010d5647);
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
      sprintf(&DAT_ram_010d5b3f,"Total Time App  : %5d s %3d ms\r\n",uStack_50 / 1000,
              uStack_50 % 1000);
      shell_print(&DAT_ram_010d5b3f);
      sprintf(&DAT_ram_010d5b3f,"Total Time Tasks: %5d s %3d ms\r\n\r\n",uStack_48 / 1000,
              uStack_48 % 1000);
      shell_print(&DAT_ram_010d5b3f);
      sprintf(&DAT_ram_010d5b3f,"Name              Time   Calls  Task%%   App%% Max Time\r\n");
      shell_print(&DAT_ram_010d5b3f);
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
          sprintf(&DAT_ram_010d5b3f,"%-12s",uVar3);
          shell_print(&DAT_ram_010d5b3f);
          iVar2 = float_cmp(uVar5,0x447a0000);
          if (iVar2 < 0) {
            uVar3 = shell_format_float(uVar5,7,0,auStack_40);
            sprintf(&DAT_ram_010d5b3f,"%s us  ",uVar3);
            shell_print(&DAT_ram_010d5b3f);
          }
          else {
            iVar2 = float_cmp(uVar5,0x4b189680);
            if (iVar2 < 0) {
              uVar3 = float_div(uVar5,0x447a0000);
              uVar3 = shell_format_float(uVar3,7,2,auStack_40);
              sprintf(&DAT_ram_010d5b3f,"%s ms  ",uVar3);
              shell_print(&DAT_ram_010d5b3f);
            }
            else {
              uVar3 = float_div(uVar5,0x49742400);
              uVar3 = shell_format_float(uVar3,7,2,auStack_40);
              sprintf(&DAT_ram_010d5b3f,"%s s   ",uVar3);
              shell_print(&DAT_ram_010d5b3f);
            }
          }
          sprintf(&DAT_ram_010d5b3f,"%6d  ",iStack_70 + iStack_74);
          shell_print(&DAT_ram_010d5b3f);
          uVar3 = float_div(uVar5,uVar4);
          uVar3 = float_mul(uVar3,0x42c80000);
          uVar3 = shell_format_float(uVar3,4,1,auStack_40);
          sprintf(&DAT_ram_010d5b3f,"%s%%  ",uVar3);
          shell_print(&DAT_ram_010d5b3f);
          uVar5 = float_div(uVar5,uVar1);
          uVar5 = float_mul(uVar5,0x42c80000);
          uVar5 = shell_format_float(uVar5,4,1,auStack_40);
          sprintf(&DAT_ram_010d5b3f,"%s%%  ",uVar5);
          shell_print(&DAT_ram_010d5b3f);
          uVar5 = uint_to_float(uStack_6c);
          uVar5 = float_div(uVar5,0x447a0000);
          uVar5 = shell_format_float(uVar5,7,2,auStack_40);
          sprintf(&DAT_ram_010d5b3f,"%s ms",uVar5);
          shell_print(&DAT_ram_010d5b3f);
          shell_print(&DAT_ram_000c03ef);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x14);
    }
    else {
      iVar2 = strcmp("clear",&DAT_ram_010d5647);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000c03e4,&DAT_ram_010d5647), iVar2 == 0)) {
        cputime_reset_cmd();
        shell_print("All timing information cleared!\r\n");
        bVar9 = true;
      }
      else {
        iVar2 = strcmp("profile",&DAT_ram_010d5647);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000c03e6,&DAT_ram_010d5647), iVar2 == 0)) {
          bVar9 = true;
        }
      }
    }
    if (!bVar9) {
      uVar6 = 0;
      do {
        uVar1 = task_info_10001f8(uVar6);
        strcpy(&DAT_ram_010d5b3f,uVar1);
        str_to_lower(&DAT_ram_010d5b3f);
        iVar2 = strcmp(&DAT_ram_010d5b3f,&DAT_ram_010d5647);
        if (iVar2 == 0) {
          cputime_task(&uStack_58,uVar6,auStack_80,auStack_7c,&uStack_48,&uStack_50,auStack_78);
          uVar1 = uint_to_float(uStack_54);
          uVar4 = uint_to_float(uStack_58);
          uVar4 = float_mul(0x447a0000,uVar4);
          uVar1 = float_add(uVar1,uVar4);
          uVar4 = task_info_10001f8(uVar6);
          sprintf(&DAT_ram_010d5b3f,"%-32s        Time  Perc.   Calls    Max Time\r\n",uVar4);
          shell_print(&DAT_ram_010d5b3f);
          uVar8 = cputime_msg_count(uVar6);
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xffff) {
            cputime_msg(uVar6,uVar7,&iStack_74,&uStack_60,&iStack_70,&uStack_6c);
            uVar4 = uint_to_float(uStack_5c);
            uVar5 = uint_to_float(uStack_60);
            uVar5 = float_mul(0x447a0000,uVar5);
            uVar4 = float_add(uVar4,uVar5);
            iVar2 = cs_message_name(iStack_74);
            sprintf(&DAT_ram_010d5b3f,"%-32s  ",iVar2 + 4);
            shell_print(&DAT_ram_010d5b3f);
            uVar5 = float_div(uVar4,0x447a0000);
            uVar5 = shell_format_float(uVar5,7,2,auStack_40);
            sprintf(&DAT_ram_010d5b3f,"%s ms  ",uVar5);
            shell_print(&DAT_ram_010d5b3f);
            uVar4 = float_div(uVar4,uVar1);
            uVar4 = float_mul(uVar4,0x42c80000);
            uVar4 = shell_format_float(uVar4,4,1,auStack_40);
            sprintf(&DAT_ram_010d5b3f,"%s%%  ",uVar4);
            shell_print(&DAT_ram_010d5b3f);
            sprintf(&DAT_ram_010d5b3f,"%6d  ",iStack_70);
            shell_print(&DAT_ram_010d5b3f);
            uVar4 = uint_to_float(uStack_6c);
            uVar4 = float_div(uVar4,0x447a0000);
            uVar4 = shell_format_float(uVar4,7,2,auStack_40);
            sprintf(&DAT_ram_010d5b3f,"%s ms  ",uVar4);
            shell_print(&DAT_ram_010d5b3f);
            shell_print(&DAT_ram_000c03ef);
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
ram:00031924  addi -0x8c,sp,sp
ram:00031928  st.w lp,0x88[sp]
ram:0003192c  st.w r23,0x84[sp]
ram:00031930  st.w r24,0x80[sp]
ram:00031934  st.w r25,0x7c[sp]
ram:00031938  st.w r26,0x78[sp]
ram:0003193c  st.w r27,0x74[sp]
ram:00031940  st.w r28,0x70[sp]
ram:00031944  st.w r29,0x6c[sp]
ram:00031948  mov r7,r11
ram:0003194a  mov 0x0,r28
ram:0003194c  mov r6,r10
ram:0003194e  cmp 0x3,r10
ram:00031950  bnc 0x0003195e
ram:00031952  cmp r0,r10
ram:00031954  be 0x000319ae
ram:00031956  cmp 0x2,r10
ram:00031958  be 0x0003199c
ram:0003195a  jr 0x000320d8
ram:0003195e  LAB_ram_0003195e: cmp 0x4,r10
ram:00031960  bc 0x00031970
ram:00031962  be 0x00031982
ram:00031964  cmp 0x5,r10
ram:00031966  bne 0x0003196c
ram:00031968  jr 0x00031a68
ram:0003196c  LAB_ram_0003196c: jr 0x000320d8
ram:00031970  LAB_ram_00031970: mov r11,r6
ram:00031972  mov 0xc04dc,r7
ram:00031978  jarl 0x000b8f26,lp
ram:0003197c  mov 0x1,r28
ram:0003197e  jr 0x000320d8
ram:00031982  LAB_ram_00031982: mov r11,r6
ram:00031984  mov 0xc04e8,r7
ram:0003198a  jarl 0x000b8f3a,lp
ram:0003198e  mov r10,r11
ram:00031990  cmp r0,r11
ram:00031992  setfe r11
ram:00031996  mov r11,r28
ram:00031998  jr 0x000320d8
ram:0003199c  LAB_ram_0003199c: mov r11,r6
ram:0003199e  mov 0xc03e8,r7
ram:000319a4  jarl 0x000b8f26,lp
ram:000319a8  mov 0x1,r28
ram:000319aa  jr 0x000320d8
ram:000319ae  LAB_ram_000319ae: mov 0xc03fc,r6
ram:000319b4  jarl 0x0002e752,lp
ram:000319b8  mov 0xc04f4,r6
ram:000319be  jarl 0x0002e752,lp
ram:000319c2  mov 0xc051c,r6
ram:000319c8  jarl 0x0002e752,lp
ram:000319cc  mov 0xc042c,r6
ram:000319d2  jarl 0x0002e752,lp
ram:000319d6  mov 0xc0454,r6
ram:000319dc  jarl 0x0002e752,lp
ram:000319e0  mov 0xc0544,r6
ram:000319e6  jarl 0x0002e752,lp
ram:000319ea  mov 0x0,r29
ram:000319ec  LAB_ram_000319ec: mov 0x3,r16
ram:000319ee  mov r29,r15
ram:000319f0  divh r16,r15,r17
ram:000319f4  cmp r0,r17
ram:000319f6  bne 0x00031a02
ram:000319f8  mov 0xc03c0,r6
ram:000319fe  jarl 0x0002e752,lp
ram:00031a02  LAB_ram_00031a02: mov r29,r14
ram:00031a04  mov r14,r6
ram:00031a06  jarl 0x000395d2,lp
ram:00031a0a  mov r10,r8
ram:00031a0c  mov 0x10d5b3f,r6
ram:00031a12  mov 0xc03e9,r7
ram:00031a18  jarl 0x000b83e2,lp
ram:00031a1c  mov 0x10d5b3f,r6
ram:00031a22  jarl 0x0002e752,lp
ram:00031a26  mov r29,r13
ram:00031a28  addi -0x13,r13,r0
ram:00031a2c  be 0x00031a38
ram:00031a2e  mov 0xc03ec,r6
ram:00031a34  jarl 0x0002e752,lp
ram:00031a38  LAB_ram_00031a38: mov 0x3,r11
ram:00031a3a  mov r29,r10
ram:00031a3c  divh r11,r10,r12
ram:00031a40  cmp 0x2,r12
ram:00031a42  be 0x00031a4c
ram:00031a44  mov r29,r17
ram:00031a46  addi -0x13,r17,r0
ram:00031a4a  bne 0x00031a56
ram:00031a4c  LAB_ram_00031a4c: mov 0xc03ef,r6
ram:00031a52  jarl 0x0002e752,lp
ram:00031a56  LAB_ram_00031a56: add 0x1,r29
ram:00031a58  zxh r29
ram:00031a5a  mov r29,r16
ram:00031a5c  addi -0x14,r16,r0
ram:00031a60  bnc 0x000319ec
ram:00031a62  mov 0x1,r28
ram:00031a64  jr 0x000320d8
ram:00031a68  LAB_ram_00031a68: mov 0x10d55f7,r14
ram:00031a6e  addi 0x50,r14,r15
ram:00031a72  mov r15,r7
ram:00031a74  mov 0xc03e8,r6
ram:00031a7a  jarl 0x000b8f3a,lp
ram:00031a7e  cmp r0,r10
ram:00031a80  be 0x00031a86
ram:00031a82  jr 0x00031df2
ram:00031a86  LAB_ram_00031a86: movea 0x44,sp,r6
ram:00031a8a  jarl 0x0003adea,lp
ram:00031a8e  movea 0x3c,sp,r6
ram:00031a92  jarl 0x0003ad86,lp
ram:00031a96  ld.hu 0x40[sp],r11
ram:00031a9a  mov r11,r6
ram:00031a9c  jarl 0x000ba0d0,lp
ram:00031aa0  mov r10,r29
ram:00031aa2  ld.w 0x3c[sp],r11
ram:00031aa6  mov r11,r6
ram:00031aa8  jarl 0x000ba0d0,lp
ram:00031aac  mov r10,r26
ram:00031aae  movhi 0x447a,r0,r11
ram:00031ab2  mov r26,r7
ram:00031ab4  mov r11,r6
ram:00031ab6  jarl 0x000bac9e,lp
ram:00031aba  mov r10,r26
ram:00031abc  mov r26,r7
ram:00031abe  mov r29,r6
ram:00031ac0  jarl 0x000bad88,lp
ram:00031ac4  mov r10,r26
ram:00031ac6  ld.hu 0x48[sp],r11
ram:00031aca  mov r11,r6
ram:00031acc  jarl 0x000ba0d0,lp
ram:00031ad0  mov r10,r29
ram:00031ad2  ld.w 0x44[sp],r11
ram:00031ad6  mov r11,r6
ram:00031ad8  jarl 0x000ba0d0,lp
ram:00031adc  mov r10,r25
ram:00031ade  movhi 0x447a,r0,r11
ram:00031ae2  mov r25,r7
ram:00031ae4  mov r11,r6
ram:00031ae6  jarl 0x000bac9e,lp
ram:00031aea  mov r10,r25
ram:00031aec  mov r25,r7
ram:00031aee  mov r29,r6
ram:00031af0  jarl 0x000bad88,lp
ram:00031af4  mov r10,r25
ram:00031af6  ld.w 0x3c[sp],r12
ram:00031afa  mov r12,r13
ram:00031afc  movea 0x3e8,r0,r11
ram:00031b00  divu r11,r13,r0
ram:00031b04  mov r13,r8
ram:00031b06  ld.w 0x3c[sp],r16
ram:00031b0a  mov r16,r17
ram:00031b0c  movea 0x3e8,r0,r15
ram:00031b10  divu r15,r17,r10
ram:00031b14  mov r10,r9
ram:00031b16  mov 0x10d5b3f,r6
ram:00031b1c  mov 0xc0560,r7
ram:00031b22  jarl 0x000b83e2,lp
ram:00031b26  mov 0x10d5b3f,r6
ram:00031b2c  jarl 0x0002e752,lp
ram:00031b30  ld.w 0x44[sp],r13
ram:00031b34  mov r13,r14
ram:00031b36  movea 0x3e8,r0,r12
ram:00031b3a  divu r12,r14,r0
ram:00031b3e  mov r14,r8
ram:00031b40  ld.w 0x44[sp],r17
ram:00031b44  mov r17,r10
ram:00031b46  movea 0x3e8,r0,r16
ram:00031b4a  divu r16,r10,r11
ram:00031b4e  mov r11,r9
ram:00031b50  mov 0x10d5b3f,r6
ram:00031b56  mov 0xc0584,r7
ram:00031b5c  jarl 0x000b83e2,lp
ram:00031b60  mov 0x10d5b3f,r6
ram:00031b66  jarl 0x0002e752,lp
ram:00031b6a  mov 0x10d5b3f,r6
ram:00031b70  mov 0xc047c,r7
ram:00031b76  jarl 0x000b83e2,lp
ram:00031b7a  mov 0x10d5b3f,r6
ram:00031b80  jarl 0x0002e752,lp
ram:00031b84  mov 0x0,r27
ram:00031b86  LAB_ram_00031b86: mov r27,r15
ram:00031b88  mov r15,r7
ram:00031b8a  movea 0x34,sp,r14
ram:00031b8e  st.w r14,0x0[sp]
ram:00031b92  movea 0x2c,sp,r13
ram:00031b96  st.w r13,0x4[sp]
ram:00031b9a  movea 0x20,sp,r12
ram:00031b9e  st.w r12,0x8[sp]
ram:00031ba2  movea 0x24,sp,r6
ram:00031ba6  movea 0x18,sp,r8
ram:00031baa  movea 0x1c,sp,r9
ram:00031bae  jarl 0x0003ae44,lp
ram:00031bb2  ld.hu 0x28[sp],r11
ram:00031bb6  mov r11,r6
ram:00031bb8  jarl 0x000ba0d0,lp
ram:00031bbc  mov r10,r24
ram:00031bbe  ld.w 0x24[sp],r11
ram:00031bc2  mov r11,r6
ram:00031bc4  jarl 0x000ba0d0,lp
ram:00031bc8  mov r10,r29
ram:00031bca  movhi 0x447a,r0,r11
ram:00031bce  mov r29,r7
ram:00031bd0  mov r11,r6
ram:00031bd2  jarl 0x000bac9e,lp
ram:00031bd6  mov r10,r29
ram:00031bd8  mov r29,r7
ram:00031bda  mov r24,r6
ram:00031bdc  jarl 0x000bad88,lp
ram:00031be0  mov r10,r29
ram:00031be2  movhi 0x3f80,r0,r11
ram:00031be6  mov r11,r7
ram:00031be8  mov r29,r6
ram:00031bea  jarl 0x000baf90,lp
ram:00031bee  mov r10,r11
ram:00031bf0  cmp r0,r11
ram:00031bf2  bgt 0x00031bf8
ram:00031bf4  jr 0x00031de0
ram:00031bf8  LAB_ram_00031bf8: mov r27,r11
ram:00031bfa  mov r11,r6
ram:00031bfc  jarl 0x000395d2,lp
ram:00031c00  mov r10,r8
ram:00031c02  mov 0x10d5b3f,r6
ram:00031c08  mov 0xc03c4,r7
ram:00031c0e  jarl 0x000b83e2,lp
ram:00031c12  mov 0x10d5b3f,r6
ram:00031c18  jarl 0x0002e752,lp
ram:00031c1c  movhi 0x447a,r0,r10
ram:00031c20  mov r10,r7
ram:00031c22  mov r29,r6
ram:00031c24  jarl 0x000baf90,lp
ram:00031c28  cmp r0,r10
ram:00031c2a  bge 0x00031c58
ram:00031c2c  mov r29,r6
ram:00031c2e  mov 0x7,r7
ram:00031c30  mov 0x0,r8
ram:00031c32  movea 0x4c,sp,r9
ram:00031c36  jarl 0x00032598,lp
ram:00031c3a  mov r10,r8
ram:00031c3c  mov 0x10d5b3f,r6
ram:00031c42  mov 0xc0398,r7
ram:00031c48  jarl 0x000b83e2,lp
ram:00031c4c  mov 0x10d5b3f,r6
ram:00031c52  jarl 0x0002e752,lp
ram:00031c56  br 0x00031ce2
ram:00031c58  LAB_ram_00031c58: mov 0x4b189680,r10
ram:00031c5e  mov r10,r7
ram:00031c60  mov r29,r6
ram:00031c62  jarl 0x000baf90,lp
ram:00031c66  cmp r0,r10
ram:00031c68  bge 0x00031ca6
ram:00031c6a  movhi 0x447a,r0,r11
ram:00031c6e  mov r11,r7
ram:00031c70  mov r29,r6
ram:00031c72  jarl 0x000bab44,lp
ram:00031c76  mov r10,r11
ram:00031c78  mov r11,r6
ram:00031c7a  mov 0x7,r7
ram:00031c7c  mov 0x2,r8
ram:00031c7e  movea 0x4c,sp,r9
ram:00031c82  jarl 0x00032598,lp
ram:00031c86  mov r10,r11
ram:00031c88  mov r11,r8
ram:00031c8a  mov 0x10d5b3f,r6
ram:00031c90  mov 0xc03a0,r7
ram:00031c96  jarl 0x000b83e2,lp
ram:00031c9a  mov 0x10d5b3f,r6
ram:00031ca0  jarl 0x0002e752,lp
ram:00031ca4  br 0x00031ce2
ram:00031ca6  LAB_ram_00031ca6: mov 0x49742400,r11
ram:00031cac  mov r11,r7
ram:00031cae  mov r29,r6
ram:00031cb0  jarl 0x000bab44,lp
ram:00031cb4  mov r10,r11
ram:00031cb6  mov r11,r6
ram:00031cb8  mov 0x7,r7
ram:00031cba  mov 0x2,r8
ram:00031cbc  movea 0x4c,sp,r9
ram:00031cc0  jarl 0x00032598,lp
ram:00031cc4  mov r10,r11
ram:00031cc6  mov r11,r8
ram:00031cc8  mov 0x10d5b3f,r6
ram:00031cce  mov 0xc03a8,r7
ram:00031cd4  jarl 0x000b83e2,lp
ram:00031cd8  mov 0x10d5b3f,r6
ram:00031cde  jarl 0x0002e752,lp
ram:00031ce2  LAB_ram_00031ce2: ld.w 0x1c[sp],r10
ram:00031ce6  ld.w 0x18[sp],r17
ram:00031cea  add r17,r10
ram:00031cec  mov r10,r8
ram:00031cee  mov 0x10d5b3f,r6
ram:00031cf4  mov 0xc03cc,r7
ram:00031cfa  jarl 0x000b83e2,lp
ram:00031cfe  mov 0x10d5b3f,r6
ram:00031d04  jarl 0x0002e752,lp
ram:00031d08  mov r25,r7
ram:00031d0a  mov r29,r6
ram:00031d0c  jarl 0x000bab44,lp
ram:00031d10  mov r10,r11
ram:00031d12  movhi 0x42c8,r0,r12
ram:00031d16  mov r12,r7
ram:00031d18  mov r11,r6
ram:00031d1a  jarl 0x000bac9e,lp
ram:00031d1e  mov r10,r11
ram:00031d20  mov r11,r6
ram:00031d22  mov 0x4,r7
ram:00031d24  mov 0x1,r8
ram:00031d26  movea 0x4c,sp,r9
ram:00031d2a  jarl 0x00032598,lp
ram:00031d2e  mov r10,r11
ram:00031d30  mov r11,r8
ram:00031d32  mov 0x10d5b3f,r6
ram:00031d38  mov 0xc03f4,r7
ram:00031d3e  jarl 0x000b83e2,lp
ram:00031d42  mov 0x10d5b3f,r6
ram:00031d48  jarl 0x0002e752,lp
ram:00031d4c  mov r26,r7
ram:00031d4e  mov r29,r6
ram:00031d50  jarl 0x000bab44,lp
ram:00031d54  mov r10,r11
ram:00031d56  movhi 0x42c8,r0,r12
ram:00031d5a  mov r12,r7
ram:00031d5c  mov r11,r6
ram:00031d5e  jarl 0x000bac9e,lp
ram:00031d62  mov r10,r11
ram:00031d64  mov r11,r6
ram:00031d66  mov 0x4,r7
ram:00031d68  mov 0x1,r8
ram:00031d6a  movea 0x4c,sp,r9
ram:00031d6e  jarl 0x00032598,lp
ram:00031d72  mov r10,r11
ram:00031d74  mov r11,r8
ram:00031d76  mov 0x10d5b3f,r6
ram:00031d7c  mov 0xc03f4,r7
ram:00031d82  jarl 0x000b83e2,lp
ram:00031d86  mov 0x10d5b3f,r6
ram:00031d8c  jarl 0x0002e752,lp
ram:00031d90  ld.w 0x20[sp],r11
ram:00031d94  mov r11,r6
ram:00031d96  jarl 0x000ba0d0,lp
ram:00031d9a  mov r10,r11
ram:00031d9c  movhi 0x447a,r0,r12
ram:00031da0  mov r12,r7
ram:00031da2  mov r11,r6
ram:00031da4  jarl 0x000bab44,lp
ram:00031da8  mov r10,r11
ram:00031daa  mov r11,r6
ram:00031dac  mov 0x7,r7
ram:00031dae  mov 0x2,r8
ram:00031db0  movea 0x4c,sp,r9
ram:00031db4  jarl 0x00032598,lp
ram:00031db8  mov r10,r11
ram:00031dba  mov r11,r8
ram:00031dbc  mov 0x10d5b3f,r6
ram:00031dc2  mov 0xc03d4,r7
ram:00031dc8  jarl 0x000b83e2,lp
ram:00031dcc  mov 0x10d5b3f,r6
ram:00031dd2  jarl 0x0002e752,lp
ram:00031dd6  mov 0xc03ef,r6
ram:00031ddc  jarl 0x0002e752,lp
ram:00031de0  LAB_ram_00031de0: add 0x1,r27
ram:00031de2  zxh r27
ram:00031de4  mov r27,r16
ram:00031de6  addi -0x14,r16,r0
ram:00031dea  bc 0x00031df0
ram:00031dec  jr 0x00031b86
ram:00031df0  LAB_ram_00031df0: br 0x00031e72
ram:00031df2  LAB_ram_00031df2: mov 0x10d55f7,r14
ram:00031df8  addi 0x50,r14,r15
ram:00031dfc  mov r15,r7
ram:00031dfe  mov 0xc03dc,r6
ram:00031e04  jarl 0x000b8f3a,lp
ram:00031e08  cmp r0,r10
ram:00031e0a  be 0x00031e26
ram:00031e0c  mov 0x10d55f7,r12
ram:00031e12  addi 0x50,r12,r13
ram:00031e16  mov r13,r7
ram:00031e18  mov 0xc03e4,r6
ram:00031e1e  jarl 0x000b8f3a,lp
ram:00031e22  cmp r0,r10
ram:00031e24  bne 0x00031e38
ram:00031e26  LAB_ram_00031e26: jarl 0x0003a87c,lp
ram:00031e2a  mov 0xc04b8,r6
ram:00031e30  jarl 0x0002e752,lp
ram:00031e34  mov 0x1,r28
ram:00031e36  br 0x00031e72
ram:00031e38  LAB_ram_00031e38: mov 0x10d55f7,r10
ram:00031e3e  addi 0x50,r10,r11
ram:00031e42  mov r11,r7
ram:00031e44  mov 0xc03b0,r6
ram:00031e4a  jarl 0x000b8f3a,lp
ram:00031e4e  mov r10,r11
ram:00031e50  cmp r0,r11
ram:00031e52  be 0x00031e70
ram:00031e54  mov 0x10d55f7,r16
ram:00031e5a  addi 0x50,r16,r17
ram:00031e5e  mov r17,r7
ram:00031e60  mov 0xc03e6,r6
ram:00031e66  jarl 0x000b8f3a,lp
ram:00031e6a  mov r10,r11
ram:00031e6c  cmp r0,r11
ram:00031e6e  bne 0x00031e72
ram:00031e70  LAB_ram_00031e70: mov 0x1,r28
ram:00031e72  LAB_ram_00031e72: mov r28,r15
ram:00031e74  cmp r0,r15
ram:00031e76  be 0x00031e7c
ram:00031e78  jr 0x000320d6
ram:00031e7c  LAB_ram_00031e7c: mov 0x0,r29
ram:00031e7e  LAB_ram_00031e7e: mov r29,r25
ram:00031e80  mov r25,r6
ram:00031e82  jarl 0x000395d2,lp
ram:00031e86  mov r10,r7
ram:00031e88  mov 0x10d5b3f,r6
ram:00031e8e  jarl 0x000b8f26,lp
ram:00031e92  mov 0x10d5b3f,r6
ram:00031e98  jarl 0x0002e848,lp
ram:00031e9c  mov 0x10d55f7,r13
ram:00031ea2  addi 0x50,r13,r14
ram:00031ea6  mov r14,r7
ram:00031ea8  mov 0x10d5b3f,r6
ram:00031eae  jarl 0x000b8f3a,lp
ram:00031eb2  mov r10,r11
ram:00031eb4  cmp r0,r11
ram:00031eb6  be 0x00031ebc
ram:00031eb8  jr 0x000320c6
ram:00031ebc  LAB_ram_00031ebc: mov r29,r12
ram:00031ebe  mov r12,r7
ram:00031ec0  movea 0x44,sp,r11
ram:00031ec4  st.w r11,0x0[sp]
ram:00031ec8  movea 0x3c,sp,r10
ram:00031ecc  st.w r10,0x4[sp]
ram:00031ed0  movea 0x14,sp,r17
ram:00031ed4  st.w r17,0x8[sp]
ram:00031ed8  movea 0x34,sp,r6
ram:00031edc  movea 0xc,sp,r8
ram:00031ee0  movea 0x10,sp,r9
ram:00031ee4  jarl 0x0003ae44,lp
ram:00031ee8  ld.hu 0x38[sp],r11
ram:00031eec  mov r11,r6
ram:00031eee  jarl 0x000ba0d0,lp
ram:00031ef2  mov r10,r28
ram:00031ef4  ld.w 0x34[sp],r11
ram:00031ef8  mov r11,r6
ram:00031efa  jarl 0x000ba0d0,lp
ram:00031efe  mov r10,r26
ram:00031f00  movhi 0x447a,r0,r11
ram:00031f04  mov r26,r7
ram:00031f06  mov r11,r6
ram:00031f08  jarl 0x000bac9e,lp
ram:00031f0c  mov r10,r26
ram:00031f0e  mov r26,r7
ram:00031f10  mov r28,r6
ram:00031f12  jarl 0x000bad88,lp
ram:00031f16  mov r10,r26
ram:00031f18  mov r29,r16
ram:00031f1a  mov r16,r6
ram:00031f1c  jarl 0x000395d2,lp
ram:00031f20  mov r10,r11
ram:00031f22  mov r11,r8
ram:00031f24  mov 0x10d5b3f,r6
ram:00031f2a  mov 0xc05a8,r7
ram:00031f30  jarl 0x000b83e2,lp
ram:00031f34  mov 0x10d5b3f,r6
ram:00031f3a  jarl 0x0002e752,lp
ram:00031f3e  mov r25,r6
ram:00031f40  jarl 0x0003af7a,lp
ram:00031f44  mov r10,r11
ram:00031f46  mov r11,r24
ram:00031f48  mov 0x0,r28
ram:00031f4a  jr 0x000320ba
ram:00031f4e  LAB_ram_00031f4e: mov r25,r6
ram:00031f50  mov r28,r15
ram:00031f52  mov r15,r7
ram:00031f54  movea 0x1c,sp,r14
ram:00031f58  st.w r14,0x0[sp]
ram:00031f5c  movea 0x20,sp,r13
ram:00031f60  st.w r13,0x4[sp]
ram:00031f64  movea 0x18,sp,r8
ram:00031f68  movea 0x2c,sp,r9
ram:00031f6c  jarl 0x0003b006,lp
ram:00031f70  ld.hu 0x30[sp],r11
ram:00031f74  mov r11,r6
ram:00031f76  jarl 0x000ba0d0,lp
ram:00031f7a  mov r10,r23
ram:00031f7c  ld.w 0x2c[sp],r11
ram:00031f80  mov r11,r6
ram:00031f82  jarl 0x000ba0d0,lp
ram:00031f86  mov r10,r27
ram:00031f88  movhi 0x447a,r0,r11
ram:00031f8c  mov r27,r7
ram:00031f8e  mov r11,r6
ram:00031f90  jarl 0x000bac9e,lp
ram:00031f94  mov r10,r27
ram:00031f96  mov r27,r7
ram:00031f98  mov r23,r6
ram:00031f9a  jarl 0x000bad88,lp
ram:00031f9e  mov r10,r27
ram:00031fa0  ld.w 0x18[sp],r6
ram:00031fa4  jarl 0x000395a6,lp
ram:00031fa8  mov r10,r11
ram:00031faa  addi 0x4,r11,r12
ram:00031fae  mov r12,r8
ram:00031fb0  mov 0x10d5b3f,r6
ram:00031fb6  mov 0xc03b8,r7
ram:00031fbc  jarl 0x000b83e2,lp
ram:00031fc0  mov 0x10d5b3f,r6
ram:00031fc6  jarl 0x0002e752,lp
ram:00031fca  movhi 0x447a,r0,r11
ram:00031fce  mov r11,r7
ram:00031fd0  mov r27,r6
ram:00031fd2  jarl 0x000bab44,lp
ram:00031fd6  mov r10,r11
ram:00031fd8  mov r11,r6
ram:00031fda  mov 0x7,r7
ram:00031fdc  mov 0x2,r8
ram:00031fde  movea 0x4c,sp,r9
ram:00031fe2  jarl 0x00032598,lp
ram:00031fe6  mov r10,r11
ram:00031fe8  mov r11,r8
ram:00031fea  mov 0x10d5b3f,r6
ram:00031ff0  mov 0xc03a0,r7
ram:00031ff6  jarl 0x000b83e2,lp
ram:00031ffa  mov 0x10d5b3f,r6
ram:00032000  jarl 0x0002e752,lp
ram:00032004  mov r26,r7
ram:00032006  mov r27,r6
ram:00032008  jarl 0x000bab44,lp
ram:0003200c  mov r10,r11
ram:0003200e  movhi 0x42c8,r0,r12
ram:00032012  mov r12,r7
ram:00032014  mov r11,r6
ram:00032016  jarl 0x000bac9e,lp
ram:0003201a  mov r10,r11
ram:0003201c  mov r11,r6
ram:0003201e  mov 0x4,r7
ram:00032020  mov 0x1,r8
ram:00032022  movea 0x4c,sp,r9
ram:00032026  jarl 0x00032598,lp
ram:0003202a  mov r10,r11
ram:0003202c  mov r11,r8
ram:0003202e  mov 0x10d5b3f,r6
ram:00032034  mov 0xc03f4,r7
ram:0003203a  jarl 0x000b83e2,lp
ram:0003203e  mov 0x10d5b3f,r6
ram:00032044  jarl 0x0002e752,lp
ram:00032048  ld.w 0x1c[sp],r8
ram:0003204c  mov 0x10d5b3f,r6
ram:00032052  mov 0xc03cc,r7
ram:00032058  jarl 0x000b83e2,lp
ram:0003205c  mov 0x10d5b3f,r6
ram:00032062  jarl 0x0002e752,lp
ram:00032066  ld.w 0x20[sp],r11
ram:0003206a  mov r11,r6
ram:0003206c  jarl 0x000ba0d0,lp
ram:00032070  mov r10,r11
ram:00032072  movhi 0x447a,r0,r12
ram:00032076  mov r12,r7
ram:00032078  mov r11,r6
ram:0003207a  jarl 0x000bab44,lp
ram:0003207e  mov r10,r11
ram:00032080  mov r11,r6
ram:00032082  mov 0x7,r7
ram:00032084  mov 0x2,r8
ram:00032086  movea 0x4c,sp,r9
ram:0003208a  jarl 0x00032598,lp
ram:0003208e  mov r10,r11
ram:00032090  mov r11,r8
ram:00032092  mov 0x10d5b3f,r6
ram:00032098  mov 0xc03a0,r7
ram:0003209e  jarl 0x000b83e2,lp
ram:000320a2  mov 0x10d5b3f,r6
ram:000320a8  jarl 0x0002e752,lp
ram:000320ac  mov 0xc03ef,r6
ram:000320b2  jarl 0x0002e752,lp
ram:000320b6  add 0x1,r28
ram:000320b8  zxh r28
ram:000320ba  LAB_ram_000320ba: mov r28,r11
ram:000320bc  mov r24,r10
ram:000320be  cmp r10,r11
ram:000320c0  bnc 0x000320c6
ram:000320c2  jr 0x00031f4e
ram:000320c6  LAB_ram_000320c6: add 0x1,r29
ram:000320c8  zxh r29
ram:000320ca  mov r29,r17
ram:000320cc  addi -0x14,r17,r0
ram:000320d0  bc 0x000320d6
ram:000320d2  jr 0x00031e7e
ram:000320d6  LAB_ram_000320d6: mov 0x1,r28
ram:000320d8  LAB_ram_000320d8: mov r28,r16
ram:000320da  mov r16,r11
ram:000320dc  zxb r11
ram:000320de  mov r11,r10
ram:000320e0  ld.w 0x88[sp],lp
ram:000320e4  ld.w 0x6c[sp],r29
ram:000320e8  ld.w 0x70[sp],r28
ram:000320ec  ld.w 0x74[sp],r27
ram:000320f0  ld.w 0x78[sp],r26
ram:000320f4  ld.w 0x7c[sp],r25
ram:000320f8  ld.w 0x80[sp],r24
ram:000320fc  ld.w 0x84[sp],r23
ram:00032100  addi 0x8c,sp,sp
ram:00032104  jmp [lp]
*/
