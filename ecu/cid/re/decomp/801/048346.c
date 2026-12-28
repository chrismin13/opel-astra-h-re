// Txt_ApplyEscape @ ram:00048346  (852 bytes)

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
ram:00048346  addi -0x20,sp,sp
ram:0004834a  st.w lp,0x1c[sp]
ram:0004834e  st.w r27,0x10[sp]
ram:00048352  mov r7,r27
ram:00048354  zxh r27
ram:00048356  mov r27,r17
ram:00048358  st.w r25,0x18[sp]
ram:0004835c  st.w r26,0x14[sp]
ram:00048360  st.w r28,0xc[sp]
ram:00048364  st.w r29,0x8[sp]
ram:00048368  mov r6,r29
ram:0004836a  ld.w 0x4[r29],r15
ram:0004836e  mov r17,r16
ram:00048370  shl 0x1,r16
ram:00048372  mov r16,r26
ram:00048374  add r26,r15
ram:00048376  ld.hu 0x4[r15],r10
ram:0004837a  addi 0x4,r15,r14
ram:0004837e  mov 0x2,r28
ram:00048380  addi -0x63,r10,r0
ram:00048384  bc 0x000483a2
ram:00048386  addi -0x30,r10,r0
ram:0004838a  be 0x000483e4
ram:0004838c  addi -0x31,r10,r0
ram:00048390  be 0x00048456
ram:00048392  addi -0x34,r10,r0
ram:00048396  be 0x00048468
ram:00048398  addi -0x35,r10,r0
ram:0004839c  be 0x0004847a
ram:0004839e  jr 0x00048664
ram:000483a2  LAB_ram_000483a2: addi -0x70,r10,r0
ram:000483a6  bc 0x000483c2
ram:000483a8  addi -0x63,r10,r0
ram:000483ac  bne 0x000483b2
ram:000483ae  jr 0x00048548
ram:000483b2  LAB_ram_000483b2: addi -0x66,r10,r0
ram:000483b6  be 0x0004848c
ram:000483b8  addi -0x6c,r10,r0
ram:000483bc  be 0x000484ae
ram:000483be  jr 0x00048664
ram:000483c2  LAB_ram_000483c2: addi -0x70,r10,r0
ram:000483c6  bne 0x000483cc
ram:000483c8  jr 0x00048592
ram:000483cc  LAB_ram_000483cc: addi -0x72,r10,r0
ram:000483d0  bne 0x000483d6
ram:000483d2  jr 0x000484fa
ram:000483d6  LAB_ram_000483d6: addi -0x74,r10,r0
ram:000483da  bne 0x000483e0
ram:000483dc  jr 0x0004861c
ram:000483e0  LAB_ram_000483e0: jr 0x00048664
ram:000483e4  LAB_ram_000483e4: ld.bu 0x34[r29],r13
ram:000483e8  st.b r0,0x37[r29]
ram:000483ec  st.b r0,0x38[r29]
ram:000483f0  st.b r0,0x39[r29]
ram:000483f4  cmp r0,r13
ram:000483f6  be 0x0004840a
ram:000483f8  movea 0x50,r29,r6
ram:000483fc  jarl 0x0004990a,lp
ram:00048400  mov r10,r7
ram:00048402  movea 0x34,r29,r6
ram:00048406  jarl 0x00049936,lp
ram:0004840a  LAB_ram_0004840a: ld.bu 0x35[r29],r12
ram:0004840e  cmp r0,r12
ram:00048410  bne 0x00048416
ram:00048412  jr 0x00048664
ram:00048416  LAB_ram_00048416: ld.w 0x58[r29],r11
ram:0004841a  ld.w 0x4[r29],r25
ram:0004841e  mov 0x1,r10
ram:00048420  st.b r10,0x44[r29]
ram:00048424  st.w r11,0x3c[r29]
ram:00048428  mov r25,r17
ram:0004842a  add r26,r17
ram:0004842c  addi 0x4,r17,r6
ram:00048430  movea 0x6d,r0,r7
ram:00048434  jarl 0x00047d7c,lp
ram:00048438  movea 0x18,r29,r6
ram:0004843c  movea 0x34,r29,r7
ram:00048440  mov r25,r8
ram:00048442  add r27,r10
ram:00048444  addi 0x2,r10,r9
ram:00048448  zxh r9
ram:0004844a  st.w r0,0x0[sp]
ram:0004844e  jarl 0x0004995e,lp
ram:00048452  jr 0x00048664
ram:00048456  LAB_ram_00048456: ld.bu 0x37[r29],r16
ram:0004845a  cmp r0,r16
ram:0004845c  setfe r17
ram:00048460  st.b r17,0x37[r29]
ram:00048464  jr 0x00048664
ram:00048468  LAB_ram_00048468: ld.bu 0x38[r29],r14
ram:0004846c  cmp r0,r14
ram:0004846e  setfe r15
ram:00048472  st.b r15,0x38[r29]
ram:00048476  jr 0x00048664
ram:0004847a  LAB_ram_0004847a: ld.bu 0x39[r29],r12
ram:0004847e  cmp r0,r12
ram:00048480  setfe r13
ram:00048484  st.b r13,0x39[r29]
ram:00048488  jr 0x00048664
ram:0004848c  LAB_ram_0004848c: ld.bu 0x34[r29],r11
ram:00048490  cmp r0,r11
ram:00048492  bne 0x00048498
ram:00048494  jr 0x00048664
ram:00048498  LAB_ram_00048498: add 0x1,r28
ram:0004849a  mov r29,r6
ram:0004849c  addi 0x3,r27,r7
ram:000484a0  zxh r7
ram:000484a2  jarl 0x00048252,lp
ram:000484a6  add r10,r28
ram:000484a8  zxh r28
ram:000484aa  jr 0x00048664
ram:000484ae  LAB_ram_000484ae: ld.bu 0x35[r29],r14
ram:000484b2  cmp r0,r14
ram:000484b4  bne 0x000484ba
ram:000484b6  jr 0x00048664
ram:000484ba  LAB_ram_000484ba: add 0x1,r28
ram:000484bc  zxh r28
ram:000484be  ld.w 0x4[r29],r25
ram:000484c2  mov 0x1,r13
ram:000484c4  st.w r13,0x3c[r29]
ram:000484c8  st.b r13,0x44[r29]
ram:000484cc  mov r25,r11
ram:000484ce  add r26,r11
ram:000484d0  addi 0x6,r11,r6
ram:000484d4  movea 0x6d,r0,r7
ram:000484d8  jarl 0x00047d7c,lp
ram:000484dc  movea 0x18,r29,r6
ram:000484e0  movea 0x34,r29,r7
ram:000484e4  mov r25,r8
ram:000484e6  add r27,r10
ram:000484e8  addi 0x3,r10,r9
ram:000484ec  zxh r9
ram:000484ee  st.w r0,0x0[sp]
ram:000484f2  jarl 0x0004995e,lp
ram:000484f6  jr 0x00048664
ram:000484fa  LAB_ram_000484fa: ld.bu 0x35[r29],r11
ram:000484fe  cmp r0,r11
ram:00048500  bne 0x00048506
ram:00048502  jr 0x00048664
ram:00048506  LAB_ram_00048506: add 0x1,r28
ram:00048508  zxh r28
ram:0004850a  mov 0x2,r10
ram:0004850c  ld.w 0x4[r29],r25
ram:00048510  st.w r10,0x3c[r29]
ram:00048514  mov 0x1,r17
ram:00048516  st.b r17,0x44[r29]
ram:0004851a  mov r25,r16
ram:0004851c  add r26,r16
ram:0004851e  addi 0x6,r16,r6
ram:00048522  movea 0x6d,r0,r7
ram:00048526  jarl 0x00047d7c,lp
ram:0004852a  movea 0x18,r29,r6
ram:0004852e  movea 0x34,r29,r7
ram:00048532  mov r25,r8
ram:00048534  add r27,r10
ram:00048536  addi 0x3,r10,r9
ram:0004853a  zxh r9
ram:0004853c  st.w r0,0x0[sp]
ram:00048540  jarl 0x0004995e,lp
ram:00048544  jr 0x00048664
ram:00048548  LAB_ram_00048548: ld.bu 0x35[r29],r16
ram:0004854c  cmp r0,r16
ram:0004854e  bne 0x00048554
ram:00048550  jr 0x00048664
ram:00048554  LAB_ram_00048554: add 0x1,r28
ram:00048556  zxh r28
ram:00048558  ld.w 0x4[r29],r25
ram:0004855c  st.w r0,0x3c[r29]
ram:00048560  mov 0x1,r15
ram:00048562  st.b r15,0x44[r29]
ram:00048566  mov r25,r14
ram:00048568  add r26,r14
ram:0004856a  addi 0x6,r14,r6
ram:0004856e  movea 0x6d,r0,r7
ram:00048572  jarl 0x00047d7c,lp
ram:00048576  movea 0x18,r29,r6
ram:0004857a  movea 0x34,r29,r7
ram:0004857e  mov r25,r8
ram:00048580  add r27,r10
ram:00048582  addi 0x3,r10,r9
ram:00048586  zxh r9
ram:00048588  st.w r0,0x0[sp]
ram:0004858c  jarl 0x0004995e,lp
ram:00048590  br 0x00048664
ram:00048592  LAB_ram_00048592: ld.bu 0x35[r29],r14
ram:00048596  cmp r0,r14
ram:00048598  be 0x00048664
ram:0004859a  add 0x1,r28
ram:0004859c  mov r29,r6
ram:0004859e  addi 0x3,r27,r7
ram:000485a2  zxh r7
ram:000485a4  movea 0x6,sp,r8
ram:000485a8  jarl 0x00047f86,lp
ram:000485ac  add r10,r28
ram:000485ae  zxh r28
ram:000485b0  cmp r0,r10
ram:000485b2  be 0x00048664
ram:000485b4  mov 0x1,r14
ram:000485b6  st.b r14,0x47[r29]
ram:000485ba  ld.w 0x0[r29],r26
ram:000485be  ld.hu 0x6[sp],r25
ram:000485c2  jarl 0x000b1c4a,lp
ram:000485c6  ld.h 0x10[r26],r26
ram:000485ca  sub r26,r10
ram:000485cc  cmp r10,r25
ram:000485ce  blt 0x000485d6
ram:000485d0  ld.hu 0x6[sp],r10
ram:000485d4  br 0x000485e4
ram:000485d6  LAB_ram_000485d6: ld.w 0x0[r29],r26
ram:000485da  jarl 0x000b1c4a,lp
ram:000485de  ld.h 0x10[r26],r26
ram:000485e2  sub r26,r10
ram:000485e4  LAB_ram_000485e4: st.h r10,0x6[sp]
ram:000485e8  st.h r10,0x4a[r29]
ram:000485ec  ld.w 0x4[r29],r25
ram:000485f0  mov r28,r26
ram:000485f2  add r27,r26
ram:000485f4  mov r26,r6
ram:000485f6  shl 0x1,r6
ram:000485f8  add r25,r6
ram:000485fa  movea 0x6d,r0,r7
ram:000485fe  jarl 0x00047d7c,lp
ram:00048602  movea 0x18,r29,r6
ram:00048606  movea 0x34,r29,r7
ram:0004860a  mov r25,r8
ram:0004860c  mov r10,r9
ram:0004860e  add r26,r9
ram:00048610  zxh r9
ram:00048612  st.w r0,0x0[sp]
ram:00048616  jarl 0x0004995e,lp
ram:0004861a  br 0x00048664
ram:0004861c  LAB_ram_0004861c: ld.bu 0x35[r29],r11
ram:00048620  cmp r0,r11
ram:00048622  be 0x00048664
ram:00048624  add 0x1,r28
ram:00048626  mov r29,r6
ram:00048628  addi 0x3,r27,r7
ram:0004862c  zxh r7
ram:0004862e  jarl 0x00047fd2,lp
ram:00048632  ld.w 0x4[r29],r25
ram:00048636  add r10,r28
ram:00048638  zxh r28
ram:0004863a  mov r28,r26
ram:0004863c  add r27,r26
ram:0004863e  mov r26,r6
ram:00048640  shl 0x1,r6
ram:00048642  add r25,r6
ram:00048644  movea 0x6d,r0,r7
ram:00048648  jarl 0x00047d7c,lp
ram:0004864c  movea 0x18,r29,r6
ram:00048650  movea 0x34,r29,r7
ram:00048654  mov r25,r8
ram:00048656  mov r10,r9
ram:00048658  add r26,r9
ram:0004865a  zxh r9
ram:0004865c  st.w r0,0x0[sp]
ram:00048660  jarl 0x0004995e,lp
ram:00048664  LAB_ram_00048664: ld.w 0x4[r29],r6
ram:00048668  mov r28,r12
ram:0004866a  add r27,r12
ram:0004866c  shl 0x1,r12
ram:0004866e  add r12,r6
ram:00048670  movea 0x6d,r0,r7
ram:00048674  jarl 0x00047d7c,lp
ram:00048678  ld.w 0x10[sp],r27
ram:0004867c  ld.w 0x1c[sp],lp
ram:00048680  ld.w 0x8[sp],r29
ram:00048684  add r28,r10
ram:00048686  ld.w 0xc[sp],r28
ram:0004868a  ld.w 0x14[sp],r26
ram:0004868e  ld.w 0x18[sp],r25
ram:00048692  zxh r10
ram:00048694  addi 0x20,sp,sp
ram:00048698  jmp [lp]
*/
