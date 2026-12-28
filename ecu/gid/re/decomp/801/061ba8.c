// FUN_ram_00061ba8 @ ram:00061ba8  (346 bytes)

void FUN_ram_00061ba8(int param_1,undefined4 *param_2,undefined4 param_3)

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
  FUN_ram_000b740c(2);
  FUN_ram_000b750e(0);
  uVar5 = FUN_ram_0005eeda(&DAT_ram_01028ae4,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_000b73ee(uVar5);
  uVar5 = FUN_ram_00061b6e(param_1,&local_20);
  sVar2 = sStack_1c;
  cVar1 = *(char *)(param_1 + 0x8b);
  iVar7 = 0;
  if (cVar1 == '\0') {
    sVar2 = (short)(((int)sStack_1c - (int)local_20) / 2) + local_20;
    uVar6 = FUN_ram_00068764(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - (short)(uVar6 >> 1));
  }
  else if (cVar1 == '\x01') {
    iVar7 = (int)local_20;
  }
  else if (cVar1 == '\x02') {
    sVar4 = FUN_ram_00068764(param_1,param_3,*(undefined2 *)(param_1 + 0x80));
    iVar7 = (int)(short)(sVar2 - sVar4);
  }
  sVar2 = sStack_1a;
  cVar1 = *(char *)(param_1 + 0x8c);
  iVar3 = 0;
  if (cVar1 == '\0') {
    iVar3 = (int)sStack_1e;
  }
  else if (cVar1 == '\x04') {
    sVar4 = thunk_FUN_ram_000bb2c8();
    iVar3 = (int)(short)(sVar2 - sVar4);
  }
  else if (cVar1 == '\f') {
    sVar2 = (short)(((int)sStack_1a - (int)sStack_1e) / 2) + sStack_1e;
    uVar6 = thunk_FUN_ram_000bb2c8();
    iVar3 = (int)(short)(sVar2 - (short)((uVar6 & 0xfffe) >> 1));
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    FUN_ram_00068928(param_1,iVar7,iVar3,param_3);
  }
  thunk_FUN_ram_00068940(param_1,uVar5);
  return;
}


/* ---- disassembly ----
ram:00061ba8  addi -0x20,sp,sp
ram:00061bac  st.w lp,0x1c[sp]
ram:00061bb0  st.w r25,0x18[sp]
ram:00061bb4  st.w r26,0x14[sp]
ram:00061bb8  st.w r27,0x10[sp]
ram:00061bbc  st.w r28,0xc[sp]
ram:00061bc0  st.w r29,0x8[sp]
ram:00061bc4  ld.h 0x0[r7],r17
ram:00061bc8  mov r8,r26
ram:00061bca  movhi -0x1,r0,r18
ram:00061bce  ld.h 0x2[r7],r14
ram:00061bd2  and r18,r10
ram:00061bd4  or r17,r10
ram:00061bd6  andi 0xffff,r10,r13
ram:00061bda  shl 0x10,r14
ram:00061bdc  or r13,r14
ram:00061bde  mov r14,r17
ram:00061be0  ld.hu 0x4[r7],r16
ram:00061be4  st.h r17,0x0[sp]
ram:00061be8  sar 0x10,r14
ram:00061bea  ld.hu 0x6[r7],r13
ram:00061bee  st.h r14,0x2[sp]
ram:00061bf2  add r17,r16
ram:00061bf4  st.h r16,0x4[sp]
ram:00061bf8  add r14,r13
ram:00061bfa  st.h r13,0x6[sp]
ram:00061bfe  mov r6,r29
ram:00061c00  mov 0x2,r6
ram:00061c02  jarl 0x000b740c,lp
ram:00061c06  mov 0x0,r6
ram:00061c08  jarl 0x000b750e,lp
ram:00061c0c  ld.bu 0x8a[r29],r7
ram:00061c10  mov 0x1028ae4,r6
ram:00061c16  jarl 0x0005eeda,lp
ram:00061c1a  mov r10,r6
ram:00061c1c  jarl 0x000b73ee,lp
ram:00061c20  mov r29,r6
ram:00061c22  mov sp,r7
ram:00061c24  jarl 0x00061b6e,lp
ram:00061c28  mov r10,r25
ram:00061c2a  ld.bu 0x8b[r29],r10
ram:00061c2e  mov 0x0,r28
ram:00061c30  cmp 0x1,r10
ram:00061c32  bc 0x00061c3c
ram:00061c34  be 0x00061c64
ram:00061c36  cmp 0x2,r10
ram:00061c38  be 0x00061c6a
ram:00061c3a  br 0x00061c7e
ram:00061c3c  LAB_ram_00061c3c: ld.h 0x4[sp],r28
ram:00061c40  ld.h 0x0[sp],r12
ram:00061c44  ld.hu 0x80[r29],r8
ram:00061c48  mov r29,r6
ram:00061c4a  mov r26,r7
ram:00061c4c  sub r12,r28
ram:00061c4e  mov r28,r11
ram:00061c50  shr 0x1f,r11
ram:00061c52  add r11,r28
ram:00061c54  sar 0x1,r28
ram:00061c56  add r12,r28
ram:00061c58  jarl 0x00068764,lp
ram:00061c5c  shr 0x1,r10
ram:00061c5e  sub r10,r28
ram:00061c60  sxh r28
ram:00061c62  br 0x00061c7e
ram:00061c64  LAB_ram_00061c64: ld.h 0x0[sp],r28
ram:00061c68  br 0x00061c7e
ram:00061c6a  LAB_ram_00061c6a: ld.hu 0x80[r29],r8
ram:00061c6e  ld.h 0x4[sp],r28
ram:00061c72  mov r29,r6
ram:00061c74  mov r26,r7
ram:00061c76  jarl 0x00068764,lp
ram:00061c7a  sub r10,r28
ram:00061c7c  sxh r28
ram:00061c7e  LAB_ram_00061c7e: ld.bu 0x8c[r29],r10
ram:00061c82  mov 0x0,r8
ram:00061c84  cmp r0,r10
ram:00061c86  be 0x00061cb6
ram:00061c88  cmp 0x4,r10
ram:00061c8a  be 0x00061cbc
ram:00061c8c  cmp 0xc,r10
ram:00061c8e  bne 0x00061cca
ram:00061c90  ld.h 0x6[sp],r27
ram:00061c94  ld.h 0x2[sp],r11
ram:00061c98  sub r11,r27
ram:00061c9a  mov r27,r10
ram:00061c9c  shr 0x1f,r10
ram:00061c9e  add r10,r27
ram:00061ca0  sar 0x1,r27
ram:00061ca2  add r11,r27
ram:00061ca4  jarl 0x000b7328,lp
ram:00061ca8  andi 0xfffe,r10,r10
ram:00061cac  shr 0x1,r10
ram:00061cae  sub r10,r27
ram:00061cb0  mov r27,r8
ram:00061cb2  sxh r8
ram:00061cb4  br 0x00061cca
ram:00061cb6  LAB_ram_00061cb6: ld.h 0x2[sp],r8
ram:00061cba  br 0x00061cca
ram:00061cbc  LAB_ram_00061cbc: ld.h 0x6[sp],r27
ram:00061cc0  jarl 0x000b7328,lp
ram:00061cc4  sub r10,r27
ram:00061cc6  mov r27,r8
ram:00061cc8  sxh r8
ram:00061cca  LAB_ram_00061cca: ld.bu 0x8e[r29],r14
ram:00061cce  cmp r0,r14
ram:00061cd0  be 0x00061cdc
ram:00061cd2  mov r29,r6
ram:00061cd4  mov r28,r7
ram:00061cd6  mov r26,r9
ram:00061cd8  jarl 0x00068928,lp
ram:00061cdc  LAB_ram_00061cdc: mov r29,r6
ram:00061cde  mov r25,r7
ram:00061ce0  jarl 0x00061ba4,lp
ram:00061ce4  ld.w 0x18[sp],r25
ram:00061ce8  ld.w 0x14[sp],r26
ram:00061cec  ld.w 0x10[sp],r27
ram:00061cf0  ld.w 0xc[sp],r28
ram:00061cf4  ld.w 0x8[sp],r29
ram:00061cf8  ld.w 0x1c[sp],lp
ram:00061cfc  addi 0x20,sp,sp
ram:00061d00  jmp [lp]
*/
