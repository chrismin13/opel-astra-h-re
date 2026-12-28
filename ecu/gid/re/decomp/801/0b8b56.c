// FUN_ram_000b8b56 @ ram:000b8b56  (290 bytes)

void FUN_ram_000b8b56(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar5 = FUN_ram_000bb8f4(iVar6);
  }
  pbVar3 = (byte *)FUN_ram_000b89be(param_1,param_2);
  iVar4 = *(int *)(iVar2 + 0xc);
  if ((DAT_ram_01045dd8 & 1) == 0) {
    if (iVar6 == 0) {
      iVar2 = (param_3 - param_2) + 1;
      do {
        *pbVar3 = DAT_ram_01045dcd;
        pbVar3 = pbVar3 + iVar4;
        bVar7 = iVar2 != 1;
        iVar2 = iVar2 + -1;
      } while (bVar7);
    }
    else {
      do {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
        param_2 = param_2 + 1;
        *pbVar3 = DAT_ram_01045dcd;
        pbVar3 = pbVar3 + iVar4;
      } while (param_2 <= param_3);
    }
  }
  else {
    bVar1 = (**(code **)(iVar2 + 0x24))();
    do {
      if (iVar6 != 0) {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
      }
      *pbVar3 = *pbVar3 ^ bVar1;
      param_2 = param_2 + 1;
      pbVar3 = pbVar3 + *(int *)(iVar2 + 0xc);
    } while (param_2 <= param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b8b56  addi -0x28,sp,sp
ram:000b8b5a  st.w lp,0x24[sp]
ram:000b8b5e  st.w r21,0x20[sp]
ram:000b8b62  st.w r24,0x14[sp]
ram:000b8b66  st.w r25,0x10[sp]
ram:000b8b6a  st.w r26,0xc[sp]
ram:000b8b6e  st.w r27,0x8[sp]
ram:000b8b72  st.w r28,0x4[sp]
ram:000b8b76  st.w r29,0x0[sp]
ram:000b8b7a  st.w r22,0x1c[sp]
ram:000b8b7e  mov r6,r22
ram:000b8b80  st.w r23,0x18[sp]
ram:000b8b84  movhi 0x104,r0,r23
ram:000b8b88  movea 0x5dcc,r23,r23
ram:000b8b8c  ld.h 0x4c[r23],r6
ram:000b8b90  mov r8,r27
ram:000b8b92  mov r7,r28
ram:000b8b94  jarl 0x000bb8f4,lp
ram:000b8b98  mov r10,r26
ram:000b8b9a  ld.h 0x18[r26],r25
ram:000b8b9e  mov 0x0,r24
ram:000b8ba0  cmp r0,r25
ram:000b8ba2  be 0x000b8bac
ram:000b8ba4  mov r25,r6
ram:000b8ba6  jarl 0x000bb8f4,lp
ram:000b8baa  mov r10,r24
ram:000b8bac  LAB_ram_000b8bac: mov r22,r6
ram:000b8bae  mov r28,r7
ram:000b8bb0  jarl 0x000b89be,lp
ram:000b8bb4  ld.b 0xc[r23],r14
ram:000b8bb8  ld.w 0xc[r26],r21
ram:000b8bbc  mov r10,r29
ram:000b8bbe  shr 0x1,r14
ram:000b8bc0  bnc 0x000b8c08
ram:000b8bc2  ld.w 0x24[r26],r23
ram:000b8bc6  movhi 0xc,r0,lp
ram:000b8bca  movea -0x7430,lp,lp
ram:000b8bce  jmp [r23]
ram:000b8bd0  andi 0xff,r10,r23
ram:000b8bd4  LAB_ram_000b8bd4: cmp r0,r25
ram:000b8bd6  be 0x000b8bf0
ram:000b8bd8  ld.w 0x8[r24],r17
ram:000b8bdc  mov r22,r7
ram:000b8bde  mov r24,r6
ram:000b8be0  ld.w 0x0[r17],r17
ram:000b8be4  movhi 0xc,r0,lp
ram:000b8be8  movea -0x7410,lp,lp
ram:000b8bec  mov r28,r8
ram:000b8bee  jmp [r17]
ram:000b8bf0  LAB_ram_000b8bf0: ld.b 0x0[r29],r15
ram:000b8bf4  xor r23,r15
ram:000b8bf6  st.b r15,0x0[r29]
ram:000b8bfa  ld.w 0xc[r26],r13
ram:000b8bfe  add 0x1,r28
ram:000b8c00  add r13,r29
ram:000b8c02  cmp r27,r28
ram:000b8c04  ble 0x000b8bd4
ram:000b8c06  br 0x000b8c4a
ram:000b8c08  LAB_ram_000b8c08: cmp r0,r25
ram:000b8c0a  be 0x000b8c36
ram:000b8c0c  LAB_ram_000b8c0c: ld.w 0x8[r24],r11
ram:000b8c10  movhi 0xc,r0,lp
ram:000b8c14  mov r22,r7
ram:000b8c16  ld.w 0x0[r11],r11
ram:000b8c1a  mov r28,r8
ram:000b8c1c  movea -0x73dc,lp,lp
ram:000b8c20  mov r24,r6
ram:000b8c22  jmp [r11]
ram:000b8c24  ld.b 0x1[r23],r10
ram:000b8c28  add 0x1,r28
ram:000b8c2a  st.b r10,0x0[r29]
ram:000b8c2e  add r21,r29
ram:000b8c30  cmp r27,r28
ram:000b8c32  ble 0x000b8c0c
ram:000b8c34  br 0x000b8c4a
ram:000b8c36  LAB_ram_000b8c36: sub r28,r27
ram:000b8c38  addi 0x1,r27,r10
ram:000b8c3c  LAB_ram_000b8c3c: ld.b 0x1[r23],r16
ram:000b8c40  st.b r16,0x0[r29]
ram:000b8c44  add r21,r29
ram:000b8c46  add -0x1,r10
ram:000b8c48  bne 0x000b8c3c
ram:000b8c4a  LAB_ram_000b8c4a: ld.w 0x20[sp],r21
ram:000b8c4e  ld.w 0x1c[sp],r22
ram:000b8c52  ld.w 0x18[sp],r23
ram:000b8c56  ld.w 0x14[sp],r24
ram:000b8c5a  ld.w 0x10[sp],r25
ram:000b8c5e  ld.w 0xc[sp],r26
ram:000b8c62  ld.w 0x8[sp],r27
ram:000b8c66  ld.w 0x4[sp],r28
ram:000b8c6a  ld.w 0x0[sp],r29
ram:000b8c6e  ld.w 0x24[sp],lp
ram:000b8c72  addi 0x28,sp,sp
ram:000b8c76  jmp [lp]
*/
