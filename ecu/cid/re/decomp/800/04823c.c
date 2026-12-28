// Txt_ApplyEscape @ ram:0004823c  (852 bytes)

/* drawing pass: all ESC[..m codes */

uint Txt_ApplyEscape(int *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uStack_1a;
  
  param_2 = param_2 & 0xffff;
  iVar4 = param_2 * 2;
  uVar1 = *(ushort *)(param_1[1] + iVar4 + 4);
  uVar7 = 2;
  if (uVar1 < 99) {
    if (uVar1 == 0x30) {
      *(undefined1 *)((int)param_1 + 0x37) = 0;
      *(undefined1 *)(param_1 + 0xe) = 0;
      *(undefined1 *)((int)param_1 + 0x39) = 0;
      if ((char)param_1[0xd] != '\0') {
        uVar3 = Txt_StyleLetter(param_1 + 0x14);
        Txt_StyleSetLetter(param_1 + 0xd,uVar3);
      }
      if (*(char *)((int)param_1 + 0x35) != '\0') {
        iVar5 = param_1[1];
        *(undefined1 *)(param_1 + 0x11) = 1;
        param_1[0xf] = param_1[0x16];
        iVar4 = Txt_IndexOf(iVar5 + iVar4 + 4,0x6d);
        Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 2 & 0xffff,0);
      }
    }
    else if (uVar1 == 0x31) {
      *(bool *)((int)param_1 + 0x37) = *(char *)((int)param_1 + 0x37) == '\0';
    }
    else if (uVar1 == 0x34) {
      *(bool *)(param_1 + 0xe) = (char)param_1[0xe] == '\0';
    }
    else if (uVar1 == 0x35) {
      *(bool *)((int)param_1 + 0x39) = *(char *)((int)param_1 + 0x39) == '\0';
    }
  }
  else if (uVar1 < 0x70) {
    if (uVar1 == 99) {
      if (*(char *)((int)param_1 + 0x35) != '\0') {
        uVar7 = 3;
        iVar5 = param_1[1];
        param_1[0xf] = 0;
        *(undefined1 *)(param_1 + 0x11) = 1;
        iVar4 = Txt_IndexOf(iVar5 + iVar4 + 6,0x6d);
        Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
      }
    }
    else if (uVar1 == 0x66) {
      if ((char)param_1[0xd] != '\0') {
        iVar4 = Txt_ParseFontSize(param_1,param_2 + 3 & 0xffff);
        uVar7 = iVar4 + 3U & 0xffff;
      }
    }
    else if ((uVar1 == 0x6c) && (*(char *)((int)param_1 + 0x35) != '\0')) {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 1;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = Txt_IndexOf(iVar5 + iVar4 + 6,0x6d);
      Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if (uVar1 == 0x70) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      iVar4 = Txt_ParseNumber(param_1,param_2 + 3 & 0xffff,&uStack_1a);
      uVar7 = iVar4 + 3U & 0xffff;
      if (iVar4 != 0) {
        *(undefined1 *)((int)param_1 + 0x47) = 1;
        iVar5 = *param_1;
        uVar6 = (uint)uStack_1a;
        iVar4 = GUI_GetDispPosX();
        if ((int)uVar6 < iVar4 - *(short *)(iVar5 + 0x10)) {
          iVar4 = *param_1;
          sVar2 = GUI_GetDispPosX();
          uStack_1a = sVar2 - *(short *)(iVar4 + 0x10);
        }
        *(ushort *)((int)param_1 + 0x4a) = uStack_1a;
        iVar5 = param_1[1];
        iVar4 = Txt_IndexOf((uVar7 + param_2) * 2 + iVar5,0x6d);
        Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
      }
    }
  }
  else if (uVar1 == 0x72) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 2;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = Txt_IndexOf(iVar5 + iVar4 + 6,0x6d);
      Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if ((uVar1 == 0x74) && (*(char *)((int)param_1 + 0x35) != '\0')) {
    iVar4 = Txt_ParseTab(param_1,param_2 + 3 & 0xffff);
    iVar5 = param_1[1];
    uVar7 = iVar4 + 3U & 0xffff;
    iVar4 = Txt_IndexOf((uVar7 + param_2) * 2 + iVar5,0x6d);
    Txt_DrawRun(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
  }
  iVar4 = Txt_IndexOf(param_1[1] + (uVar7 + param_2) * 2,0x6d);
  return iVar4 + uVar7 & 0xffff;
}


/* ---- disassembly ----
ram:0004823c  addi -0x20,sp,sp
ram:00048240  st.w lp,0x1c[sp]
ram:00048244  st.w r27,0x10[sp]
ram:00048248  mov r7,r27
ram:0004824a  zxh r27
ram:0004824c  mov r27,r17
ram:0004824e  st.w r25,0x18[sp]
ram:00048252  st.w r26,0x14[sp]
ram:00048256  st.w r28,0xc[sp]
ram:0004825a  st.w r29,0x8[sp]
ram:0004825e  mov r6,r29
ram:00048260  ld.w 0x4[r29],r15
ram:00048264  mov r17,r16
ram:00048266  shl 0x1,r16
ram:00048268  mov r16,r26
ram:0004826a  add r26,r15
ram:0004826c  ld.hu 0x4[r15],r10
ram:00048270  addi 0x4,r15,r14
ram:00048274  mov 0x2,r28
ram:00048276  addi -0x63,r10,r0
ram:0004827a  bc 0x00048298
ram:0004827c  addi -0x30,r10,r0
ram:00048280  be 0x000482da
ram:00048282  addi -0x31,r10,r0
ram:00048286  be 0x0004834c
ram:00048288  addi -0x34,r10,r0
ram:0004828c  be 0x0004835e
ram:0004828e  addi -0x35,r10,r0
ram:00048292  be 0x00048370
ram:00048294  jr 0x0004855a
ram:00048298  LAB_ram_00048298: addi -0x70,r10,r0
ram:0004829c  bc 0x000482b8
ram:0004829e  addi -0x63,r10,r0
ram:000482a2  bne 0x000482a8
ram:000482a4  jr 0x0004843e
ram:000482a8  LAB_ram_000482a8: addi -0x66,r10,r0
ram:000482ac  be 0x00048382
ram:000482ae  addi -0x6c,r10,r0
ram:000482b2  be 0x000483a4
ram:000482b4  jr 0x0004855a
ram:000482b8  LAB_ram_000482b8: addi -0x70,r10,r0
ram:000482bc  bne 0x000482c2
ram:000482be  jr 0x00048488
ram:000482c2  LAB_ram_000482c2: addi -0x72,r10,r0
ram:000482c6  bne 0x000482cc
ram:000482c8  jr 0x000483f0
ram:000482cc  LAB_ram_000482cc: addi -0x74,r10,r0
ram:000482d0  bne 0x000482d6
ram:000482d2  jr 0x00048512
ram:000482d6  LAB_ram_000482d6: jr 0x0004855a
ram:000482da  LAB_ram_000482da: ld.bu 0x34[r29],r13
ram:000482de  st.b r0,0x37[r29]
ram:000482e2  st.b r0,0x38[r29]
ram:000482e6  st.b r0,0x39[r29]
ram:000482ea  cmp r0,r13
ram:000482ec  be 0x00048300
ram:000482ee  movea 0x50,r29,r6
ram:000482f2  jarl 0x00049800,lp
ram:000482f6  mov r10,r7
ram:000482f8  movea 0x34,r29,r6
ram:000482fc  jarl 0x0004982c,lp
ram:00048300  LAB_ram_00048300: ld.bu 0x35[r29],r12
ram:00048304  cmp r0,r12
ram:00048306  bne 0x0004830c
ram:00048308  jr 0x0004855a
ram:0004830c  LAB_ram_0004830c: ld.w 0x58[r29],r11
ram:00048310  ld.w 0x4[r29],r25
ram:00048314  mov 0x1,r10
ram:00048316  st.b r10,0x44[r29]
ram:0004831a  st.w r11,0x3c[r29]
ram:0004831e  mov r25,r17
ram:00048320  add r26,r17
ram:00048322  addi 0x4,r17,r6
ram:00048326  movea 0x6d,r0,r7
ram:0004832a  jarl 0x00047c72,lp
ram:0004832e  movea 0x18,r29,r6
ram:00048332  movea 0x34,r29,r7
ram:00048336  mov r25,r8
ram:00048338  add r27,r10
ram:0004833a  addi 0x2,r10,r9
ram:0004833e  zxh r9
ram:00048340  st.w r0,0x0[sp]
ram:00048344  jarl 0x00049854,lp
ram:00048348  jr 0x0004855a
ram:0004834c  LAB_ram_0004834c: ld.bu 0x37[r29],r16
ram:00048350  cmp r0,r16
ram:00048352  setfe r17
ram:00048356  st.b r17,0x37[r29]
ram:0004835a  jr 0x0004855a
ram:0004835e  LAB_ram_0004835e: ld.bu 0x38[r29],r14
ram:00048362  cmp r0,r14
ram:00048364  setfe r15
ram:00048368  st.b r15,0x38[r29]
ram:0004836c  jr 0x0004855a
ram:00048370  LAB_ram_00048370: ld.bu 0x39[r29],r12
ram:00048374  cmp r0,r12
ram:00048376  setfe r13
ram:0004837a  st.b r13,0x39[r29]
ram:0004837e  jr 0x0004855a
ram:00048382  LAB_ram_00048382: ld.bu 0x34[r29],r11
ram:00048386  cmp r0,r11
ram:00048388  bne 0x0004838e
ram:0004838a  jr 0x0004855a
ram:0004838e  LAB_ram_0004838e: add 0x1,r28
ram:00048390  mov r29,r6
ram:00048392  addi 0x3,r27,r7
ram:00048396  zxh r7
ram:00048398  jarl 0x00048148,lp
ram:0004839c  add r10,r28
ram:0004839e  zxh r28
ram:000483a0  jr 0x0004855a
ram:000483a4  LAB_ram_000483a4: ld.bu 0x35[r29],r14
ram:000483a8  cmp r0,r14
ram:000483aa  bne 0x000483b0
ram:000483ac  jr 0x0004855a
ram:000483b0  LAB_ram_000483b0: add 0x1,r28
ram:000483b2  zxh r28
ram:000483b4  ld.w 0x4[r29],r25
ram:000483b8  mov 0x1,r13
ram:000483ba  st.w r13,0x3c[r29]
ram:000483be  st.b r13,0x44[r29]
ram:000483c2  mov r25,r11
ram:000483c4  add r26,r11
ram:000483c6  addi 0x6,r11,r6
ram:000483ca  movea 0x6d,r0,r7
ram:000483ce  jarl 0x00047c72,lp
ram:000483d2  movea 0x18,r29,r6
ram:000483d6  movea 0x34,r29,r7
ram:000483da  mov r25,r8
ram:000483dc  add r27,r10
ram:000483de  addi 0x3,r10,r9
ram:000483e2  zxh r9
ram:000483e4  st.w r0,0x0[sp]
ram:000483e8  jarl 0x00049854,lp
ram:000483ec  jr 0x0004855a
ram:000483f0  LAB_ram_000483f0: ld.bu 0x35[r29],r11
ram:000483f4  cmp r0,r11
ram:000483f6  bne 0x000483fc
ram:000483f8  jr 0x0004855a
ram:000483fc  LAB_ram_000483fc: add 0x1,r28
ram:000483fe  zxh r28
ram:00048400  mov 0x2,r10
ram:00048402  ld.w 0x4[r29],r25
ram:00048406  st.w r10,0x3c[r29]
ram:0004840a  mov 0x1,r17
ram:0004840c  st.b r17,0x44[r29]
ram:00048410  mov r25,r16
ram:00048412  add r26,r16
ram:00048414  addi 0x6,r16,r6
ram:00048418  movea 0x6d,r0,r7
ram:0004841c  jarl 0x00047c72,lp
ram:00048420  movea 0x18,r29,r6
ram:00048424  movea 0x34,r29,r7
ram:00048428  mov r25,r8
ram:0004842a  add r27,r10
ram:0004842c  addi 0x3,r10,r9
ram:00048430  zxh r9
ram:00048432  st.w r0,0x0[sp]
ram:00048436  jarl 0x00049854,lp
ram:0004843a  jr 0x0004855a
ram:0004843e  LAB_ram_0004843e: ld.bu 0x35[r29],r16
ram:00048442  cmp r0,r16
ram:00048444  bne 0x0004844a
ram:00048446  jr 0x0004855a
ram:0004844a  LAB_ram_0004844a: add 0x1,r28
ram:0004844c  zxh r28
ram:0004844e  ld.w 0x4[r29],r25
ram:00048452  st.w r0,0x3c[r29]
ram:00048456  mov 0x1,r15
ram:00048458  st.b r15,0x44[r29]
ram:0004845c  mov r25,r14
ram:0004845e  add r26,r14
ram:00048460  addi 0x6,r14,r6
ram:00048464  movea 0x6d,r0,r7
ram:00048468  jarl 0x00047c72,lp
ram:0004846c  movea 0x18,r29,r6
ram:00048470  movea 0x34,r29,r7
ram:00048474  mov r25,r8
ram:00048476  add r27,r10
ram:00048478  addi 0x3,r10,r9
ram:0004847c  zxh r9
ram:0004847e  st.w r0,0x0[sp]
ram:00048482  jarl 0x00049854,lp
ram:00048486  br 0x0004855a
ram:00048488  LAB_ram_00048488: ld.bu 0x35[r29],r14
ram:0004848c  cmp r0,r14
ram:0004848e  be 0x0004855a
ram:00048490  add 0x1,r28
ram:00048492  mov r29,r6
ram:00048494  addi 0x3,r27,r7
ram:00048498  zxh r7
ram:0004849a  movea 0x6,sp,r8
ram:0004849e  jarl 0x00047e7c,lp
ram:000484a2  add r10,r28
ram:000484a4  zxh r28
ram:000484a6  cmp r0,r10
ram:000484a8  be 0x0004855a
ram:000484aa  mov 0x1,r14
ram:000484ac  st.b r14,0x47[r29]
ram:000484b0  ld.w 0x0[r29],r26
ram:000484b4  ld.hu 0x6[sp],r25
ram:000484b8  jarl 0x000b0d9a,lp
ram:000484bc  ld.h 0x10[r26],r26
ram:000484c0  sub r26,r10
ram:000484c2  cmp r10,r25
ram:000484c4  blt 0x000484cc
ram:000484c6  ld.hu 0x6[sp],r10
ram:000484ca  br 0x000484da
ram:000484cc  LAB_ram_000484cc: ld.w 0x0[r29],r26
ram:000484d0  jarl 0x000b0d9a,lp
ram:000484d4  ld.h 0x10[r26],r26
ram:000484d8  sub r26,r10
ram:000484da  LAB_ram_000484da: st.h r10,0x6[sp]
ram:000484de  st.h r10,0x4a[r29]
ram:000484e2  ld.w 0x4[r29],r25
ram:000484e6  mov r28,r26
ram:000484e8  add r27,r26
ram:000484ea  mov r26,r6
ram:000484ec  shl 0x1,r6
ram:000484ee  add r25,r6
ram:000484f0  movea 0x6d,r0,r7
ram:000484f4  jarl 0x00047c72,lp
ram:000484f8  movea 0x18,r29,r6
ram:000484fc  movea 0x34,r29,r7
ram:00048500  mov r25,r8
ram:00048502  mov r10,r9
ram:00048504  add r26,r9
ram:00048506  zxh r9
ram:00048508  st.w r0,0x0[sp]
ram:0004850c  jarl 0x00049854,lp
ram:00048510  br 0x0004855a
ram:00048512  LAB_ram_00048512: ld.bu 0x35[r29],r11
ram:00048516  cmp r0,r11
ram:00048518  be 0x0004855a
ram:0004851a  add 0x1,r28
ram:0004851c  mov r29,r6
ram:0004851e  addi 0x3,r27,r7
ram:00048522  zxh r7
ram:00048524  jarl 0x00047ec8,lp
ram:00048528  ld.w 0x4[r29],r25
ram:0004852c  add r10,r28
ram:0004852e  zxh r28
ram:00048530  mov r28,r26
ram:00048532  add r27,r26
ram:00048534  mov r26,r6
ram:00048536  shl 0x1,r6
ram:00048538  add r25,r6
ram:0004853a  movea 0x6d,r0,r7
ram:0004853e  jarl 0x00047c72,lp
ram:00048542  movea 0x18,r29,r6
ram:00048546  movea 0x34,r29,r7
ram:0004854a  mov r25,r8
ram:0004854c  mov r10,r9
ram:0004854e  add r26,r9
ram:00048550  zxh r9
ram:00048552  st.w r0,0x0[sp]
ram:00048556  jarl 0x00049854,lp
ram:0004855a  LAB_ram_0004855a: ld.w 0x4[r29],r6
ram:0004855e  mov r28,r12
ram:00048560  add r27,r12
ram:00048562  shl 0x1,r12
ram:00048564  add r12,r6
ram:00048566  movea 0x6d,r0,r7
ram:0004856a  jarl 0x00047c72,lp
ram:0004856e  ld.w 0x10[sp],r27
ram:00048572  ld.w 0x1c[sp],lp
ram:00048576  ld.w 0x8[sp],r29
ram:0004857a  add r28,r10
ram:0004857c  ld.w 0xc[sp],r28
ram:00048580  ld.w 0x14[sp],r26
ram:00048584  ld.w 0x18[sp],r25
ram:00048588  zxh r10
ram:0004858a  addi 0x20,sp,sp
ram:0004858e  jmp [lp]
*/
