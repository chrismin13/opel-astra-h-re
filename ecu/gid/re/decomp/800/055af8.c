// FUN_ram_00055af8 @ ram:00055af8  (280 bytes)

void FUN_ram_00055af8(int param_1,int param_2,undefined4 param_3,short param_4,ushort param_5)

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
    (**(code **)(DAT_ram_01028858 + 0xf4))(&DAT_ram_0102882c + *(short *)(DAT_ram_01028858 + 0xf0));
    bVar1 = false;
    uVar5 = uVar6 + param_4;
    if ((*(ushort *)(param_1 + 0x704) <= uVar5) && (uVar5 < *(ushort *)(param_1 + 0x706))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_8d = 0;
      uVar3 = FUN_ram_000542e2(param_1 + 0x704,uVar5,&local_8d);
      FUN_ram_0004cd94(&DAT_ram_0102882c,uVar3,local_8d,0x31,0);
    }
    FUN_ram_0004cd94(&DAT_ram_0102882c,param_2,0xffff,0x31,0);
    uVar2 = FUN_ram_00061224(&DAT_ram_0102882c,auStack_8c,0x6b);
    FUN_ram_0005430e(param_1 + 0x704,auStack_8c,uVar2,uVar5);
    uStack_8e = 1;
    iVar4 = FUN_ram_000613ac(param_2,0xffff,&uStack_8e);
    param_2 = param_2 + iVar4;
  }
  return;
}


/* ---- disassembly ----
ram:00055af8  addi -0x94,sp,sp
ram:00055afc  st.w lp,0x90[sp]
ram:00055b00  st.w r28,0x78[sp]
ram:00055b04  st.w r25,0x84[sp]
ram:00055b08  mov r6,r25
ram:00055b0a  st.w r24,0x88[sp]
ram:00055b0e  mov r9,r24
ram:00055b10  zxh r24
ram:00055b12  st.w r23,0x8c[sp]
ram:00055b16  ld.hu 0x94[sp],r23
ram:00055b1a  st.w r26,0x80[sp]
ram:00055b1e  addi 0x9,r7,r26
ram:00055b22  st.w r27,0x7c[sp]
ram:00055b26  mov 0x102882c,r27
ram:00055b2c  st.w r29,0x74[sp]
ram:00055b30  mov 0x0,r29
ram:00055b32  br 0x00055be6
ram:00055b34  LAB_ram_00055b34: ld.w 0x2c[r27],r10
ram:00055b38  ld.h 0xf0[r10],r16
ram:00055b3c  ld.w 0xf4[r10],r15
ram:00055b40  mov 0x55b4c,lp
ram:00055b46  mov r16,r6
ram:00055b48  add r27,r6
ram:00055b4a  jmp [r15]
ram:00055b4c  mov 0x0,r13
ram:00055b4e  mov r29,r28
ram:00055b50  ld.hu 0x704[r25],r11
ram:00055b54  add r24,r28
ram:00055b56  mov r28,r10
ram:00055b58  zxh r10
ram:00055b5a  cmp r11,r10
ram:00055b5c  bc 0x00055b68
ram:00055b5e  ld.hu 0x706[r25],r17
ram:00055b62  cmp r17,r10
ram:00055b64  bnc 0x00055b68
ram:00055b66  mov 0x1,r13
ram:00055b68  LAB_ram_00055b68: zxb r13
ram:00055b6a  cmp r0,r13
ram:00055b6c  be 0x00055b96
ram:00055b6e  st.b r0,0x7[sp]
ram:00055b72  movea 0x704,r25,r6
ram:00055b76  mov r28,r7
ram:00055b78  zxh r7
ram:00055b7a  movea 0x7,sp,r8
ram:00055b7e  jarl 0x000542e2,lp
ram:00055b82  mov r27,r6
ram:00055b84  ld.bu 0x7[sp],r8
ram:00055b88  mov r10,r7
ram:00055b8a  st.w r0,0x0[sp]
ram:00055b8e  movea 0x31,r0,r9
ram:00055b92  jarl 0x0004cd94,lp
ram:00055b96  LAB_ram_00055b96: mov r27,r6
ram:00055b98  mov r26,r7
ram:00055b9a  st.w r0,0x0[sp]
ram:00055b9e  ori 0xffff,r0,r8
ram:00055ba2  movea 0x31,r0,r9
ram:00055ba6  jarl 0x0004cd94,lp
ram:00055baa  mov r27,r6
ram:00055bac  movea 0x8,sp,r7
ram:00055bb0  movea 0x6b,r0,r8
ram:00055bb4  jarl 0x00061224,lp
ram:00055bb8  mov r10,r8
ram:00055bba  zxb r8
ram:00055bbc  movea 0x704,r25,r6
ram:00055bc0  mov r28,r9
ram:00055bc2  zxh r9
ram:00055bc4  movea 0x8,sp,r7
ram:00055bc8  jarl 0x0005430e,lp
ram:00055bcc  mov 0x1,r15
ram:00055bce  st.b r15,0x6[sp]
ram:00055bd2  mov r26,r6
ram:00055bd4  ori 0xffff,r0,r7
ram:00055bd8  movea 0x6,sp,r8
ram:00055bdc  jarl 0x000613ac,lp
ram:00055be0  add r10,r26
ram:00055be2  add 0x1,r29
ram:00055be4  zxb r29
ram:00055be6  LAB_ram_00055be6: cmp r23,r29
ram:00055be8  bc 0x00055b34
ram:00055bea  ld.w 0x8c[sp],r23
ram:00055bee  ld.w 0x88[sp],r24
ram:00055bf2  ld.w 0x84[sp],r25
ram:00055bf6  ld.w 0x80[sp],r26
ram:00055bfa  ld.w 0x7c[sp],r27
ram:00055bfe  ld.w 0x78[sp],r28
ram:00055c02  ld.w 0x74[sp],r29
ram:00055c06  ld.w 0x90[sp],lp
ram:00055c0a  addi 0x94,sp,sp
ram:00055c0e  jmp [lp]
*/
