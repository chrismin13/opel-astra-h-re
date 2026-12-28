// FUN_ram_00064aca @ ram:00064aca  (354 bytes)

void FUN_ram_00064aca(int param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bStack_1a;
  byte bStack_19;
  
  if (param_3 == 0) {
    iVar1 = FUN_ram_000649ce(param_1,param_2,1,&bStack_1a);
    goto LAB_ram_00064bc4;
  }
  if (param_3 == 1) {
    iVar1 = FUN_ram_000649ce(param_1,param_2,0,&bStack_1a);
    goto LAB_ram_00064bc4;
  }
  if (param_3 < 3) {
    iVar1 = FUN_ram_000649ce(param_1,param_2,0,&bStack_1a);
    iVar2 = FUN_ram_000649ce(param_1,param_2,1,&bStack_19);
    if (bStack_19 <= bStack_1a) {
      iVar1 = iVar2;
    }
    goto LAB_ram_00064bc4;
  }
  if (param_3 != 3) {
    return;
  }
  iVar1 = FUN_ram_000649ce(param_1,param_2,0,&bStack_1a);
  iVar2 = FUN_ram_000649ce(param_1,param_2,1,&bStack_19);
  pbVar3 = (byte *)FUN_ram_000644d8(param_1,iVar1);
  pbVar4 = (byte *)FUN_ram_000644d8(param_1,iVar2);
  if (*pbVar3 < 0xf0) {
    if (*pbVar4 < 0xf0) goto LAB_ram_00064ba0;
LAB_ram_00064bae:
    if ((*pbVar3 < 0xf0) && (0xef < *pbVar4)) goto LAB_ram_00064bc4;
  }
  else {
    if (*pbVar4 < 0xf0) goto LAB_ram_00064bae;
LAB_ram_00064ba0:
    if (bStack_1a < bStack_19) goto LAB_ram_00064bc4;
  }
  iVar1 = iVar2;
LAB_ram_00064bc4:
  if (iVar1 != 0xff) {
    if ((*(char *)(param_1 + 0xca1) != '\0') &&
       (iVar2 = FUN_ram_000644d8(param_1,*(undefined1 *)(param_1 + 0xca0)), iVar2 != 0)) {
      FUN_ram_000642ac(iVar2,0);
    }
    iVar2 = FUN_ram_000644d8(param_1,iVar1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xca1) = 0;
      *(undefined1 *)(param_1 + 0xca0) = param_2;
    }
    else {
      *(char *)(param_1 + 0xca0) = (char)iVar1;
      *(undefined1 *)(param_1 + 0xca1) = 1;
      FUN_ram_000642ac();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00064aca  addi -0x1c,sp,sp
ram:00064ace  st.w lp,0x18[sp]
ram:00064ad2  st.w r25,0x14[sp]
ram:00064ad6  st.w r26,0x10[sp]
ram:00064ada  st.w r27,0xc[sp]
ram:00064ade  st.w r28,0x8[sp]
ram:00064ae2  st.w r29,0x4[sp]
ram:00064ae6  mov r6,r29
ram:00064ae8  mov r7,r28
ram:00064aea  zxb r28
ram:00064aec  cmp 0x1,r8
ram:00064aee  bc 0x00064afc
ram:00064af0  be 0x00064b0e
ram:00064af2  cmp 0x3,r8
ram:00064af4  bc 0x00064b20
ram:00064af6  be 0x00064b50
ram:00064af8  jr 0x00064c0e
ram:00064afc  LAB_ram_00064afc: mov r29,r6
ram:00064afe  mov r28,r7
ram:00064b00  mov 0x1,r8
ram:00064b02  movea 0x2,sp,r9
ram:00064b06  jarl 0x000649ce,lp
ram:00064b0a  mov r10,r27
ram:00064b0c  br 0x00064bc4
ram:00064b0e  LAB_ram_00064b0e: mov r29,r6
ram:00064b10  mov r28,r7
ram:00064b12  mov 0x0,r8
ram:00064b14  movea 0x2,sp,r9
ram:00064b18  jarl 0x000649ce,lp
ram:00064b1c  mov r10,r27
ram:00064b1e  br 0x00064bc4
ram:00064b20  LAB_ram_00064b20: mov r29,r6
ram:00064b22  mov r28,r7
ram:00064b24  mov 0x0,r8
ram:00064b26  movea 0x2,sp,r9
ram:00064b2a  jarl 0x000649ce,lp
ram:00064b2e  mov r10,r27
ram:00064b30  mov r29,r6
ram:00064b32  mov r28,r7
ram:00064b34  mov 0x1,r8
ram:00064b36  movea 0x3,sp,r9
ram:00064b3a  jarl 0x000649ce,lp
ram:00064b3e  ld.bu 0x2[sp],r13
ram:00064b42  ld.bu 0x3[sp],r12
ram:00064b46  mov r10,r26
ram:00064b48  cmp r12,r13
ram:00064b4a  bc 0x00064bc4
ram:00064b4c  mov r26,r27
ram:00064b4e  br 0x00064bc4
ram:00064b50  LAB_ram_00064b50: mov r29,r6
ram:00064b52  mov r28,r7
ram:00064b54  mov 0x0,r8
ram:00064b56  movea 0x2,sp,r9
ram:00064b5a  jarl 0x000649ce,lp
ram:00064b5e  mov r10,r27
ram:00064b60  mov r29,r6
ram:00064b62  mov r28,r7
ram:00064b64  mov 0x1,r8
ram:00064b66  movea 0x3,sp,r9
ram:00064b6a  jarl 0x000649ce,lp
ram:00064b6e  mov r10,r26
ram:00064b70  mov r29,r6
ram:00064b72  mov r27,r7
ram:00064b74  jarl 0x000644d8,lp
ram:00064b78  mov r10,r25
ram:00064b7a  mov r29,r6
ram:00064b7c  mov r26,r7
ram:00064b7e  jarl 0x000644d8,lp
ram:00064b82  ld.bu 0x0[r25],r15
ram:00064b86  mov r10,r11
ram:00064b88  ld.bu 0x0[r11],r13
ram:00064b8c  addi -0xf0,r15,r0
ram:00064b90  bc 0x00064b9a
ram:00064b92  addi -0xf0,r13,r0
ram:00064b96  bc 0x00064bae
ram:00064b98  br 0x00064ba0
ram:00064b9a  LAB_ram_00064b9a: addi -0xf0,r13,r0
ram:00064b9e  bnc 0x00064bae
ram:00064ba0  LAB_ram_00064ba0: ld.bu 0x3[sp],r11
ram:00064ba4  ld.bu 0x2[sp],r12
ram:00064ba8  cmp r11,r12
ram:00064baa  bnc 0x00064bc2
ram:00064bac  br 0x00064bc4
ram:00064bae  LAB_ram_00064bae: ld.bu 0x0[r25],r10
ram:00064bb2  addi -0xf0,r10,r0
ram:00064bb6  bc 0x00064bc2
ram:00064bb8  ld.bu 0x0[r11],r17
ram:00064bbc  addi -0xf0,r17,r0
ram:00064bc0  bc 0x00064bc4
ram:00064bc2  LAB_ram_00064bc2: mov r26,r27
ram:00064bc4  LAB_ram_00064bc4: addi -0xff,r27,r0
ram:00064bc8  be 0x00064c0e
ram:00064bca  ld.bu 0xca1[r29],r15
ram:00064bce  cmp r0,r15
ram:00064bd0  be 0x00064be8
ram:00064bd2  ld.bu 0xca0[r29],r7
ram:00064bd6  mov r29,r6
ram:00064bd8  jarl 0x000644d8,lp
ram:00064bdc  mov r10,r6
ram:00064bde  cmp r0,r6
ram:00064be0  be 0x00064be8
ram:00064be2  mov 0x0,r7
ram:00064be4  jarl 0x000642ac,lp
ram:00064be8  LAB_ram_00064be8: mov r29,r6
ram:00064bea  mov r27,r7
ram:00064bec  jarl 0x000644d8,lp
ram:00064bf0  mov r10,r6
ram:00064bf2  cmp r0,r6
ram:00064bf4  be 0x00064c06
ram:00064bf6  st.b r27,0xca0[r29]
ram:00064bfa  mov 0x1,r7
ram:00064bfc  st.b r7,0xca1[r29]
ram:00064c00  jarl 0x000642ac,lp
ram:00064c04  br 0x00064c0e
ram:00064c06  LAB_ram_00064c06: st.b r6,0xca1[r29]
ram:00064c0a  st.b r28,0xca0[r29]
ram:00064c0e  LAB_ram_00064c0e: ld.w 0x14[sp],r25
ram:00064c12  ld.w 0x10[sp],r26
ram:00064c16  ld.w 0xc[sp],r27
ram:00064c1a  ld.w 0x8[sp],r28
ram:00064c1e  ld.w 0x4[sp],r29
ram:00064c22  ld.w 0x18[sp],lp
ram:00064c26  addi 0x1c,sp,sp
ram:00064c2a  jmp [lp]
*/
