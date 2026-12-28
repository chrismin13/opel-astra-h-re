// FUN_ram_000320c6 @ ram:000320c6  (2018 bytes)

bool FUN_ram_000320c6(uint param_1,undefined4 param_2)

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
          shell_print(&DAT_ram_000c5e04);
        }
        uVar1 = FUN_ram_00039d74(uVar8);
        FUN_ram_000bd96e(&DAT_ram_0104692f,&DAT_ram_000c5e2d,uVar1);
        shell_print(&DAT_ram_0104692f);
        if (uVar8 != 0x13) {
          shell_print(&DAT_ram_000c5e30);
        }
        if ((uVar8 % 3 == 2) || (uVar8 == 0x13)) {
          shell_print(&DAT_ram_000c5e33);
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while (uVar8 < 0x14);
      bVar9 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c5e2c);
      bVar9 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"TaskTime");
    bVar9 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000be4c6(param_2,"tasktime");
    bVar9 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000be4c6(&DAT_ram_000c5e2c,&DAT_ram_01046437);
    if (iVar2 == 0) {
      FUN_ram_0003b58c(&uStack_48);
      FUN_ram_0003b528(&uStack_50);
      uVar1 = FUN_ram_000bf890(uStack_4c);
      uVar4 = FUN_ram_000bf890(uStack_50);
      uVar4 = FUN_ram_000c045e(0x447a0000,uVar4);
      uVar1 = FUN_ram_000c0548(uVar1,uVar4);
      uVar4 = FUN_ram_000bf890(uStack_44);
      uVar5 = FUN_ram_000bf890(uStack_48);
      uVar5 = FUN_ram_000c045e(0x447a0000,uVar5);
      uVar4 = FUN_ram_000c0548(uVar4,uVar5);
      FUN_ram_000bd96e(&DAT_ram_0104692f,"Total Time App  : %5d s %3d ms\r\n",uStack_50 / 1000,
                       uStack_50 % 1000);
      shell_print(&DAT_ram_0104692f);
      FUN_ram_000bd96e(&DAT_ram_0104692f,"Total Time Tasks: %5d s %3d ms\r\n\r\n",uStack_48 / 1000,
                       uStack_48 % 1000);
      shell_print(&DAT_ram_0104692f);
      FUN_ram_000bd96e(&DAT_ram_0104692f,
                       "Name              Time   Calls  Task%%   App%% Max Time\r\n");
      shell_print(&DAT_ram_0104692f);
      uVar6 = 0;
      do {
        FUN_ram_0003b5e6(&uStack_68,uVar6,&iStack_74,&iStack_70,&uStack_58,&uStack_60,&uStack_6c);
        uVar5 = FUN_ram_000bf890(uStack_64);
        uVar3 = FUN_ram_000bf890(uStack_68);
        uVar3 = FUN_ram_000c045e(0x447a0000,uVar3);
        uVar5 = FUN_ram_000c0548(uVar5,uVar3);
        iVar2 = FUN_ram_000c0750(uVar5,0x3f800000);
        if (0 < iVar2) {
          uVar3 = FUN_ram_00039d74(uVar6);
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%-12s",uVar3);
          shell_print(&DAT_ram_0104692f);
          iVar2 = FUN_ram_000c0750(uVar5,0x447a0000);
          if (iVar2 < 0) {
            uVar3 = FUN_ram_00032d3a(uVar5,7,0,auStack_40);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%s us  ",uVar3);
            shell_print(&DAT_ram_0104692f);
          }
          else {
            iVar2 = FUN_ram_000c0750(uVar5,0x4b189680);
            if (iVar2 < 0) {
              uVar3 = FUN_ram_000c0304(uVar5,0x447a0000);
              uVar3 = FUN_ram_00032d3a(uVar3,7,2,auStack_40);
              FUN_ram_000bd96e(&DAT_ram_0104692f,"%s ms  ",uVar3);
              shell_print(&DAT_ram_0104692f);
            }
            else {
              uVar3 = FUN_ram_000c0304(uVar5,0x49742400);
              uVar3 = FUN_ram_00032d3a(uVar3,7,2,auStack_40);
              FUN_ram_000bd96e(&DAT_ram_0104692f,"%s s   ",uVar3);
              shell_print(&DAT_ram_0104692f);
            }
          }
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%6d  ",iStack_70 + iStack_74);
          shell_print(&DAT_ram_0104692f);
          uVar3 = FUN_ram_000c0304(uVar5,uVar4);
          uVar3 = FUN_ram_000c045e(uVar3,0x42c80000);
          uVar3 = FUN_ram_00032d3a(uVar3,4,1,auStack_40);
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%s%%  ",uVar3);
          shell_print(&DAT_ram_0104692f);
          uVar5 = FUN_ram_000c0304(uVar5,uVar1);
          uVar5 = FUN_ram_000c045e(uVar5,0x42c80000);
          uVar5 = FUN_ram_00032d3a(uVar5,4,1,auStack_40);
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%s%%  ",uVar5);
          shell_print(&DAT_ram_0104692f);
          uVar5 = FUN_ram_000bf890(uStack_6c);
          uVar5 = FUN_ram_000c0304(uVar5,0x447a0000);
          uVar5 = FUN_ram_00032d3a(uVar5,7,2,auStack_40);
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%s ms",uVar5);
          shell_print(&DAT_ram_0104692f);
          shell_print(&DAT_ram_000c5e33);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x14);
    }
    else {
      iVar2 = FUN_ram_000be4c6("clear",&DAT_ram_01046437);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c5e28,&DAT_ram_01046437), iVar2 == 0)) {
        FUN_ram_0003b01e();
        shell_print("All timing information cleared!\r\n");
        bVar9 = true;
      }
      else {
        iVar2 = FUN_ram_000be4c6("profile",&DAT_ram_01046437);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c5e2a,&DAT_ram_01046437), iVar2 == 0)) {
          bVar9 = true;
        }
      }
    }
    if (!bVar9) {
      uVar6 = 0;
      do {
        uVar1 = FUN_ram_00039d74(uVar6);
        FUN_ram_000be4b2(&DAT_ram_0104692f,uVar1);
        FUN_ram_0002f0d8(&DAT_ram_0104692f);
        iVar2 = FUN_ram_000be4c6(&DAT_ram_0104692f,&DAT_ram_01046437);
        if (iVar2 == 0) {
          FUN_ram_0003b5e6(&uStack_58,uVar6,auStack_80,auStack_7c,&uStack_48,&uStack_50,auStack_78);
          uVar1 = FUN_ram_000bf890(uStack_54);
          uVar4 = FUN_ram_000bf890(uStack_58);
          uVar4 = FUN_ram_000c045e(0x447a0000,uVar4);
          uVar1 = FUN_ram_000c0548(uVar1,uVar4);
          uVar4 = FUN_ram_00039d74(uVar6);
          FUN_ram_000bd96e(&DAT_ram_0104692f,"%-32s        Time  Perc.   Calls    Max Time\r\n",
                           uVar4);
          shell_print(&DAT_ram_0104692f);
          uVar8 = FUN_ram_0003b71c(uVar6);
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1 & 0xffff) {
            FUN_ram_0003b7a8(uVar6,uVar7,&iStack_74,&uStack_60,&iStack_70,&uStack_6c);
            uVar4 = FUN_ram_000bf890(uStack_5c);
            uVar5 = FUN_ram_000bf890(uStack_60);
            uVar5 = FUN_ram_000c045e(0x447a0000,uVar5);
            uVar4 = FUN_ram_000c0548(uVar4,uVar5);
            iVar2 = FUN_ram_00039d48(iStack_74);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%-32s  ",iVar2 + 4);
            shell_print(&DAT_ram_0104692f);
            uVar5 = FUN_ram_000c0304(uVar4,0x447a0000);
            uVar5 = FUN_ram_00032d3a(uVar5,7,2,auStack_40);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%s ms  ",uVar5);
            shell_print(&DAT_ram_0104692f);
            uVar4 = FUN_ram_000c0304(uVar4,uVar1);
            uVar4 = FUN_ram_000c045e(uVar4,0x42c80000);
            uVar4 = FUN_ram_00032d3a(uVar4,4,1,auStack_40);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%s%%  ",uVar4);
            shell_print(&DAT_ram_0104692f);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%6d  ",iStack_70);
            shell_print(&DAT_ram_0104692f);
            uVar4 = FUN_ram_000bf890(uStack_6c);
            uVar4 = FUN_ram_000c0304(uVar4,0x447a0000);
            uVar4 = FUN_ram_00032d3a(uVar4,7,2,auStack_40);
            FUN_ram_000bd96e(&DAT_ram_0104692f,"%s ms  ",uVar4);
            shell_print(&DAT_ram_0104692f);
            shell_print(&DAT_ram_000c5e33);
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
ram:000320c6  addi -0x8c,sp,sp
ram:000320ca  st.w lp,0x88[sp]
ram:000320ce  st.w r23,0x84[sp]
ram:000320d2  st.w r24,0x80[sp]
ram:000320d6  st.w r25,0x7c[sp]
ram:000320da  st.w r26,0x78[sp]
ram:000320de  st.w r27,0x74[sp]
ram:000320e2  st.w r28,0x70[sp]
ram:000320e6  st.w r29,0x6c[sp]
ram:000320ea  mov r7,r11
ram:000320ec  mov 0x0,r28
ram:000320ee  mov r6,r10
ram:000320f0  cmp 0x3,r10
ram:000320f2  bnc 0x00032100
ram:000320f4  cmp r0,r10
ram:000320f6  be 0x00032150
ram:000320f8  cmp 0x2,r10
ram:000320fa  be 0x0003213e
ram:000320fc  jr 0x0003287a
ram:00032100  LAB_ram_00032100: cmp 0x4,r10
ram:00032102  bc 0x00032112
ram:00032104  be 0x00032124
ram:00032106  cmp 0x5,r10
ram:00032108  bne 0x0003210e
ram:0003210a  jr 0x0003220a
ram:0003210e  LAB_ram_0003210e: jr 0x0003287a
ram:00032112  LAB_ram_00032112: mov r11,r6
ram:00032114  mov 0xc5f20,r7
ram:0003211a  jarl 0x000be4b2,lp
ram:0003211e  mov 0x1,r28
ram:00032120  jr 0x0003287a
ram:00032124  LAB_ram_00032124: mov r11,r6
ram:00032126  mov 0xc5f2c,r7
ram:0003212c  jarl 0x000be4c6,lp
ram:00032130  mov r10,r11
ram:00032132  cmp r0,r11
ram:00032134  setfe r11
ram:00032138  mov r11,r28
ram:0003213a  jr 0x0003287a
ram:0003213e  LAB_ram_0003213e: mov r11,r6
ram:00032140  mov 0xc5e2c,r7
ram:00032146  jarl 0x000be4b2,lp
ram:0003214a  mov 0x1,r28
ram:0003214c  jr 0x0003287a
ram:00032150  LAB_ram_00032150: mov 0xc5e40,r6
ram:00032156  jarl 0x0002efe2,lp
ram:0003215a  mov 0xc5f38,r6
ram:00032160  jarl 0x0002efe2,lp
ram:00032164  mov 0xc5f60,r6
ram:0003216a  jarl 0x0002efe2,lp
ram:0003216e  mov 0xc5e70,r6
ram:00032174  jarl 0x0002efe2,lp
ram:00032178  mov 0xc5e98,r6
ram:0003217e  jarl 0x0002efe2,lp
ram:00032182  mov 0xc5f88,r6
ram:00032188  jarl 0x0002efe2,lp
ram:0003218c  mov 0x0,r29
ram:0003218e  LAB_ram_0003218e: mov 0x3,r16
ram:00032190  mov r29,r15
ram:00032192  divh r16,r15,r17
ram:00032196  cmp r0,r17
ram:00032198  bne 0x000321a4
ram:0003219a  mov 0xc5e04,r6
ram:000321a0  jarl 0x0002efe2,lp
ram:000321a4  LAB_ram_000321a4: mov r29,r14
ram:000321a6  mov r14,r6
ram:000321a8  jarl 0x00039d74,lp
ram:000321ac  mov r10,r8
ram:000321ae  mov 0x104692f,r6
ram:000321b4  mov 0xc5e2d,r7
ram:000321ba  jarl 0x000bd96e,lp
ram:000321be  mov 0x104692f,r6
ram:000321c4  jarl 0x0002efe2,lp
ram:000321c8  mov r29,r13
ram:000321ca  addi -0x13,r13,r0
ram:000321ce  be 0x000321da
ram:000321d0  mov 0xc5e30,r6
ram:000321d6  jarl 0x0002efe2,lp
ram:000321da  LAB_ram_000321da: mov 0x3,r11
ram:000321dc  mov r29,r10
ram:000321de  divh r11,r10,r12
ram:000321e2  cmp 0x2,r12
ram:000321e4  be 0x000321ee
ram:000321e6  mov r29,r17
ram:000321e8  addi -0x13,r17,r0
ram:000321ec  bne 0x000321f8
ram:000321ee  LAB_ram_000321ee: mov 0xc5e33,r6
ram:000321f4  jarl 0x0002efe2,lp
ram:000321f8  LAB_ram_000321f8: add 0x1,r29
ram:000321fa  zxh r29
ram:000321fc  mov r29,r16
ram:000321fe  addi -0x14,r16,r0
ram:00032202  bnc 0x0003218e
ram:00032204  mov 0x1,r28
ram:00032206  jr 0x0003287a
ram:0003220a  LAB_ram_0003220a: mov 0x10463e7,r14
ram:00032210  addi 0x50,r14,r15
ram:00032214  mov r15,r7
ram:00032216  mov 0xc5e2c,r6
ram:0003221c  jarl 0x000be4c6,lp
ram:00032220  cmp r0,r10
ram:00032222  be 0x00032228
ram:00032224  jr 0x00032594
ram:00032228  LAB_ram_00032228: movea 0x44,sp,r6
ram:0003222c  jarl 0x0003b58c,lp
ram:00032230  movea 0x3c,sp,r6
ram:00032234  jarl 0x0003b528,lp
ram:00032238  ld.hu 0x40[sp],r11
ram:0003223c  mov r11,r6
ram:0003223e  jarl 0x000bf890,lp
ram:00032242  mov r10,r29
ram:00032244  ld.w 0x3c[sp],r11
ram:00032248  mov r11,r6
ram:0003224a  jarl 0x000bf890,lp
ram:0003224e  mov r10,r26
ram:00032250  movhi 0x447a,r0,r11
ram:00032254  mov r26,r7
ram:00032256  mov r11,r6
ram:00032258  jarl 0x000c045e,lp
ram:0003225c  mov r10,r26
ram:0003225e  mov r26,r7
ram:00032260  mov r29,r6
ram:00032262  jarl 0x000c0548,lp
ram:00032266  mov r10,r26
ram:00032268  ld.hu 0x48[sp],r11
ram:0003226c  mov r11,r6
ram:0003226e  jarl 0x000bf890,lp
ram:00032272  mov r10,r29
ram:00032274  ld.w 0x44[sp],r11
ram:00032278  mov r11,r6
ram:0003227a  jarl 0x000bf890,lp
ram:0003227e  mov r10,r25
ram:00032280  movhi 0x447a,r0,r11
ram:00032284  mov r25,r7
ram:00032286  mov r11,r6
ram:00032288  jarl 0x000c045e,lp
ram:0003228c  mov r10,r25
ram:0003228e  mov r25,r7
ram:00032290  mov r29,r6
ram:00032292  jarl 0x000c0548,lp
ram:00032296  mov r10,r25
ram:00032298  ld.w 0x3c[sp],r12
ram:0003229c  mov r12,r13
ram:0003229e  movea 0x3e8,r0,r11
ram:000322a2  divu r11,r13,r0
ram:000322a6  mov r13,r8
ram:000322a8  ld.w 0x3c[sp],r16
ram:000322ac  mov r16,r17
ram:000322ae  movea 0x3e8,r0,r15
ram:000322b2  divu r15,r17,r10
ram:000322b6  mov r10,r9
ram:000322b8  mov 0x104692f,r6
ram:000322be  mov 0xc5fa4,r7
ram:000322c4  jarl 0x000bd96e,lp
ram:000322c8  mov 0x104692f,r6
ram:000322ce  jarl 0x0002efe2,lp
ram:000322d2  ld.w 0x44[sp],r13
ram:000322d6  mov r13,r14
ram:000322d8  movea 0x3e8,r0,r12
ram:000322dc  divu r12,r14,r0
ram:000322e0  mov r14,r8
ram:000322e2  ld.w 0x44[sp],r17
ram:000322e6  mov r17,r10
ram:000322e8  movea 0x3e8,r0,r16
ram:000322ec  divu r16,r10,r11
ram:000322f0  mov r11,r9
ram:000322f2  mov 0x104692f,r6
ram:000322f8  mov 0xc5fc8,r7
ram:000322fe  jarl 0x000bd96e,lp
ram:00032302  mov 0x104692f,r6
ram:00032308  jarl 0x0002efe2,lp
ram:0003230c  mov 0x104692f,r6
ram:00032312  mov 0xc5ec0,r7
ram:00032318  jarl 0x000bd96e,lp
ram:0003231c  mov 0x104692f,r6
ram:00032322  jarl 0x0002efe2,lp
ram:00032326  mov 0x0,r27
ram:00032328  LAB_ram_00032328: mov r27,r15
ram:0003232a  mov r15,r7
ram:0003232c  movea 0x34,sp,r14
ram:00032330  st.w r14,0x0[sp]
ram:00032334  movea 0x2c,sp,r13
ram:00032338  st.w r13,0x4[sp]
ram:0003233c  movea 0x20,sp,r12
ram:00032340  st.w r12,0x8[sp]
ram:00032344  movea 0x24,sp,r6
ram:00032348  movea 0x18,sp,r8
ram:0003234c  movea 0x1c,sp,r9
ram:00032350  jarl 0x0003b5e6,lp
ram:00032354  ld.hu 0x28[sp],r11
ram:00032358  mov r11,r6
ram:0003235a  jarl 0x000bf890,lp
ram:0003235e  mov r10,r24
ram:00032360  ld.w 0x24[sp],r11
ram:00032364  mov r11,r6
ram:00032366  jarl 0x000bf890,lp
ram:0003236a  mov r10,r29
ram:0003236c  movhi 0x447a,r0,r11
ram:00032370  mov r29,r7
ram:00032372  mov r11,r6
ram:00032374  jarl 0x000c045e,lp
ram:00032378  mov r10,r29
ram:0003237a  mov r29,r7
ram:0003237c  mov r24,r6
ram:0003237e  jarl 0x000c0548,lp
ram:00032382  mov r10,r29
ram:00032384  movhi 0x3f80,r0,r11
ram:00032388  mov r11,r7
ram:0003238a  mov r29,r6
ram:0003238c  jarl 0x000c0750,lp
ram:00032390  mov r10,r11
ram:00032392  cmp r0,r11
ram:00032394  bgt 0x0003239a
ram:00032396  jr 0x00032582
ram:0003239a  LAB_ram_0003239a: mov r27,r11
ram:0003239c  mov r11,r6
ram:0003239e  jarl 0x00039d74,lp
ram:000323a2  mov r10,r8
ram:000323a4  mov 0x104692f,r6
ram:000323aa  mov 0xc5e08,r7
ram:000323b0  jarl 0x000bd96e,lp
ram:000323b4  mov 0x104692f,r6
ram:000323ba  jarl 0x0002efe2,lp
ram:000323be  movhi 0x447a,r0,r10
ram:000323c2  mov r10,r7
ram:000323c4  mov r29,r6
ram:000323c6  jarl 0x000c0750,lp
ram:000323ca  cmp r0,r10
ram:000323cc  bge 0x000323fa
ram:000323ce  mov r29,r6
ram:000323d0  mov 0x7,r7
ram:000323d2  mov 0x0,r8
ram:000323d4  movea 0x4c,sp,r9
ram:000323d8  jarl 0x00032d3a,lp
ram:000323dc  mov r10,r8
ram:000323de  mov 0x104692f,r6
ram:000323e4  mov 0xc5ddc,r7
ram:000323ea  jarl 0x000bd96e,lp
ram:000323ee  mov 0x104692f,r6
ram:000323f4  jarl 0x0002efe2,lp
ram:000323f8  br 0x00032484
ram:000323fa  LAB_ram_000323fa: mov 0x4b189680,r10
ram:00032400  mov r10,r7
ram:00032402  mov r29,r6
ram:00032404  jarl 0x000c0750,lp
ram:00032408  cmp r0,r10
ram:0003240a  bge 0x00032448
ram:0003240c  movhi 0x447a,r0,r11
ram:00032410  mov r11,r7
ram:00032412  mov r29,r6
ram:00032414  jarl 0x000c0304,lp
ram:00032418  mov r10,r11
ram:0003241a  mov r11,r6
ram:0003241c  mov 0x7,r7
ram:0003241e  mov 0x2,r8
ram:00032420  movea 0x4c,sp,r9
ram:00032424  jarl 0x00032d3a,lp
ram:00032428  mov r10,r11
ram:0003242a  mov r11,r8
ram:0003242c  mov 0x104692f,r6
ram:00032432  mov 0xc5de4,r7
ram:00032438  jarl 0x000bd96e,lp
ram:0003243c  mov 0x104692f,r6
ram:00032442  jarl 0x0002efe2,lp
ram:00032446  br 0x00032484
ram:00032448  LAB_ram_00032448: mov 0x49742400,r11
ram:0003244e  mov r11,r7
ram:00032450  mov r29,r6
ram:00032452  jarl 0x000c0304,lp
ram:00032456  mov r10,r11
ram:00032458  mov r11,r6
ram:0003245a  mov 0x7,r7
ram:0003245c  mov 0x2,r8
ram:0003245e  movea 0x4c,sp,r9
ram:00032462  jarl 0x00032d3a,lp
ram:00032466  mov r10,r11
ram:00032468  mov r11,r8
ram:0003246a  mov 0x104692f,r6
ram:00032470  mov 0xc5dec,r7
ram:00032476  jarl 0x000bd96e,lp
ram:0003247a  mov 0x104692f,r6
ram:00032480  jarl 0x0002efe2,lp
ram:00032484  LAB_ram_00032484: ld.w 0x1c[sp],r10
ram:00032488  ld.w 0x18[sp],r17
ram:0003248c  add r17,r10
ram:0003248e  mov r10,r8
ram:00032490  mov 0x104692f,r6
ram:00032496  mov 0xc5e10,r7
ram:0003249c  jarl 0x000bd96e,lp
ram:000324a0  mov 0x104692f,r6
ram:000324a6  jarl 0x0002efe2,lp
ram:000324aa  mov r25,r7
ram:000324ac  mov r29,r6
ram:000324ae  jarl 0x000c0304,lp
ram:000324b2  mov r10,r11
ram:000324b4  movhi 0x42c8,r0,r12
ram:000324b8  mov r12,r7
ram:000324ba  mov r11,r6
ram:000324bc  jarl 0x000c045e,lp
ram:000324c0  mov r10,r11
ram:000324c2  mov r11,r6
ram:000324c4  mov 0x4,r7
ram:000324c6  mov 0x1,r8
ram:000324c8  movea 0x4c,sp,r9
ram:000324cc  jarl 0x00032d3a,lp
ram:000324d0  mov r10,r11
ram:000324d2  mov r11,r8
ram:000324d4  mov 0x104692f,r6
ram:000324da  mov 0xc5e38,r7
ram:000324e0  jarl 0x000bd96e,lp
ram:000324e4  mov 0x104692f,r6
ram:000324ea  jarl 0x0002efe2,lp
ram:000324ee  mov r26,r7
ram:000324f0  mov r29,r6
ram:000324f2  jarl 0x000c0304,lp
ram:000324f6  mov r10,r11
ram:000324f8  movhi 0x42c8,r0,r12
ram:000324fc  mov r12,r7
ram:000324fe  mov r11,r6
ram:00032500  jarl 0x000c045e,lp
ram:00032504  mov r10,r11
ram:00032506  mov r11,r6
ram:00032508  mov 0x4,r7
ram:0003250a  mov 0x1,r8
ram:0003250c  movea 0x4c,sp,r9
ram:00032510  jarl 0x00032d3a,lp
ram:00032514  mov r10,r11
ram:00032516  mov r11,r8
ram:00032518  mov 0x104692f,r6
ram:0003251e  mov 0xc5e38,r7
ram:00032524  jarl 0x000bd96e,lp
ram:00032528  mov 0x104692f,r6
ram:0003252e  jarl 0x0002efe2,lp
ram:00032532  ld.w 0x20[sp],r11
ram:00032536  mov r11,r6
ram:00032538  jarl 0x000bf890,lp
ram:0003253c  mov r10,r11
ram:0003253e  movhi 0x447a,r0,r12
ram:00032542  mov r12,r7
ram:00032544  mov r11,r6
ram:00032546  jarl 0x000c0304,lp
ram:0003254a  mov r10,r11
ram:0003254c  mov r11,r6
ram:0003254e  mov 0x7,r7
ram:00032550  mov 0x2,r8
ram:00032552  movea 0x4c,sp,r9
ram:00032556  jarl 0x00032d3a,lp
ram:0003255a  mov r10,r11
ram:0003255c  mov r11,r8
ram:0003255e  mov 0x104692f,r6
ram:00032564  mov 0xc5e18,r7
ram:0003256a  jarl 0x000bd96e,lp
ram:0003256e  mov 0x104692f,r6
ram:00032574  jarl 0x0002efe2,lp
ram:00032578  mov 0xc5e33,r6
ram:0003257e  jarl 0x0002efe2,lp
ram:00032582  LAB_ram_00032582: add 0x1,r27
ram:00032584  zxh r27
ram:00032586  mov r27,r16
ram:00032588  addi -0x14,r16,r0
ram:0003258c  bc 0x00032592
ram:0003258e  jr 0x00032328
ram:00032592  LAB_ram_00032592: br 0x00032614
ram:00032594  LAB_ram_00032594: mov 0x10463e7,r14
ram:0003259a  addi 0x50,r14,r15
ram:0003259e  mov r15,r7
ram:000325a0  mov 0xc5e20,r6
ram:000325a6  jarl 0x000be4c6,lp
ram:000325aa  cmp r0,r10
ram:000325ac  be 0x000325c8
ram:000325ae  mov 0x10463e7,r12
ram:000325b4  addi 0x50,r12,r13
ram:000325b8  mov r13,r7
ram:000325ba  mov 0xc5e28,r6
ram:000325c0  jarl 0x000be4c6,lp
ram:000325c4  cmp r0,r10
ram:000325c6  bne 0x000325da
ram:000325c8  LAB_ram_000325c8: jarl 0x0003b01e,lp
ram:000325cc  mov 0xc5efc,r6
ram:000325d2  jarl 0x0002efe2,lp
ram:000325d6  mov 0x1,r28
ram:000325d8  br 0x00032614
ram:000325da  LAB_ram_000325da: mov 0x10463e7,r10
ram:000325e0  addi 0x50,r10,r11
ram:000325e4  mov r11,r7
ram:000325e6  mov 0xc5df4,r6
ram:000325ec  jarl 0x000be4c6,lp
ram:000325f0  mov r10,r11
ram:000325f2  cmp r0,r11
ram:000325f4  be 0x00032612
ram:000325f6  mov 0x10463e7,r16
ram:000325fc  addi 0x50,r16,r17
ram:00032600  mov r17,r7
ram:00032602  mov 0xc5e2a,r6
ram:00032608  jarl 0x000be4c6,lp
ram:0003260c  mov r10,r11
ram:0003260e  cmp r0,r11
ram:00032610  bne 0x00032614
ram:00032612  LAB_ram_00032612: mov 0x1,r28
ram:00032614  LAB_ram_00032614: mov r28,r15
ram:00032616  cmp r0,r15
ram:00032618  be 0x0003261e
ram:0003261a  jr 0x00032878
ram:0003261e  LAB_ram_0003261e: mov 0x0,r29
ram:00032620  LAB_ram_00032620: mov r29,r25
ram:00032622  mov r25,r6
ram:00032624  jarl 0x00039d74,lp
ram:00032628  mov r10,r7
ram:0003262a  mov 0x104692f,r6
ram:00032630  jarl 0x000be4b2,lp
ram:00032634  mov 0x104692f,r6
ram:0003263a  jarl 0x0002f0d8,lp
ram:0003263e  mov 0x10463e7,r13
ram:00032644  addi 0x50,r13,r14
ram:00032648  mov r14,r7
ram:0003264a  mov 0x104692f,r6
ram:00032650  jarl 0x000be4c6,lp
ram:00032654  mov r10,r11
ram:00032656  cmp r0,r11
ram:00032658  be 0x0003265e
ram:0003265a  jr 0x00032868
ram:0003265e  LAB_ram_0003265e: mov r29,r12
ram:00032660  mov r12,r7
ram:00032662  movea 0x44,sp,r11
ram:00032666  st.w r11,0x0[sp]
ram:0003266a  movea 0x3c,sp,r10
ram:0003266e  st.w r10,0x4[sp]
ram:00032672  movea 0x14,sp,r17
ram:00032676  st.w r17,0x8[sp]
ram:0003267a  movea 0x34,sp,r6
ram:0003267e  movea 0xc,sp,r8
ram:00032682  movea 0x10,sp,r9
ram:00032686  jarl 0x0003b5e6,lp
ram:0003268a  ld.hu 0x38[sp],r11
ram:0003268e  mov r11,r6
ram:00032690  jarl 0x000bf890,lp
ram:00032694  mov r10,r28
ram:00032696  ld.w 0x34[sp],r11
ram:0003269a  mov r11,r6
ram:0003269c  jarl 0x000bf890,lp
ram:000326a0  mov r10,r26
ram:000326a2  movhi 0x447a,r0,r11
ram:000326a6  mov r26,r7
ram:000326a8  mov r11,r6
ram:000326aa  jarl 0x000c045e,lp
ram:000326ae  mov r10,r26
ram:000326b0  mov r26,r7
ram:000326b2  mov r28,r6
ram:000326b4  jarl 0x000c0548,lp
ram:000326b8  mov r10,r26
ram:000326ba  mov r29,r16
ram:000326bc  mov r16,r6
ram:000326be  jarl 0x00039d74,lp
ram:000326c2  mov r10,r11
ram:000326c4  mov r11,r8
ram:000326c6  mov 0x104692f,r6
ram:000326cc  mov 0xc5fec,r7
ram:000326d2  jarl 0x000bd96e,lp
ram:000326d6  mov 0x104692f,r6
ram:000326dc  jarl 0x0002efe2,lp
ram:000326e0  mov r25,r6
ram:000326e2  jarl 0x0003b71c,lp
ram:000326e6  mov r10,r11
ram:000326e8  mov r11,r24
ram:000326ea  mov 0x0,r28
ram:000326ec  jr 0x0003285c
ram:000326f0  LAB_ram_000326f0: mov r25,r6
ram:000326f2  mov r28,r15
ram:000326f4  mov r15,r7
ram:000326f6  movea 0x1c,sp,r14
ram:000326fa  st.w r14,0x0[sp]
ram:000326fe  movea 0x20,sp,r13
ram:00032702  st.w r13,0x4[sp]
ram:00032706  movea 0x18,sp,r8
ram:0003270a  movea 0x2c,sp,r9
ram:0003270e  jarl 0x0003b7a8,lp
ram:00032712  ld.hu 0x30[sp],r11
ram:00032716  mov r11,r6
ram:00032718  jarl 0x000bf890,lp
ram:0003271c  mov r10,r23
ram:0003271e  ld.w 0x2c[sp],r11
ram:00032722  mov r11,r6
ram:00032724  jarl 0x000bf890,lp
ram:00032728  mov r10,r27
ram:0003272a  movhi 0x447a,r0,r11
ram:0003272e  mov r27,r7
ram:00032730  mov r11,r6
ram:00032732  jarl 0x000c045e,lp
ram:00032736  mov r10,r27
ram:00032738  mov r27,r7
ram:0003273a  mov r23,r6
ram:0003273c  jarl 0x000c0548,lp
ram:00032740  mov r10,r27
ram:00032742  ld.w 0x18[sp],r6
ram:00032746  jarl 0x00039d48,lp
ram:0003274a  mov r10,r11
ram:0003274c  addi 0x4,r11,r12
ram:00032750  mov r12,r8
ram:00032752  mov 0x104692f,r6
ram:00032758  mov 0xc5dfc,r7
ram:0003275e  jarl 0x000bd96e,lp
ram:00032762  mov 0x104692f,r6
ram:00032768  jarl 0x0002efe2,lp
ram:0003276c  movhi 0x447a,r0,r11
ram:00032770  mov r11,r7
ram:00032772  mov r27,r6
ram:00032774  jarl 0x000c0304,lp
ram:00032778  mov r10,r11
ram:0003277a  mov r11,r6
ram:0003277c  mov 0x7,r7
ram:0003277e  mov 0x2,r8
ram:00032780  movea 0x4c,sp,r9
ram:00032784  jarl 0x00032d3a,lp
ram:00032788  mov r10,r11
ram:0003278a  mov r11,r8
ram:0003278c  mov 0x104692f,r6
ram:00032792  mov 0xc5de4,r7
ram:00032798  jarl 0x000bd96e,lp
ram:0003279c  mov 0x104692f,r6
ram:000327a2  jarl 0x0002efe2,lp
ram:000327a6  mov r26,r7
ram:000327a8  mov r27,r6
ram:000327aa  jarl 0x000c0304,lp
ram:000327ae  mov r10,r11
ram:000327b0  movhi 0x42c8,r0,r12
ram:000327b4  mov r12,r7
ram:000327b6  mov r11,r6
ram:000327b8  jarl 0x000c045e,lp
ram:000327bc  mov r10,r11
ram:000327be  mov r11,r6
ram:000327c0  mov 0x4,r7
ram:000327c2  mov 0x1,r8
ram:000327c4  movea 0x4c,sp,r9
ram:000327c8  jarl 0x00032d3a,lp
ram:000327cc  mov r10,r11
ram:000327ce  mov r11,r8
ram:000327d0  mov 0x104692f,r6
ram:000327d6  mov 0xc5e38,r7
ram:000327dc  jarl 0x000bd96e,lp
ram:000327e0  mov 0x104692f,r6
ram:000327e6  jarl 0x0002efe2,lp
ram:000327ea  ld.w 0x1c[sp],r8
ram:000327ee  mov 0x104692f,r6
ram:000327f4  mov 0xc5e10,r7
ram:000327fa  jarl 0x000bd96e,lp
ram:000327fe  mov 0x104692f,r6
ram:00032804  jarl 0x0002efe2,lp
ram:00032808  ld.w 0x20[sp],r11
ram:0003280c  mov r11,r6
ram:0003280e  jarl 0x000bf890,lp
ram:00032812  mov r10,r11
ram:00032814  movhi 0x447a,r0,r12
ram:00032818  mov r12,r7
ram:0003281a  mov r11,r6
ram:0003281c  jarl 0x000c0304,lp
ram:00032820  mov r10,r11
ram:00032822  mov r11,r6
ram:00032824  mov 0x7,r7
ram:00032826  mov 0x2,r8
ram:00032828  movea 0x4c,sp,r9
ram:0003282c  jarl 0x00032d3a,lp
ram:00032830  mov r10,r11
ram:00032832  mov r11,r8
ram:00032834  mov 0x104692f,r6
ram:0003283a  mov 0xc5de4,r7
ram:00032840  jarl 0x000bd96e,lp
ram:00032844  mov 0x104692f,r6
ram:0003284a  jarl 0x0002efe2,lp
ram:0003284e  mov 0xc5e33,r6
ram:00032854  jarl 0x0002efe2,lp
ram:00032858  add 0x1,r28
ram:0003285a  zxh r28
ram:0003285c  LAB_ram_0003285c: mov r28,r11
ram:0003285e  mov r24,r10
ram:00032860  cmp r10,r11
ram:00032862  bnc 0x00032868
ram:00032864  jr 0x000326f0
ram:00032868  LAB_ram_00032868: add 0x1,r29
ram:0003286a  zxh r29
ram:0003286c  mov r29,r17
ram:0003286e  addi -0x14,r17,r0
ram:00032872  bc 0x00032878
ram:00032874  jr 0x00032620
ram:00032878  LAB_ram_00032878: mov 0x1,r28
ram:0003287a  LAB_ram_0003287a: mov r28,r16
ram:0003287c  mov r16,r11
ram:0003287e  zxb r11
ram:00032880  mov r11,r10
ram:00032882  ld.w 0x88[sp],lp
ram:00032886  ld.w 0x6c[sp],r29
ram:0003288a  ld.w 0x70[sp],r28
ram:0003288e  ld.w 0x74[sp],r27
ram:00032892  ld.w 0x78[sp],r26
ram:00032896  ld.w 0x7c[sp],r25
ram:0003289a  ld.w 0x80[sp],r24
ram:0003289e  ld.w 0x84[sp],r23
ram:000328a2  addi 0x8c,sp,sp
ram:000328a6  jmp [lp]
*/
