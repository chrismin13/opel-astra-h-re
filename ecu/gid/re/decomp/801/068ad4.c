// FUN_ram_00068ad4 @ ram:00068ad4  (258 bytes)

void FUN_ram_00068ad4(int param_1,undefined4 param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  uint auStack_34 [2];
  short sStack_2c;
  short sStack_2a;
  short sStack_28;
  short sStack_26;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  sVar1 = *param_3;
  sVar2 = param_3[1];
  sStack_28 = param_4[2] + sVar1 + -1;
  sStack_26 = param_4[3] + sVar2 + -1;
  sVar4 = sVar1;
  sStack_2c = sVar1;
  sStack_2a = sVar2;
  uVar3 = FUN_ram_00068940(param_1,&sStack_2c);
  FUN_ram_00068ab4(param_1,param_2,(int)(short)(*(short *)(param_1 + 0x10) + (sVar1 - *param_4)),
                   (int)(short)(*(short *)(param_1 + 0x12) + (sVar2 - param_4[1])));
  FUN_ram_00068940(param_1,uVar3);
  FUN_ram_00038d72(&uStack_24);
  FUN_ram_00038dec(auStack_34,DAT_ram_01000498,DAT_ram_0100049c,uStack_24,uStack_20,sVar4);
  if (4 < auStack_34[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000498 = uStack_24;
    DAT_ram_0100049c = uStack_20;
  }
  return;
}


/* ---- disassembly ----
ram:00068ad4  addi -0x3c,sp,sp
ram:00068ad8  st.w lp,0x38[sp]
ram:00068adc  st.w r24,0x34[sp]
ram:00068ae0  st.w r25,0x30[sp]
ram:00068ae4  st.w r26,0x2c[sp]
ram:00068ae8  st.w r27,0x28[sp]
ram:00068aec  st.w r28,0x24[sp]
ram:00068af0  st.w r29,0x20[sp]
ram:00068af4  ld.h 0x0[r8],r28
ram:00068af8  mov r9,r26
ram:00068afa  st.h r28,0x4[sp]
ram:00068afe  ld.h 0x2[r8],r27
ram:00068b02  st.h r28,0x10[sp]
ram:00068b06  mov r6,r29
ram:00068b08  mov r7,r24
ram:00068b0a  st.h r27,0x6[sp]
ram:00068b0e  ld.hu 0x4[r26],r13
ram:00068b12  st.h r27,0x12[sp]
ram:00068b16  movea 0x10,sp,r7
ram:00068b1a  ld.hu 0x6[r26],r10
ram:00068b1e  add r28,r13
ram:00068b20  addi -0x1,r13,r11
ram:00068b24  st.h r11,0x14[sp]
ram:00068b28  add r27,r10
ram:00068b2a  addi -0x1,r10,r16
ram:00068b2e  st.h r16,0x16[sp]
ram:00068b32  jarl 0x00068940,lp
ram:00068b36  ld.h 0x0[r26],r15
ram:00068b3a  mov r10,r25
ram:00068b3c  ld.h 0x10[r29],r8
ram:00068b40  mov r29,r6
ram:00068b42  mov r24,r7
ram:00068b44  sub r15,r28
ram:00068b46  ld.h 0x2[r26],r13
ram:00068b4a  ld.h 0x12[r29],r9
ram:00068b4e  add r28,r8
ram:00068b50  sxh r8
ram:00068b52  sub r13,r27
ram:00068b54  add r27,r9
ram:00068b56  sxh r9
ram:00068b58  jarl 0x00068ab4,lp
ram:00068b5c  mov r29,r6
ram:00068b5e  mov r25,r7
ram:00068b60  jarl 0x00068940,lp
ram:00068b64  movea 0x18,sp,r6
ram:00068b68  jarl 0x00038d72,lp
ram:00068b6c  movhi 0x100,r0,r10
ram:00068b70  ld.w 0x498[r10],r7
ram:00068b74  ld.w 0x1c[sp],r17
ram:00068b78  movea 0x498,r10,r10
ram:00068b7c  ld.w 0x4[r10],r8
ram:00068b80  ld.w 0x18[sp],r9
ram:00068b84  movea 0x8,sp,r6
ram:00068b88  st.w r17,0x0[sp]
ram:00068b8c  jarl 0x00038dec,lp
ram:00068b90  ld.w 0x8[sp],r16
ram:00068b94  cmp 0x5,r16
ram:00068b96  bc 0x00068bb4
ram:00068b98  jarl 0x00008a18,lp
ram:00068b9c  ld.w 0x18[sp],r13
ram:00068ba0  movhi 0x100,r0,r14
ram:00068ba4  st.w r13,0x498[r14]
ram:00068ba8  ld.w 0x1c[sp],r12
ram:00068bac  movea 0x498,r14,r14
ram:00068bb0  st.w r12,0x4[r14]
ram:00068bb4  LAB_ram_00068bb4: ld.w 0x34[sp],r24
ram:00068bb8  ld.w 0x30[sp],r25
ram:00068bbc  ld.w 0x2c[sp],r26
ram:00068bc0  ld.w 0x28[sp],r27
ram:00068bc4  ld.w 0x24[sp],r28
ram:00068bc8  ld.w 0x20[sp],r29
ram:00068bcc  ld.w 0x38[sp],lp
ram:00068bd0  addi 0x3c,sp,sp
ram:00068bd4  jmp [lp]
*/
