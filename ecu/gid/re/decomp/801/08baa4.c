// FUN_ram_0008baa4 @ ram:0008baa4  (412 bytes)

void FUN_ram_0008baa4(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined2 local_44;
  undefined1 auStack_42 [2];
  int iStack_40;
  undefined1 auStack_3c [40];
  
  uVar3 = FUN_ram_0009f62e();
  iVar4 = FUN_ram_0009f702(uVar3);
  uVar5 = 0;
  do {
    uVar3 = FUN_ram_000862f0();
    uVar2 = FUN_ram_00086334(uVar3,uVar5);
    *(undefined2 *)(auStack_42 + uVar5 * 0xc + -2) = uVar2;
    uVar3 = FUN_ram_000862f0();
    uVar1 = FUN_ram_0008648e(uVar3,uVar5);
    auStack_3c[uVar5 * 0xc] = uVar1;
    if (iVar4 == 0) {
      FUN_ram_00087dbe(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                       auStack_42 + uVar5 * 0xc + 1);
    }
    else if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
      FUN_ram_00087df2(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                       auStack_42 + uVar5 * 0xc + 1);
    }
    *(int *)(auStack_3c + uVar5 * 0xc + -4) = iVar4;
    FUN_ram_00086bb2(auStack_42 + uVar5 * 0xc + -2,uVar5);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 4);
  FUN_ram_0008b0aa(param_1,&local_44,0,auStack_64);
  puStack_54 = auStack_64;
  FUN_ram_0008b0aa(param_1,&local_44,1,auStack_74);
  puStack_50 = auStack_74;
  FUN_ram_0008b0aa(param_1,&local_44,2,auStack_84);
  puStack_4c = auStack_84;
  FUN_ram_0008b0aa(param_1,&local_44,3,auStack_94);
  puStack_48 = auStack_94;
  cs_post_message(0x10d,&puStack_54,0x10);
  return;
}


/* ---- disassembly ----
ram:0008baa4  addi -0x94,sp,sp
ram:0008baa8  st.w lp,0x90[sp]
ram:0008baac  st.w r26,0x8c[sp]
ram:0008bab0  st.w r27,0x88[sp]
ram:0008bab4  st.w r28,0x84[sp]
ram:0008bab8  st.w r29,0x80[sp]
ram:0008babc  mov r6,r27
ram:0008babe  jarl 0x0009f62e,lp
ram:0008bac2  mov r10,r6
ram:0008bac4  jarl 0x0009f702,lp
ram:0008bac8  mov r10,r28
ram:0008baca  mov 0x0,r29
ram:0008bacc  LAB_ram_0008bacc: mulhi 0xc,r29,r10
ram:0008bad0  movea 0x50,sp,r11
ram:0008bad4  mov r10,r26
ram:0008bad6  add r11,r26
ram:0008bad8  jarl 0x000862f0,lp
ram:0008badc  mov r10,r6
ram:0008bade  mov r29,r17
ram:0008bae0  mov r17,r7
ram:0008bae2  jarl 0x00086334,lp
ram:0008bae6  st.h r10,0x0[r26]
ram:0008baea  mulhi 0xc,r29,r10
ram:0008baee  movea 0x50,sp,r11
ram:0008baf2  mov r10,r26
ram:0008baf4  add r11,r26
ram:0008baf6  jarl 0x000862f0,lp
ram:0008bafa  mov r10,r6
ram:0008bafc  mov r29,r16
ram:0008bafe  mov r16,r7
ram:0008bb00  jarl 0x0008648e,lp
ram:0008bb04  st.b r10,0x8[r26]
ram:0008bb08  cmp r0,r28
ram:0008bb0a  bne 0x0008bb44
ram:0008bb0c  mulhi 0xc,r29,r15
ram:0008bb10  movea 0x50,sp,r13
ram:0008bb14  mov r15,r14
ram:0008bb16  add r13,r14
ram:0008bb18  ld.hu 0x0[r14],r12
ram:0008bb1c  mov r12,r6
ram:0008bb1e  mulhi 0xc,r29,r11
ram:0008bb22  movea 0x50,sp,r17
ram:0008bb26  mov r11,r10
ram:0008bb28  add r17,r10
ram:0008bb2a  movea 0x2,r10,r7
ram:0008bb2e  mulhi 0xc,r29,r16
ram:0008bb32  movea 0x50,sp,r14
ram:0008bb36  mov r16,r15
ram:0008bb38  add r14,r15
ram:0008bb3a  movea 0x3,r15,r8
ram:0008bb3e  jarl 0x00087dbe,lp
ram:0008bb42  br 0x0008bb86
ram:0008bb44  LAB_ram_0008bb44: cmp 0x1,r28
ram:0008bb46  be 0x0008bb50
ram:0008bb48  cmp 0x2,r28
ram:0008bb4a  be 0x0008bb50
ram:0008bb4c  cmp 0x3,r28
ram:0008bb4e  bne 0x0008bb86
ram:0008bb50  LAB_ram_0008bb50: mulhi 0xc,r29,r13
ram:0008bb54  movea 0x50,sp,r11
ram:0008bb58  mov r13,r12
ram:0008bb5a  add r11,r12
ram:0008bb5c  ld.hu 0x0[r12],r10
ram:0008bb60  mov r10,r6
ram:0008bb62  mulhi 0xc,r29,r17
ram:0008bb66  movea 0x50,sp,r15
ram:0008bb6a  mov r17,r16
ram:0008bb6c  add r15,r16
ram:0008bb6e  movea 0x2,r16,r7
ram:0008bb72  mulhi 0xc,r29,r14
ram:0008bb76  movea 0x50,sp,r12
ram:0008bb7a  mov r14,r13
ram:0008bb7c  add r12,r13
ram:0008bb7e  movea 0x3,r13,r8
ram:0008bb82  jarl 0x00087df2,lp
ram:0008bb86  LAB_ram_0008bb86: mulhi 0xc,r29,r11
ram:0008bb8a  movea 0x50,sp,r17
ram:0008bb8e  mov r11,r10
ram:0008bb90  add r17,r10
ram:0008bb92  st.w r28,0x4[r10]
ram:0008bb96  mulhi 0xc,r29,r16
ram:0008bb9a  movea 0x50,sp,r14
ram:0008bb9e  mov r16,r15
ram:0008bba0  add r14,r15
ram:0008bba2  mov r15,r6
ram:0008bba4  mov r29,r13
ram:0008bba6  mov r13,r7
ram:0008bba8  jarl 0x00086bb2,lp
ram:0008bbac  add 0x1,r29
ram:0008bbae  zxb r29
ram:0008bbb0  mov r29,r12
ram:0008bbb2  cmp 0x4,r12
ram:0008bbb4  bc 0x0008bacc
ram:0008bbb6  mov r27,r6
ram:0008bbb8  movea 0x50,sp,r7
ram:0008bbbc  mov 0x0,r8
ram:0008bbbe  movea 0x30,sp,r9
ram:0008bbc2  jarl 0x0008b0aa,lp
ram:0008bbc6  movea 0x30,sp,r11
ram:0008bbca  st.w r11,0x40[sp]
ram:0008bbce  mov r27,r6
ram:0008bbd0  movea 0x50,sp,r7
ram:0008bbd4  mov 0x1,r8
ram:0008bbd6  movea 0x20,sp,r9
ram:0008bbda  jarl 0x0008b0aa,lp
ram:0008bbde  movea 0x20,sp,r10
ram:0008bbe2  st.w r10,0x44[sp]
ram:0008bbe6  mov r27,r6
ram:0008bbe8  movea 0x50,sp,r7
ram:0008bbec  mov 0x2,r8
ram:0008bbee  movea 0x10,sp,r9
ram:0008bbf2  jarl 0x0008b0aa,lp
ram:0008bbf6  movea 0x10,sp,r17
ram:0008bbfa  st.w r17,0x48[sp]
ram:0008bbfe  mov r27,r6
ram:0008bc00  movea 0x50,sp,r7
ram:0008bc04  mov 0x3,r8
ram:0008bc06  movea 0x0,sp,r9
ram:0008bc0a  jarl 0x0008b0aa,lp
ram:0008bc0e  movea 0x0,sp,r16
ram:0008bc12  st.w r16,0x4c[sp]
ram:0008bc16  movea 0x40,sp,r7
ram:0008bc1a  movea 0x10d,r0,r6
ram:0008bc1e  movea 0x10,r0,r8
ram:0008bc22  jarl 0x0003a250,lp
ram:0008bc26  ld.w 0x90[sp],lp
ram:0008bc2a  ld.w 0x80[sp],r29
ram:0008bc2e  ld.w 0x84[sp],r28
ram:0008bc32  ld.w 0x88[sp],r27
ram:0008bc36  ld.w 0x8c[sp],r26
ram:0008bc3a  addi 0x94,sp,sp
ram:0008bc3e  jmp [lp]
*/
