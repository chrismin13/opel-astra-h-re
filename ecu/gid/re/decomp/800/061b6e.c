// FUN_ram_00061b6e @ ram:00061b6e  (346 bytes)

void FUN_ram_00061b6e(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short local_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  local_20 = (short)*param_2;
  sStack_1e = (short)((uint)*param_2 >> 0x10);
  sStack_1c = *(short *)(param_2 + 1) + local_20;
  sStack_1a = *(short *)((int)param_2 + 6) + sStack_1e;
  FUN_ram_000b654c(2);
  FUN_ram_000b664e(0);
  uVar5 = FUN_ram_0005eea0(&DAT_ram_010289b4,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_000b652e(uVar5);
  uVar5 = FUN_ram_00061b34(param_1,&local_20);
  sVar2 = sStack_1c;
  cVar1 = *(char *)(param_1 + 0x8b);
  iVar7 = 0;
  if (cVar1 == '\0') {
    sVar2 = (short)(((int)sStack_1c - (int)local_20) / 2) + local_20;
    uVar6 = FUN_ram_0006872a(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - (short)(uVar6 >> 1));
  }
  else if (cVar1 == '\x01') {
    iVar7 = (int)local_20;
  }
  else if (cVar1 == '\x02') {
    sVar4 = FUN_ram_0006872a(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - sVar4);
  }
  sVar2 = sStack_1a;
  cVar1 = *(char *)(param_1 + 0x8c);
  iVar3 = 0;
  if (cVar1 == '\0') {
    iVar3 = (int)sStack_1e;
  }
  else if (cVar1 == '\x04') {
    sVar4 = thunk_FUN_ram_000ba408();
    iVar3 = (int)(short)(sVar2 - sVar4);
  }
  else if (cVar1 == '\f') {
    sVar2 = (short)(((int)sStack_1a - (int)sStack_1e) / 2) + sStack_1e;
    uVar6 = thunk_FUN_ram_000ba408();
    iVar3 = (int)(short)(sVar2 - (short)((uVar6 & 0xfffe) >> 1));
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    FUN_ram_000688ee(param_1,iVar7,iVar3,param_3);
  }
  thunk_FUN_ram_00068906(param_1,uVar5);
  return;
}


/* ---- disassembly ----
ram:00061b6e  addi -0x20,sp,sp
ram:00061b72  st.w lp,0x1c[sp]
ram:00061b76  st.w r25,0x18[sp]
ram:00061b7a  st.w r26,0x14[sp]
ram:00061b7e  st.w r27,0x10[sp]
ram:00061b82  st.w r28,0xc[sp]
ram:00061b86  st.w r29,0x8[sp]
ram:00061b8a  ld.h 0x0[r7],r17
ram:00061b8e  mov r8,r26
ram:00061b90  movhi -0x1,r0,r18
ram:00061b94  ld.h 0x2[r7],r14
ram:00061b98  and r18,r10
ram:00061b9a  or r17,r10
ram:00061b9c  andi 0xffff,r10,r13
ram:00061ba0  shl 0x10,r14
ram:00061ba2  or r13,r14
ram:00061ba4  mov r14,r17
ram:00061ba6  ld.hu 0x4[r7],r16
ram:00061baa  st.h r17,0x0[sp]
ram:00061bae  sar 0x10,r14
ram:00061bb0  ld.hu 0x6[r7],r13
ram:00061bb4  st.h r14,0x2[sp]
ram:00061bb8  add r17,r16
ram:00061bba  st.h r16,0x4[sp]
ram:00061bbe  add r14,r13
ram:00061bc0  st.h r13,0x6[sp]
ram:00061bc4  mov r6,r29
ram:00061bc6  mov 0x2,r6
ram:00061bc8  jarl 0x000b654c,lp
ram:00061bcc  mov 0x0,r6
ram:00061bce  jarl 0x000b664e,lp
ram:00061bd2  ld.bu 0x8a[r29],r7
ram:00061bd6  mov 0x10289b4,r6
ram:00061bdc  jarl 0x0005eea0,lp
ram:00061be0  mov r10,r6
ram:00061be2  jarl 0x000b652e,lp
ram:00061be6  mov r29,r6
ram:00061be8  mov sp,r7
ram:00061bea  jarl 0x00061b34,lp
ram:00061bee  mov r10,r25
ram:00061bf0  ld.bu 0x8b[r29],r10
ram:00061bf4  mov 0x0,r28
ram:00061bf6  cmp 0x1,r10
ram:00061bf8  bc 0x00061c02
ram:00061bfa  be 0x00061c2a
ram:00061bfc  cmp 0x2,r10
ram:00061bfe  be 0x00061c30
ram:00061c00  br 0x00061c44
ram:00061c02  LAB_ram_00061c02: ld.h 0x4[sp],r28
ram:00061c06  ld.h 0x0[sp],r12
ram:00061c0a  ld.hu 0x80[r29],r8
ram:00061c0e  mov r29,r6
ram:00061c10  mov r26,r7
ram:00061c12  sub r12,r28
ram:00061c14  mov r28,r11
ram:00061c16  shr 0x1f,r11
ram:00061c18  add r11,r28
ram:00061c1a  sar 0x1,r28
ram:00061c1c  add r12,r28
ram:00061c1e  jarl 0x0006872a,lp
ram:00061c22  shr 0x1,r10
ram:00061c24  sub r10,r28
ram:00061c26  sxh r28
ram:00061c28  br 0x00061c44
ram:00061c2a  LAB_ram_00061c2a: ld.h 0x0[sp],r28
ram:00061c2e  br 0x00061c44
ram:00061c30  LAB_ram_00061c30: ld.hu 0x80[r29],r8
ram:00061c34  ld.h 0x4[sp],r28
ram:00061c38  mov r29,r6
ram:00061c3a  mov r26,r7
ram:00061c3c  jarl 0x0006872a,lp
ram:00061c40  sub r10,r28
ram:00061c42  sxh r28
ram:00061c44  LAB_ram_00061c44: ld.bu 0x8c[r29],r10
ram:00061c48  mov 0x0,r8
ram:00061c4a  cmp r0,r10
ram:00061c4c  be 0x00061c7c
ram:00061c4e  cmp 0x4,r10
ram:00061c50  be 0x00061c82
ram:00061c52  cmp 0xc,r10
ram:00061c54  bne 0x00061c90
ram:00061c56  ld.h 0x6[sp],r27
ram:00061c5a  ld.h 0x2[sp],r11
ram:00061c5e  sub r11,r27
ram:00061c60  mov r27,r10
ram:00061c62  shr 0x1f,r10
ram:00061c64  add r10,r27
ram:00061c66  sar 0x1,r27
ram:00061c68  add r11,r27
ram:00061c6a  jarl 0x000b6468,lp
ram:00061c6e  andi 0xfffe,r10,r10
ram:00061c72  shr 0x1,r10
ram:00061c74  sub r10,r27
ram:00061c76  mov r27,r8
ram:00061c78  sxh r8
ram:00061c7a  br 0x00061c90
ram:00061c7c  LAB_ram_00061c7c: ld.h 0x2[sp],r8
ram:00061c80  br 0x00061c90
ram:00061c82  LAB_ram_00061c82: ld.h 0x6[sp],r27
ram:00061c86  jarl 0x000b6468,lp
ram:00061c8a  sub r10,r27
ram:00061c8c  mov r27,r8
ram:00061c8e  sxh r8
ram:00061c90  LAB_ram_00061c90: ld.bu 0x8e[r29],r14
ram:00061c94  cmp r0,r14
ram:00061c96  be 0x00061ca2
ram:00061c98  mov r29,r6
ram:00061c9a  mov r28,r7
ram:00061c9c  mov r26,r9
ram:00061c9e  jarl 0x000688ee,lp
ram:00061ca2  LAB_ram_00061ca2: mov r29,r6
ram:00061ca4  mov r25,r7
ram:00061ca6  jarl 0x00061b6a,lp
ram:00061caa  ld.w 0x18[sp],r25
ram:00061cae  ld.w 0x14[sp],r26
ram:00061cb2  ld.w 0x10[sp],r27
ram:00061cb6  ld.w 0xc[sp],r28
ram:00061cba  ld.w 0x8[sp],r29
ram:00061cbe  ld.w 0x1c[sp],lp
ram:00061cc2  addi 0x20,sp,sp
ram:00061cc6  jmp [lp]
*/
