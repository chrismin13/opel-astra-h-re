// FUN_ram_00064b04 @ ram:00064b04  (354 bytes)

void FUN_ram_00064b04(int param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bStack_1a;
  byte bStack_19;
  
  if (param_3 == 0) {
    iVar1 = FUN_ram_00064a08(param_1,param_2,1,&bStack_1a);
    goto LAB_ram_00064bfe;
  }
  if (param_3 == 1) {
    iVar1 = FUN_ram_00064a08(param_1,param_2,0,&bStack_1a);
    goto LAB_ram_00064bfe;
  }
  if (param_3 < 3) {
    iVar1 = FUN_ram_00064a08(param_1,param_2,0,&bStack_1a);
    iVar2 = FUN_ram_00064a08(param_1,param_2,1,&bStack_19);
    if (bStack_19 <= bStack_1a) {
      iVar1 = iVar2;
    }
    goto LAB_ram_00064bfe;
  }
  if (param_3 != 3) {
    return;
  }
  iVar1 = FUN_ram_00064a08(param_1,param_2,0,&bStack_1a);
  iVar2 = FUN_ram_00064a08(param_1,param_2,1,&bStack_19);
  pbVar3 = (byte *)FUN_ram_00064512(param_1,iVar1);
  pbVar4 = (byte *)FUN_ram_00064512(param_1,iVar2);
  if (*pbVar3 < 0xf0) {
    if (*pbVar4 < 0xf0) goto LAB_ram_00064bda;
LAB_ram_00064be8:
    if ((*pbVar3 < 0xf0) && (0xef < *pbVar4)) goto LAB_ram_00064bfe;
  }
  else {
    if (*pbVar4 < 0xf0) goto LAB_ram_00064be8;
LAB_ram_00064bda:
    if (bStack_1a < bStack_19) goto LAB_ram_00064bfe;
  }
  iVar1 = iVar2;
LAB_ram_00064bfe:
  if (iVar1 != 0xff) {
    if ((*(char *)(param_1 + 0xca1) != '\0') &&
       (iVar2 = FUN_ram_00064512(param_1,*(undefined1 *)(param_1 + 0xca0)), iVar2 != 0)) {
      FUN_ram_000642e6(iVar2,0);
    }
    iVar2 = FUN_ram_00064512(param_1,iVar1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xca1) = 0;
      *(undefined1 *)(param_1 + 0xca0) = param_2;
    }
    else {
      *(char *)(param_1 + 0xca0) = (char)iVar1;
      *(undefined1 *)(param_1 + 0xca1) = 1;
      FUN_ram_000642e6();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00064b04  addi -0x1c,sp,sp
ram:00064b08  st.w lp,0x18[sp]
ram:00064b0c  st.w r25,0x14[sp]
ram:00064b10  st.w r26,0x10[sp]
ram:00064b14  st.w r27,0xc[sp]
ram:00064b18  st.w r28,0x8[sp]
ram:00064b1c  st.w r29,0x4[sp]
ram:00064b20  mov r6,r29
ram:00064b22  mov r7,r28
ram:00064b24  zxb r28
ram:00064b26  cmp 0x1,r8
ram:00064b28  bc 0x00064b36
ram:00064b2a  be 0x00064b48
ram:00064b2c  cmp 0x3,r8
ram:00064b2e  bc 0x00064b5a
ram:00064b30  be 0x00064b8a
ram:00064b32  jr 0x00064c48
ram:00064b36  LAB_ram_00064b36: mov r29,r6
ram:00064b38  mov r28,r7
ram:00064b3a  mov 0x1,r8
ram:00064b3c  movea 0x2,sp,r9
ram:00064b40  jarl 0x00064a08,lp
ram:00064b44  mov r10,r27
ram:00064b46  br 0x00064bfe
ram:00064b48  LAB_ram_00064b48: mov r29,r6
ram:00064b4a  mov r28,r7
ram:00064b4c  mov 0x0,r8
ram:00064b4e  movea 0x2,sp,r9
ram:00064b52  jarl 0x00064a08,lp
ram:00064b56  mov r10,r27
ram:00064b58  br 0x00064bfe
ram:00064b5a  LAB_ram_00064b5a: mov r29,r6
ram:00064b5c  mov r28,r7
ram:00064b5e  mov 0x0,r8
ram:00064b60  movea 0x2,sp,r9
ram:00064b64  jarl 0x00064a08,lp
ram:00064b68  mov r10,r27
ram:00064b6a  mov r29,r6
ram:00064b6c  mov r28,r7
ram:00064b6e  mov 0x1,r8
ram:00064b70  movea 0x3,sp,r9
ram:00064b74  jarl 0x00064a08,lp
ram:00064b78  ld.bu 0x2[sp],r13
ram:00064b7c  ld.bu 0x3[sp],r12
ram:00064b80  mov r10,r26
ram:00064b82  cmp r12,r13
ram:00064b84  bc 0x00064bfe
ram:00064b86  mov r26,r27
ram:00064b88  br 0x00064bfe
ram:00064b8a  LAB_ram_00064b8a: mov r29,r6
ram:00064b8c  mov r28,r7
ram:00064b8e  mov 0x0,r8
ram:00064b90  movea 0x2,sp,r9
ram:00064b94  jarl 0x00064a08,lp
ram:00064b98  mov r10,r27
ram:00064b9a  mov r29,r6
ram:00064b9c  mov r28,r7
ram:00064b9e  mov 0x1,r8
ram:00064ba0  movea 0x3,sp,r9
ram:00064ba4  jarl 0x00064a08,lp
ram:00064ba8  mov r10,r26
ram:00064baa  mov r29,r6
ram:00064bac  mov r27,r7
ram:00064bae  jarl 0x00064512,lp
ram:00064bb2  mov r10,r25
ram:00064bb4  mov r29,r6
ram:00064bb6  mov r26,r7
ram:00064bb8  jarl 0x00064512,lp
ram:00064bbc  ld.bu 0x0[r25],r15
ram:00064bc0  mov r10,r11
ram:00064bc2  ld.bu 0x0[r11],r13
ram:00064bc6  addi -0xf0,r15,r0
ram:00064bca  bc 0x00064bd4
ram:00064bcc  addi -0xf0,r13,r0
ram:00064bd0  bc 0x00064be8
ram:00064bd2  br 0x00064bda
ram:00064bd4  LAB_ram_00064bd4: addi -0xf0,r13,r0
ram:00064bd8  bnc 0x00064be8
ram:00064bda  LAB_ram_00064bda: ld.bu 0x3[sp],r11
ram:00064bde  ld.bu 0x2[sp],r12
ram:00064be2  cmp r11,r12
ram:00064be4  bnc 0x00064bfc
ram:00064be6  br 0x00064bfe
ram:00064be8  LAB_ram_00064be8: ld.bu 0x0[r25],r10
ram:00064bec  addi -0xf0,r10,r0
ram:00064bf0  bc 0x00064bfc
ram:00064bf2  ld.bu 0x0[r11],r17
ram:00064bf6  addi -0xf0,r17,r0
ram:00064bfa  bc 0x00064bfe
ram:00064bfc  LAB_ram_00064bfc: mov r26,r27
ram:00064bfe  LAB_ram_00064bfe: addi -0xff,r27,r0
ram:00064c02  be 0x00064c48
ram:00064c04  ld.bu 0xca1[r29],r15
ram:00064c08  cmp r0,r15
ram:00064c0a  be 0x00064c22
ram:00064c0c  ld.bu 0xca0[r29],r7
ram:00064c10  mov r29,r6
ram:00064c12  jarl 0x00064512,lp
ram:00064c16  mov r10,r6
ram:00064c18  cmp r0,r6
ram:00064c1a  be 0x00064c22
ram:00064c1c  mov 0x0,r7
ram:00064c1e  jarl 0x000642e6,lp
ram:00064c22  LAB_ram_00064c22: mov r29,r6
ram:00064c24  mov r27,r7
ram:00064c26  jarl 0x00064512,lp
ram:00064c2a  mov r10,r6
ram:00064c2c  cmp r0,r6
ram:00064c2e  be 0x00064c40
ram:00064c30  st.b r27,0xca0[r29]
ram:00064c34  mov 0x1,r7
ram:00064c36  st.b r7,0xca1[r29]
ram:00064c3a  jarl 0x000642e6,lp
ram:00064c3e  br 0x00064c48
ram:00064c40  LAB_ram_00064c40: st.b r6,0xca1[r29]
ram:00064c44  st.b r28,0xca0[r29]
ram:00064c48  LAB_ram_00064c48: ld.w 0x14[sp],r25
ram:00064c4c  ld.w 0x10[sp],r26
ram:00064c50  ld.w 0xc[sp],r27
ram:00064c54  ld.w 0x8[sp],r28
ram:00064c58  ld.w 0x4[sp],r29
ram:00064c5c  ld.w 0x18[sp],lp
ram:00064c60  addi 0x1c,sp,sp
ram:00064c64  jmp [lp]
*/
