// FUN_ram_00055b32 @ ram:00055b32  (280 bytes)

void FUN_ram_00055b32(int param_1,int param_2,undefined4 param_3,short param_4,ushort param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 uStack_8e;
  undefined1 local_8d;
  undefined1 auStack_8c [108];
  
  param_2 = param_2 + 9;
  for (uVar6 = 0; uVar6 < param_5; uVar6 = uVar6 + 1 & 0xff) {
    (**(code **)(DAT_ram_01028988 + 0xf4))(&DAT_ram_0102895c + *(short *)(DAT_ram_01028988 + 0xf0));
    bVar1 = false;
    uVar5 = uVar6 + param_4;
    if ((*(ushort *)(param_1 + 0x704) <= uVar5) && (uVar5 < *(ushort *)(param_1 + 0x706))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_8d = 0;
      uVar3 = FUN_ram_0005431c(param_1 + 0x704,uVar5,&local_8d);
      FUN_ram_0004cdb6(&DAT_ram_0102895c,uVar3,local_8d,0x31,0);
    }
    FUN_ram_0004cdb6(&DAT_ram_0102895c,param_2,0xffff,0x31,0);
    uVar2 = FUN_ram_0006125e(&DAT_ram_0102895c,auStack_8c,0x6b);
    FUN_ram_00054348(param_1 + 0x704,auStack_8c,uVar2,uVar5);
    uStack_8e = 1;
    iVar4 = FUN_ram_000613e6(param_2,0xffff,&uStack_8e);
    param_2 = param_2 + iVar4;
  }
  return;
}


/* ---- disassembly ----
ram:00055b32  addi -0x94,sp,sp
ram:00055b36  st.w lp,0x90[sp]
ram:00055b3a  st.w r28,0x78[sp]
ram:00055b3e  st.w r25,0x84[sp]
ram:00055b42  mov r6,r25
ram:00055b44  st.w r24,0x88[sp]
ram:00055b48  mov r9,r24
ram:00055b4a  zxh r24
ram:00055b4c  st.w r23,0x8c[sp]
ram:00055b50  ld.hu 0x94[sp],r23
ram:00055b54  st.w r26,0x80[sp]
ram:00055b58  addi 0x9,r7,r26
ram:00055b5c  st.w r27,0x7c[sp]
ram:00055b60  mov 0x102895c,r27
ram:00055b66  st.w r29,0x74[sp]
ram:00055b6a  mov 0x0,r29
ram:00055b6c  br 0x00055c20
ram:00055b6e  LAB_ram_00055b6e: ld.w 0x2c[r27],r10
ram:00055b72  ld.h 0xf0[r10],r16
ram:00055b76  ld.w 0xf4[r10],r15
ram:00055b7a  mov 0x55b86,lp
ram:00055b80  mov r16,r6
ram:00055b82  add r27,r6
ram:00055b84  jmp [r15]
ram:00055b86  mov 0x0,r13
ram:00055b88  mov r29,r28
ram:00055b8a  ld.hu 0x704[r25],r11
ram:00055b8e  add r24,r28
ram:00055b90  mov r28,r10
ram:00055b92  zxh r10
ram:00055b94  cmp r11,r10
ram:00055b96  bc 0x00055ba2
ram:00055b98  ld.hu 0x706[r25],r17
ram:00055b9c  cmp r17,r10
ram:00055b9e  bnc 0x00055ba2
ram:00055ba0  mov 0x1,r13
ram:00055ba2  LAB_ram_00055ba2: zxb r13
ram:00055ba4  cmp r0,r13
ram:00055ba6  be 0x00055bd0
ram:00055ba8  st.b r0,0x7[sp]
ram:00055bac  movea 0x704,r25,r6
ram:00055bb0  mov r28,r7
ram:00055bb2  zxh r7
ram:00055bb4  movea 0x7,sp,r8
ram:00055bb8  jarl 0x0005431c,lp
ram:00055bbc  mov r27,r6
ram:00055bbe  ld.bu 0x7[sp],r8
ram:00055bc2  mov r10,r7
ram:00055bc4  st.w r0,0x0[sp]
ram:00055bc8  movea 0x31,r0,r9
ram:00055bcc  jarl 0x0004cdb6,lp
ram:00055bd0  LAB_ram_00055bd0: mov r27,r6
ram:00055bd2  mov r26,r7
ram:00055bd4  st.w r0,0x0[sp]
ram:00055bd8  ori 0xffff,r0,r8
ram:00055bdc  movea 0x31,r0,r9
ram:00055be0  jarl 0x0004cdb6,lp
ram:00055be4  mov r27,r6
ram:00055be6  movea 0x8,sp,r7
ram:00055bea  movea 0x6b,r0,r8
ram:00055bee  jarl 0x0006125e,lp
ram:00055bf2  mov r10,r8
ram:00055bf4  zxb r8
ram:00055bf6  movea 0x704,r25,r6
ram:00055bfa  mov r28,r9
ram:00055bfc  zxh r9
ram:00055bfe  movea 0x8,sp,r7
ram:00055c02  jarl 0x00054348,lp
ram:00055c06  mov 0x1,r15
ram:00055c08  st.b r15,0x6[sp]
ram:00055c0c  mov r26,r6
ram:00055c0e  ori 0xffff,r0,r7
ram:00055c12  movea 0x6,sp,r8
ram:00055c16  jarl 0x000613e6,lp
ram:00055c1a  add r10,r26
ram:00055c1c  add 0x1,r29
ram:00055c1e  zxb r29
ram:00055c20  LAB_ram_00055c20: cmp r23,r29
ram:00055c22  bc 0x00055b6e
ram:00055c24  ld.w 0x8c[sp],r23
ram:00055c28  ld.w 0x88[sp],r24
ram:00055c2c  ld.w 0x84[sp],r25
ram:00055c30  ld.w 0x80[sp],r26
ram:00055c34  ld.w 0x7c[sp],r27
ram:00055c38  ld.w 0x78[sp],r28
ram:00055c3c  ld.w 0x74[sp],r29
ram:00055c40  ld.w 0x90[sp],lp
ram:00055c44  addi 0x94,sp,sp
ram:00055c48  jmp [lp]
*/
