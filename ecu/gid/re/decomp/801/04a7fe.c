// FUN_ram_0004a7fe @ ram:0004a7fe  (852 bytes)

uint FUN_ram_0004a7fe(int *param_1,uint param_2)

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
        uVar3 = FUN_ram_0004bd74(param_1 + 0x14);
        FUN_ram_0004bda0(param_1 + 0xd,uVar3);
      }
      if (*(char *)((int)param_1 + 0x35) != '\0') {
        iVar5 = param_1[1];
        *(undefined1 *)(param_1 + 0x11) = 1;
        param_1[0xf] = param_1[0x16];
        iVar4 = FUN_ram_0004a2d6(iVar5 + iVar4 + 4,0x6d);
        FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 2 & 0xffff,0);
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
        iVar4 = FUN_ram_0004a2d6(iVar5 + iVar4 + 6,0x6d);
        FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
      }
    }
    else if (uVar1 == 0x66) {
      if ((char)param_1[0xd] != '\0') {
        iVar4 = FUN_ram_0004a754(param_1,param_2 + 3 & 0xffff);
        uVar7 = iVar4 + 3U & 0xffff;
      }
    }
    else if ((uVar1 == 0x6c) && (*(char *)((int)param_1 + 0x35) != '\0')) {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 1;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = FUN_ram_0004a2d6(iVar5 + iVar4 + 6,0x6d);
      FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if (uVar1 == 0x70) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      iVar4 = FUN_ram_0004a488(param_1,param_2 + 3 & 0xffff,&uStack_1a);
      uVar7 = iVar4 + 3U & 0xffff;
      if (iVar4 != 0) {
        *(undefined1 *)((int)param_1 + 0x47) = 1;
        iVar5 = *param_1;
        uVar6 = (uint)uStack_1a;
        iVar4 = FUN_ram_000b7314();
        if ((int)uVar6 < iVar4 - *(short *)(iVar5 + 0x10)) {
          iVar4 = *param_1;
          sVar2 = FUN_ram_000b7314();
          uStack_1a = sVar2 - *(short *)(iVar4 + 0x10);
        }
        *(ushort *)((int)param_1 + 0x4a) = uStack_1a;
        iVar5 = param_1[1];
        iVar4 = FUN_ram_0004a2d6((uVar7 + param_2) * 2 + iVar5,0x6d);
        FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
      }
    }
  }
  else if (uVar1 == 0x72) {
    if (*(char *)((int)param_1 + 0x35) != '\0') {
      uVar7 = 3;
      iVar5 = param_1[1];
      param_1[0xf] = 2;
      *(undefined1 *)(param_1 + 0x11) = 1;
      iVar4 = FUN_ram_0004a2d6(iVar5 + iVar4 + 6,0x6d);
      FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + param_2 + 3 & 0xffff,0);
    }
  }
  else if ((uVar1 == 0x74) && (*(char *)((int)param_1 + 0x35) != '\0')) {
    iVar4 = FUN_ram_0004a4d4(param_1,param_2 + 3 & 0xffff);
    iVar5 = param_1[1];
    uVar7 = iVar4 + 3U & 0xffff;
    iVar4 = FUN_ram_0004a2d6((uVar7 + param_2) * 2 + iVar5,0x6d);
    FUN_ram_0004bdc8(param_1 + 6,param_1 + 0xd,iVar5,iVar4 + uVar7 + param_2 & 0xffff,0);
  }
  iVar4 = FUN_ram_0004a2d6(param_1[1] + (uVar7 + param_2) * 2,0x6d);
  return iVar4 + uVar7 & 0xffff;
}


/* ---- disassembly ----
ram:0004a7fe  addi -0x20,sp,sp
ram:0004a802  st.w lp,0x1c[sp]
ram:0004a806  st.w r27,0x10[sp]
ram:0004a80a  mov r7,r27
ram:0004a80c  zxh r27
ram:0004a80e  mov r27,r17
ram:0004a810  st.w r25,0x18[sp]
ram:0004a814  st.w r26,0x14[sp]
ram:0004a818  st.w r28,0xc[sp]
ram:0004a81c  st.w r29,0x8[sp]
ram:0004a820  mov r6,r29
ram:0004a822  ld.w 0x4[r29],r15
ram:0004a826  mov r17,r16
ram:0004a828  shl 0x1,r16
ram:0004a82a  mov r16,r26
ram:0004a82c  add r26,r15
ram:0004a82e  ld.hu 0x4[r15],r10
ram:0004a832  addi 0x4,r15,r14
ram:0004a836  mov 0x2,r28
ram:0004a838  addi -0x63,r10,r0
ram:0004a83c  bc 0x0004a85a
ram:0004a83e  addi -0x30,r10,r0
ram:0004a842  be 0x0004a89c
ram:0004a844  addi -0x31,r10,r0
ram:0004a848  be 0x0004a90e
ram:0004a84a  addi -0x34,r10,r0
ram:0004a84e  be 0x0004a920
ram:0004a850  addi -0x35,r10,r0
ram:0004a854  be 0x0004a932
ram:0004a856  jr 0x0004ab1c
ram:0004a85a  LAB_ram_0004a85a: addi -0x70,r10,r0
ram:0004a85e  bc 0x0004a87a
ram:0004a860  addi -0x63,r10,r0
ram:0004a864  bne 0x0004a86a
ram:0004a866  jr 0x0004aa00
ram:0004a86a  LAB_ram_0004a86a: addi -0x66,r10,r0
ram:0004a86e  be 0x0004a944
ram:0004a870  addi -0x6c,r10,r0
ram:0004a874  be 0x0004a966
ram:0004a876  jr 0x0004ab1c
ram:0004a87a  LAB_ram_0004a87a: addi -0x70,r10,r0
ram:0004a87e  bne 0x0004a884
ram:0004a880  jr 0x0004aa4a
ram:0004a884  LAB_ram_0004a884: addi -0x72,r10,r0
ram:0004a888  bne 0x0004a88e
ram:0004a88a  jr 0x0004a9b2
ram:0004a88e  LAB_ram_0004a88e: addi -0x74,r10,r0
ram:0004a892  bne 0x0004a898
ram:0004a894  jr 0x0004aad4
ram:0004a898  LAB_ram_0004a898: jr 0x0004ab1c
ram:0004a89c  LAB_ram_0004a89c: ld.bu 0x34[r29],r13
ram:0004a8a0  st.b r0,0x37[r29]
ram:0004a8a4  st.b r0,0x38[r29]
ram:0004a8a8  st.b r0,0x39[r29]
ram:0004a8ac  cmp r0,r13
ram:0004a8ae  be 0x0004a8c2
ram:0004a8b0  movea 0x50,r29,r6
ram:0004a8b4  jarl 0x0004bd74,lp
ram:0004a8b8  mov r10,r7
ram:0004a8ba  movea 0x34,r29,r6
ram:0004a8be  jarl 0x0004bda0,lp
ram:0004a8c2  LAB_ram_0004a8c2: ld.bu 0x35[r29],r12
ram:0004a8c6  cmp r0,r12
ram:0004a8c8  bne 0x0004a8ce
ram:0004a8ca  jr 0x0004ab1c
ram:0004a8ce  LAB_ram_0004a8ce: ld.w 0x58[r29],r11
ram:0004a8d2  ld.w 0x4[r29],r25
ram:0004a8d6  mov 0x1,r10
ram:0004a8d8  st.b r10,0x44[r29]
ram:0004a8dc  st.w r11,0x3c[r29]
ram:0004a8e0  mov r25,r17
ram:0004a8e2  add r26,r17
ram:0004a8e4  addi 0x4,r17,r6
ram:0004a8e8  movea 0x6d,r0,r7
ram:0004a8ec  jarl 0x0004a2d6,lp
ram:0004a8f0  movea 0x18,r29,r6
ram:0004a8f4  movea 0x34,r29,r7
ram:0004a8f8  mov r25,r8
ram:0004a8fa  add r27,r10
ram:0004a8fc  addi 0x2,r10,r9
ram:0004a900  zxh r9
ram:0004a902  st.w r0,0x0[sp]
ram:0004a906  jarl 0x0004bdc8,lp
ram:0004a90a  jr 0x0004ab1c
ram:0004a90e  LAB_ram_0004a90e: ld.bu 0x37[r29],r16
ram:0004a912  cmp r0,r16
ram:0004a914  setfe r17
ram:0004a918  st.b r17,0x37[r29]
ram:0004a91c  jr 0x0004ab1c
ram:0004a920  LAB_ram_0004a920: ld.bu 0x38[r29],r14
ram:0004a924  cmp r0,r14
ram:0004a926  setfe r15
ram:0004a92a  st.b r15,0x38[r29]
ram:0004a92e  jr 0x0004ab1c
ram:0004a932  LAB_ram_0004a932: ld.bu 0x39[r29],r12
ram:0004a936  cmp r0,r12
ram:0004a938  setfe r13
ram:0004a93c  st.b r13,0x39[r29]
ram:0004a940  jr 0x0004ab1c
ram:0004a944  LAB_ram_0004a944: ld.bu 0x34[r29],r11
ram:0004a948  cmp r0,r11
ram:0004a94a  bne 0x0004a950
ram:0004a94c  jr 0x0004ab1c
ram:0004a950  LAB_ram_0004a950: add 0x1,r28
ram:0004a952  mov r29,r6
ram:0004a954  addi 0x3,r27,r7
ram:0004a958  zxh r7
ram:0004a95a  jarl 0x0004a754,lp
ram:0004a95e  add r10,r28
ram:0004a960  zxh r28
ram:0004a962  jr 0x0004ab1c
ram:0004a966  LAB_ram_0004a966: ld.bu 0x35[r29],r14
ram:0004a96a  cmp r0,r14
ram:0004a96c  bne 0x0004a972
ram:0004a96e  jr 0x0004ab1c
ram:0004a972  LAB_ram_0004a972: add 0x1,r28
ram:0004a974  zxh r28
ram:0004a976  ld.w 0x4[r29],r25
ram:0004a97a  mov 0x1,r13
ram:0004a97c  st.w r13,0x3c[r29]
ram:0004a980  st.b r13,0x44[r29]
ram:0004a984  mov r25,r11
ram:0004a986  add r26,r11
ram:0004a988  addi 0x6,r11,r6
ram:0004a98c  movea 0x6d,r0,r7
ram:0004a990  jarl 0x0004a2d6,lp
ram:0004a994  movea 0x18,r29,r6
ram:0004a998  movea 0x34,r29,r7
ram:0004a99c  mov r25,r8
ram:0004a99e  add r27,r10
ram:0004a9a0  addi 0x3,r10,r9
ram:0004a9a4  zxh r9
ram:0004a9a6  st.w r0,0x0[sp]
ram:0004a9aa  jarl 0x0004bdc8,lp
ram:0004a9ae  jr 0x0004ab1c
ram:0004a9b2  LAB_ram_0004a9b2: ld.bu 0x35[r29],r11
ram:0004a9b6  cmp r0,r11
ram:0004a9b8  bne 0x0004a9be
ram:0004a9ba  jr 0x0004ab1c
ram:0004a9be  LAB_ram_0004a9be: add 0x1,r28
ram:0004a9c0  zxh r28
ram:0004a9c2  mov 0x2,r10
ram:0004a9c4  ld.w 0x4[r29],r25
ram:0004a9c8  st.w r10,0x3c[r29]
ram:0004a9cc  mov 0x1,r17
ram:0004a9ce  st.b r17,0x44[r29]
ram:0004a9d2  mov r25,r16
ram:0004a9d4  add r26,r16
ram:0004a9d6  addi 0x6,r16,r6
ram:0004a9da  movea 0x6d,r0,r7
ram:0004a9de  jarl 0x0004a2d6,lp
ram:0004a9e2  movea 0x18,r29,r6
ram:0004a9e6  movea 0x34,r29,r7
ram:0004a9ea  mov r25,r8
ram:0004a9ec  add r27,r10
ram:0004a9ee  addi 0x3,r10,r9
ram:0004a9f2  zxh r9
ram:0004a9f4  st.w r0,0x0[sp]
ram:0004a9f8  jarl 0x0004bdc8,lp
ram:0004a9fc  jr 0x0004ab1c
ram:0004aa00  LAB_ram_0004aa00: ld.bu 0x35[r29],r16
ram:0004aa04  cmp r0,r16
ram:0004aa06  bne 0x0004aa0c
ram:0004aa08  jr 0x0004ab1c
ram:0004aa0c  LAB_ram_0004aa0c: add 0x1,r28
ram:0004aa0e  zxh r28
ram:0004aa10  ld.w 0x4[r29],r25
ram:0004aa14  st.w r0,0x3c[r29]
ram:0004aa18  mov 0x1,r15
ram:0004aa1a  st.b r15,0x44[r29]
ram:0004aa1e  mov r25,r14
ram:0004aa20  add r26,r14
ram:0004aa22  addi 0x6,r14,r6
ram:0004aa26  movea 0x6d,r0,r7
ram:0004aa2a  jarl 0x0004a2d6,lp
ram:0004aa2e  movea 0x18,r29,r6
ram:0004aa32  movea 0x34,r29,r7
ram:0004aa36  mov r25,r8
ram:0004aa38  add r27,r10
ram:0004aa3a  addi 0x3,r10,r9
ram:0004aa3e  zxh r9
ram:0004aa40  st.w r0,0x0[sp]
ram:0004aa44  jarl 0x0004bdc8,lp
ram:0004aa48  br 0x0004ab1c
ram:0004aa4a  LAB_ram_0004aa4a: ld.bu 0x35[r29],r14
ram:0004aa4e  cmp r0,r14
ram:0004aa50  be 0x0004ab1c
ram:0004aa52  add 0x1,r28
ram:0004aa54  mov r29,r6
ram:0004aa56  addi 0x3,r27,r7
ram:0004aa5a  zxh r7
ram:0004aa5c  movea 0x6,sp,r8
ram:0004aa60  jarl 0x0004a488,lp
ram:0004aa64  add r10,r28
ram:0004aa66  zxh r28
ram:0004aa68  cmp r0,r10
ram:0004aa6a  be 0x0004ab1c
ram:0004aa6c  mov 0x1,r14
ram:0004aa6e  st.b r14,0x47[r29]
ram:0004aa72  ld.w 0x0[r29],r26
ram:0004aa76  ld.hu 0x6[sp],r25
ram:0004aa7a  jarl 0x000b7314,lp
ram:0004aa7e  ld.h 0x10[r26],r26
ram:0004aa82  sub r26,r10
ram:0004aa84  cmp r10,r25
ram:0004aa86  blt 0x0004aa8e
ram:0004aa88  ld.hu 0x6[sp],r10
ram:0004aa8c  br 0x0004aa9c
ram:0004aa8e  LAB_ram_0004aa8e: ld.w 0x0[r29],r26
ram:0004aa92  jarl 0x000b7314,lp
ram:0004aa96  ld.h 0x10[r26],r26
ram:0004aa9a  sub r26,r10
ram:0004aa9c  LAB_ram_0004aa9c: st.h r10,0x6[sp]
ram:0004aaa0  st.h r10,0x4a[r29]
ram:0004aaa4  ld.w 0x4[r29],r25
ram:0004aaa8  mov r28,r26
ram:0004aaaa  add r27,r26
ram:0004aaac  mov r26,r6
ram:0004aaae  shl 0x1,r6
ram:0004aab0  add r25,r6
ram:0004aab2  movea 0x6d,r0,r7
ram:0004aab6  jarl 0x0004a2d6,lp
ram:0004aaba  movea 0x18,r29,r6
ram:0004aabe  movea 0x34,r29,r7
ram:0004aac2  mov r25,r8
ram:0004aac4  mov r10,r9
ram:0004aac6  add r26,r9
ram:0004aac8  zxh r9
ram:0004aaca  st.w r0,0x0[sp]
ram:0004aace  jarl 0x0004bdc8,lp
ram:0004aad2  br 0x0004ab1c
ram:0004aad4  LAB_ram_0004aad4: ld.bu 0x35[r29],r11
ram:0004aad8  cmp r0,r11
ram:0004aada  be 0x0004ab1c
ram:0004aadc  add 0x1,r28
ram:0004aade  mov r29,r6
ram:0004aae0  addi 0x3,r27,r7
ram:0004aae4  zxh r7
ram:0004aae6  jarl 0x0004a4d4,lp
ram:0004aaea  ld.w 0x4[r29],r25
ram:0004aaee  add r10,r28
ram:0004aaf0  zxh r28
ram:0004aaf2  mov r28,r26
ram:0004aaf4  add r27,r26
ram:0004aaf6  mov r26,r6
ram:0004aaf8  shl 0x1,r6
ram:0004aafa  add r25,r6
ram:0004aafc  movea 0x6d,r0,r7
ram:0004ab00  jarl 0x0004a2d6,lp
ram:0004ab04  movea 0x18,r29,r6
ram:0004ab08  movea 0x34,r29,r7
ram:0004ab0c  mov r25,r8
ram:0004ab0e  mov r10,r9
ram:0004ab10  add r26,r9
ram:0004ab12  zxh r9
ram:0004ab14  st.w r0,0x0[sp]
ram:0004ab18  jarl 0x0004bdc8,lp
ram:0004ab1c  LAB_ram_0004ab1c: ld.w 0x4[r29],r6
ram:0004ab20  mov r28,r12
ram:0004ab22  add r27,r12
ram:0004ab24  shl 0x1,r12
ram:0004ab26  add r12,r6
ram:0004ab28  movea 0x6d,r0,r7
ram:0004ab2c  jarl 0x0004a2d6,lp
ram:0004ab30  ld.w 0x10[sp],r27
ram:0004ab34  ld.w 0x1c[sp],lp
ram:0004ab38  ld.w 0x8[sp],r29
ram:0004ab3c  add r28,r10
ram:0004ab3e  ld.w 0xc[sp],r28
ram:0004ab42  ld.w 0x14[sp],r26
ram:0004ab46  ld.w 0x18[sp],r25
ram:0004ab4a  zxh r10
ram:0004ab4c  addi 0x20,sp,sp
ram:0004ab50  jmp [lp]
*/
