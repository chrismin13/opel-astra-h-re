// FUN_ram_0004a7dc @ ram:0004a7dc  (852 bytes)

uint FUN_ram_0004a7dc(int *param_1,uint param_2)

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
        uVar3 = FUN_ram_0004bd52(param_1 + 0x14);
        FUN_ram_0004bd7e(param_1 + 0xd,uVar3);
      }
      if (*(char *)((int)param_1 + 0x35) != '\0') {
        iVar5 = param_1[1];
        *(undefined1 *)(param_1 + 0x11) = 1;
        param_1[0xf] = param_1[0x16];
        iVar4 = FUN_ram_0004a2b4(iVar5 + iVar4 + 4,0x6d);
        FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 2 & 0xffff,0);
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
        iVar4 = FUN_ram_0004a2b4(iVar5 + iVar4 + 6,0x6d);
        FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
      }
    }
    else if (uVar1 == 0x66) {
      if ((char)param_1[0xd] != '\0') {
        iVar4 = FUN_ram_0004a732(param_1,param_2 + 3 & 0xffff);
        uVar7 = iVar4 + 3U & 0xffff;
      }
    }
    else if ((uVar1 == 0x6c) && (*(char *)((int)param_1 + 0x35) != '\0')) {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 1;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = FUN_ram_0004a2b4(iVar5 + iVar4 + 6,0x6d);
      FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if (uVar1 == 0x70) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      iVar4 = FUN_ram_0004a466(param_1,param_2 + 3 & 0xffff,&uStack_1a);
      uVar7 = iVar4 + 3U & 0xffff;
      if (iVar4 != 0) {
        *(undefined1 *)((int)param_1 + 0x47) = 1;
        iVar5 = *param_1;
        uVar6 = (uint)uStack_1a;
        iVar4 = FUN_ram_000b6454();
        if ((int)uVar6 < iVar4 - *(short *)(iVar5 + 0x10)) {
          iVar4 = *param_1;
          sVar2 = FUN_ram_000b6454();
          uStack_1a = sVar2 - *(short *)(iVar4 + 0x10);
        }
        *(ushort *)((int)param_1 + 0x4a) = uStack_1a;
        iVar5 = param_1[1];
        iVar4 = FUN_ram_0004a2b4((uVar7 + param_2) * 2 + iVar5,0x6d);
        FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
      }
    }
  }
  else if (uVar1 == 0x72) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 2;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = FUN_ram_0004a2b4(iVar5 + iVar4 + 6,0x6d);
      FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if ((uVar1 == 0x74) && (*(char *)((int)param_1 + 0x35) != '\0')) {
    iVar4 = FUN_ram_0004a4b2(param_1,param_2 + 3 & 0xffff);
    iVar5 = param_1[1];
    uVar7 = iVar4 + 3U & 0xffff;
    iVar4 = FUN_ram_0004a2b4((uVar7 + param_2) * 2 + iVar5,0x6d);
    FUN_ram_0004bda6(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
  }
  iVar4 = FUN_ram_0004a2b4(param_1[1] + (uVar7 + param_2) * 2,0x6d);
  return iVar4 + uVar7 & 0xffff;
}


/* ---- disassembly ----
ram:0004a7dc  addi -0x20,sp,sp
ram:0004a7e0  st.w lp,0x1c[sp]
ram:0004a7e4  st.w r27,0x10[sp]
ram:0004a7e8  mov r7,r27
ram:0004a7ea  zxh r27
ram:0004a7ec  mov r27,r17
ram:0004a7ee  st.w r25,0x18[sp]
ram:0004a7f2  st.w r26,0x14[sp]
ram:0004a7f6  st.w r28,0xc[sp]
ram:0004a7fa  st.w r29,0x8[sp]
ram:0004a7fe  mov r6,r29
ram:0004a800  ld.w 0x4[r29],r15
ram:0004a804  mov r17,r16
ram:0004a806  shl 0x1,r16
ram:0004a808  mov r16,r26
ram:0004a80a  add r26,r15
ram:0004a80c  ld.hu 0x4[r15],r10
ram:0004a810  addi 0x4,r15,r14
ram:0004a814  mov 0x2,r28
ram:0004a816  addi -0x63,r10,r0
ram:0004a81a  bc 0x0004a838
ram:0004a81c  addi -0x30,r10,r0
ram:0004a820  be 0x0004a87a
ram:0004a822  addi -0x31,r10,r0
ram:0004a826  be 0x0004a8ec
ram:0004a828  addi -0x34,r10,r0
ram:0004a82c  be 0x0004a8fe
ram:0004a82e  addi -0x35,r10,r0
ram:0004a832  be 0x0004a910
ram:0004a834  jr 0x0004aafa
ram:0004a838  LAB_ram_0004a838: addi -0x70,r10,r0
ram:0004a83c  bc 0x0004a858
ram:0004a83e  addi -0x63,r10,r0
ram:0004a842  bne 0x0004a848
ram:0004a844  jr 0x0004a9de
ram:0004a848  LAB_ram_0004a848: addi -0x66,r10,r0
ram:0004a84c  be 0x0004a922
ram:0004a84e  addi -0x6c,r10,r0
ram:0004a852  be 0x0004a944
ram:0004a854  jr 0x0004aafa
ram:0004a858  LAB_ram_0004a858: addi -0x70,r10,r0
ram:0004a85c  bne 0x0004a862
ram:0004a85e  jr 0x0004aa28
ram:0004a862  LAB_ram_0004a862: addi -0x72,r10,r0
ram:0004a866  bne 0x0004a86c
ram:0004a868  jr 0x0004a990
ram:0004a86c  LAB_ram_0004a86c: addi -0x74,r10,r0
ram:0004a870  bne 0x0004a876
ram:0004a872  jr 0x0004aab2
ram:0004a876  LAB_ram_0004a876: jr 0x0004aafa
ram:0004a87a  LAB_ram_0004a87a: ld.bu 0x34[r29],r13
ram:0004a87e  st.b r0,0x37[r29]
ram:0004a882  st.b r0,0x38[r29]
ram:0004a886  st.b r0,0x39[r29]
ram:0004a88a  cmp r0,r13
ram:0004a88c  be 0x0004a8a0
ram:0004a88e  movea 0x50,r29,r6
ram:0004a892  jarl 0x0004bd52,lp
ram:0004a896  mov r10,r7
ram:0004a898  movea 0x34,r29,r6
ram:0004a89c  jarl 0x0004bd7e,lp
ram:0004a8a0  LAB_ram_0004a8a0: ld.bu 0x35[r29],r12
ram:0004a8a4  cmp r0,r12
ram:0004a8a6  bne 0x0004a8ac
ram:0004a8a8  jr 0x0004aafa
ram:0004a8ac  LAB_ram_0004a8ac: ld.w 0x58[r29],r11
ram:0004a8b0  ld.w 0x4[r29],r25
ram:0004a8b4  mov 0x1,r10
ram:0004a8b6  st.b r10,0x44[r29]
ram:0004a8ba  st.w r11,0x3c[r29]
ram:0004a8be  mov r25,r17
ram:0004a8c0  add r26,r17
ram:0004a8c2  addi 0x4,r17,r6
ram:0004a8c6  movea 0x6d,r0,r7
ram:0004a8ca  jarl 0x0004a2b4,lp
ram:0004a8ce  movea 0x18,r29,r6
ram:0004a8d2  movea 0x34,r29,r7
ram:0004a8d6  mov r25,r8
ram:0004a8d8  add r27,r10
ram:0004a8da  addi 0x2,r10,r9
ram:0004a8de  zxh r9
ram:0004a8e0  st.w r0,0x0[sp]
ram:0004a8e4  jarl 0x0004bda6,lp
ram:0004a8e8  jr 0x0004aafa
ram:0004a8ec  LAB_ram_0004a8ec: ld.bu 0x37[r29],r16
ram:0004a8f0  cmp r0,r16
ram:0004a8f2  setfe r17
ram:0004a8f6  st.b r17,0x37[r29]
ram:0004a8fa  jr 0x0004aafa
ram:0004a8fe  LAB_ram_0004a8fe: ld.bu 0x38[r29],r14
ram:0004a902  cmp r0,r14
ram:0004a904  setfe r15
ram:0004a908  st.b r15,0x38[r29]
ram:0004a90c  jr 0x0004aafa
ram:0004a910  LAB_ram_0004a910: ld.bu 0x39[r29],r12
ram:0004a914  cmp r0,r12
ram:0004a916  setfe r13
ram:0004a91a  st.b r13,0x39[r29]
ram:0004a91e  jr 0x0004aafa
ram:0004a922  LAB_ram_0004a922: ld.bu 0x34[r29],r11
ram:0004a926  cmp r0,r11
ram:0004a928  bne 0x0004a92e
ram:0004a92a  jr 0x0004aafa
ram:0004a92e  LAB_ram_0004a92e: add 0x1,r28
ram:0004a930  mov r29,r6
ram:0004a932  addi 0x3,r27,r7
ram:0004a936  zxh r7
ram:0004a938  jarl 0x0004a732,lp
ram:0004a93c  add r10,r28
ram:0004a93e  zxh r28
ram:0004a940  jr 0x0004aafa
ram:0004a944  LAB_ram_0004a944: ld.bu 0x35[r29],r14
ram:0004a948  cmp r0,r14
ram:0004a94a  bne 0x0004a950
ram:0004a94c  jr 0x0004aafa
ram:0004a950  LAB_ram_0004a950: add 0x1,r28
ram:0004a952  zxh r28
ram:0004a954  ld.w 0x4[r29],r25
ram:0004a958  mov 0x1,r13
ram:0004a95a  st.w r13,0x3c[r29]
ram:0004a95e  st.b r13,0x44[r29]
ram:0004a962  mov r25,r11
ram:0004a964  add r26,r11
ram:0004a966  addi 0x6,r11,r6
ram:0004a96a  movea 0x6d,r0,r7
ram:0004a96e  jarl 0x0004a2b4,lp
ram:0004a972  movea 0x18,r29,r6
ram:0004a976  movea 0x34,r29,r7
ram:0004a97a  mov r25,r8
ram:0004a97c  add r27,r10
ram:0004a97e  addi 0x3,r10,r9
ram:0004a982  zxh r9
ram:0004a984  st.w r0,0x0[sp]
ram:0004a988  jarl 0x0004bda6,lp
ram:0004a98c  jr 0x0004aafa
ram:0004a990  LAB_ram_0004a990: ld.bu 0x35[r29],r11
ram:0004a994  cmp r0,r11
ram:0004a996  bne 0x0004a99c
ram:0004a998  jr 0x0004aafa
ram:0004a99c  LAB_ram_0004a99c: add 0x1,r28
ram:0004a99e  zxh r28
ram:0004a9a0  mov 0x2,r10
ram:0004a9a2  ld.w 0x4[r29],r25
ram:0004a9a6  st.w r10,0x3c[r29]
ram:0004a9aa  mov 0x1,r17
ram:0004a9ac  st.b r17,0x44[r29]
ram:0004a9b0  mov r25,r16
ram:0004a9b2  add r26,r16
ram:0004a9b4  addi 0x6,r16,r6
ram:0004a9b8  movea 0x6d,r0,r7
ram:0004a9bc  jarl 0x0004a2b4,lp
ram:0004a9c0  movea 0x18,r29,r6
ram:0004a9c4  movea 0x34,r29,r7
ram:0004a9c8  mov r25,r8
ram:0004a9ca  add r27,r10
ram:0004a9cc  addi 0x3,r10,r9
ram:0004a9d0  zxh r9
ram:0004a9d2  st.w r0,0x0[sp]
ram:0004a9d6  jarl 0x0004bda6,lp
ram:0004a9da  jr 0x0004aafa
ram:0004a9de  LAB_ram_0004a9de: ld.bu 0x35[r29],r16
ram:0004a9e2  cmp r0,r16
ram:0004a9e4  bne 0x0004a9ea
ram:0004a9e6  jr 0x0004aafa
ram:0004a9ea  LAB_ram_0004a9ea: add 0x1,r28
ram:0004a9ec  zxh r28
ram:0004a9ee  ld.w 0x4[r29],r25
ram:0004a9f2  st.w r0,0x3c[r29]
ram:0004a9f6  mov 0x1,r15
ram:0004a9f8  st.b r15,0x44[r29]
ram:0004a9fc  mov r25,r14
ram:0004a9fe  add r26,r14
ram:0004aa00  addi 0x6,r14,r6
ram:0004aa04  movea 0x6d,r0,r7
ram:0004aa08  jarl 0x0004a2b4,lp
ram:0004aa0c  movea 0x18,r29,r6
ram:0004aa10  movea 0x34,r29,r7
ram:0004aa14  mov r25,r8
ram:0004aa16  add r27,r10
ram:0004aa18  addi 0x3,r10,r9
ram:0004aa1c  zxh r9
ram:0004aa1e  st.w r0,0x0[sp]
ram:0004aa22  jarl 0x0004bda6,lp
ram:0004aa26  br 0x0004aafa
ram:0004aa28  LAB_ram_0004aa28: ld.bu 0x35[r29],r14
ram:0004aa2c  cmp r0,r14
ram:0004aa2e  be 0x0004aafa
ram:0004aa30  add 0x1,r28
ram:0004aa32  mov r29,r6
ram:0004aa34  addi 0x3,r27,r7
ram:0004aa38  zxh r7
ram:0004aa3a  movea 0x6,sp,r8
ram:0004aa3e  jarl 0x0004a466,lp
ram:0004aa42  add r10,r28
ram:0004aa44  zxh r28
ram:0004aa46  cmp r0,r10
ram:0004aa48  be 0x0004aafa
ram:0004aa4a  mov 0x1,r14
ram:0004aa4c  st.b r14,0x47[r29]
ram:0004aa50  ld.w 0x0[r29],r26
ram:0004aa54  ld.hu 0x6[sp],r25
ram:0004aa58  jarl 0x000b6454,lp
ram:0004aa5c  ld.h 0x10[r26],r26
ram:0004aa60  sub r26,r10
ram:0004aa62  cmp r10,r25
ram:0004aa64  blt 0x0004aa6c
ram:0004aa66  ld.hu 0x6[sp],r10
ram:0004aa6a  br 0x0004aa7a
ram:0004aa6c  LAB_ram_0004aa6c: ld.w 0x0[r29],r26
ram:0004aa70  jarl 0x000b6454,lp
ram:0004aa74  ld.h 0x10[r26],r26
ram:0004aa78  sub r26,r10
ram:0004aa7a  LAB_ram_0004aa7a: st.h r10,0x6[sp]
ram:0004aa7e  st.h r10,0x4a[r29]
ram:0004aa82  ld.w 0x4[r29],r25
ram:0004aa86  mov r28,r26
ram:0004aa88  add r27,r26
ram:0004aa8a  mov r26,r6
ram:0004aa8c  shl 0x1,r6
ram:0004aa8e  add r25,r6
ram:0004aa90  movea 0x6d,r0,r7
ram:0004aa94  jarl 0x0004a2b4,lp
ram:0004aa98  movea 0x18,r29,r6
ram:0004aa9c  movea 0x34,r29,r7
ram:0004aaa0  mov r25,r8
ram:0004aaa2  mov r10,r9
ram:0004aaa4  add r26,r9
ram:0004aaa6  zxh r9
ram:0004aaa8  st.w r0,0x0[sp]
ram:0004aaac  jarl 0x0004bda6,lp
ram:0004aab0  br 0x0004aafa
ram:0004aab2  LAB_ram_0004aab2: ld.bu 0x35[r29],r11
ram:0004aab6  cmp r0,r11
ram:0004aab8  be 0x0004aafa
ram:0004aaba  add 0x1,r28
ram:0004aabc  mov r29,r6
ram:0004aabe  addi 0x3,r27,r7
ram:0004aac2  zxh r7
ram:0004aac4  jarl 0x0004a4b2,lp
ram:0004aac8  ld.w 0x4[r29],r25
ram:0004aacc  add r10,r28
ram:0004aace  zxh r28
ram:0004aad0  mov r28,r26
ram:0004aad2  add r27,r26
ram:0004aad4  mov r26,r6
ram:0004aad6  shl 0x1,r6
ram:0004aad8  add r25,r6
ram:0004aada  movea 0x6d,r0,r7
ram:0004aade  jarl 0x0004a2b4,lp
ram:0004aae2  movea 0x18,r29,r6
ram:0004aae6  movea 0x34,r29,r7
ram:0004aaea  mov r25,r8
ram:0004aaec  mov r10,r9
ram:0004aaee  add r26,r9
ram:0004aaf0  zxh r9
ram:0004aaf2  st.w r0,0x0[sp]
ram:0004aaf6  jarl 0x0004bda6,lp
ram:0004aafa  LAB_ram_0004aafa: ld.w 0x4[r29],r6
ram:0004aafe  mov r28,r12
ram:0004ab00  add r27,r12
ram:0004ab02  shl 0x1,r12
ram:0004ab04  add r12,r6
ram:0004ab06  movea 0x6d,r0,r7
ram:0004ab0a  jarl 0x0004a2b4,lp
ram:0004ab0e  ld.w 0x10[sp],r27
ram:0004ab12  ld.w 0x1c[sp],lp
ram:0004ab16  ld.w 0x8[sp],r29
ram:0004ab1a  add r28,r10
ram:0004ab1c  ld.w 0xc[sp],r28
ram:0004ab20  ld.w 0x14[sp],r26
ram:0004ab24  ld.w 0x18[sp],r25
ram:0004ab28  zxh r10
ram:0004ab2a  addi 0x20,sp,sp
ram:0004ab2e  jmp [lp]
*/
