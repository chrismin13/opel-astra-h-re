// FUN_ram_00090b2a @ ram:00090b2a  (512 bytes)

undefined4 FUN_ram_00090b2a(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *local_1c;
  
  uVar3 = 0;
  if (((*(char *)(param_1 + 0x53) != '\0') &&
      (local_1c = (int *)FUN_ram_0006ea52(0x1000), *(int *)(param_1 + 0x60) != 0)) &&
     (local_1c != (int *)0x0)) {
    uVar3 = 1;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) + *(int *)(param_1 + 0x60)
                       ,2,0,*local_1c);
    if (*(int *)(*(int *)(param_1 + 0x60) + 8) != 0) {
      for (bVar4 = 1; bVar4 <= *(byte *)(*(int *)(*(int *)(param_1 + 0x60) + 8) + 6);
          bVar4 = bVar4 + 1) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),3,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xb,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xc,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xd,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
      }
    }
    if (uVar1 == 0) {
      FUN_ram_000917ae(param_1,local_1c);
    }
    else {
      *(short *)(local_1c + 1) = (short)uVar1;
      cs_post_message(0x76,&local_1c,4);
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00090b2a  addi -0x1c,sp,sp
ram:00090b2e  st.w lp,0x18[sp]
ram:00090b32  st.w r25,0x14[sp]
ram:00090b36  st.w r26,0x10[sp]
ram:00090b3a  st.w r27,0xc[sp]
ram:00090b3e  st.w r28,0x8[sp]
ram:00090b42  st.w r29,0x4[sp]
ram:00090b46  mov r6,r27
ram:00090b48  mov 0x0,r29
ram:00090b4a  mov 0x0,r25
ram:00090b4c  ld.bu 0x53[r27],r17
ram:00090b50  cmp r0,r17
ram:00090b52  bne 0x00090b58
ram:00090b54  jr 0x00090d04
ram:00090b58  LAB_ram_00090b58: movea 0x1000,r0,r6
ram:00090b5c  jarl 0x0006ea52,lp
ram:00090b60  mov r10,r11
ram:00090b62  st.w r11,0x0[sp]
ram:00090b66  ld.w 0x60[r27],r16
ram:00090b6a  cmp r0,r16
ram:00090b6c  bne 0x00090b72
ram:00090b6e  jr 0x00090d04
ram:00090b72  LAB_ram_00090b72: ld.w 0x0[sp],r15
ram:00090b76  cmp r0,r15
ram:00090b78  bne 0x00090b7e
ram:00090b7a  jr 0x00090d04
ram:00090b7e  LAB_ram_00090b7e: mov 0x1,r25
ram:00090b80  ld.w 0x60[r27],r14
ram:00090b84  ld.w 0x0[r14],r14
ram:00090b88  addi 0x10,r14,r14
ram:00090b8c  ld.h 0x0[r14],r12
ram:00090b90  ld.w 0x60[r27],r11
ram:00090b94  mov r12,r13
ram:00090b96  add r11,r13
ram:00090b98  mov r13,r6
ram:00090b9a  ld.w 0x0[sp],r10
ram:00090b9e  ld.w 0x0[r10],r9
ram:00090ba2  mov 0x2,r7
ram:00090ba4  mov 0x0,r8
ram:00090ba6  ld.w 0x4[r14],r17
ram:00090baa  mov 0x90bb2,lp
ram:00090bb0  jmp [r17]
ram:00090bb2  mov r10,r29
ram:00090bb4  ld.w 0x60[r27],r10
ram:00090bb8  ld.w 0x8[r10],r16
ram:00090bbc  cmp r0,r16
ram:00090bbe  bne 0x00090bc4
ram:00090bc0  jr 0x00090cdc
ram:00090bc4  LAB_ram_00090bc4: mov 0x1,r26
ram:00090bc6  jr 0x00090cc6
ram:00090bca  LAB_ram_00090bca: ld.w 0x60[r27],r15
ram:00090bce  ld.w 0x0[r15],r28
ram:00090bd2  addi 0x10,r28,r28
ram:00090bd6  ld.h 0x0[r28],r13
ram:00090bda  ld.w 0x60[r27],r12
ram:00090bde  mov r13,r14
ram:00090be0  add r12,r14
ram:00090be2  mov r14,r6
ram:00090be4  mov r26,r11
ram:00090be6  mov r11,r8
ram:00090be8  ld.w 0x0[sp],r10
ram:00090bec  ld.w 0x0[r10],r16
ram:00090bf0  mov r29,r17
ram:00090bf2  add r16,r17
ram:00090bf4  mov r17,r9
ram:00090bf6  mov 0x3,r7
ram:00090bf8  ld.w 0x4[r28],r15
ram:00090bfc  mov 0x90c04,lp
ram:00090c02  jmp [r15]
ram:00090c04  add r10,r29
ram:00090c06  zxh r29
ram:00090c08  ld.w 0x60[r27],r14
ram:00090c0c  ld.w 0x0[r14],r28
ram:00090c10  addi 0x10,r28,r28
ram:00090c14  ld.h 0x0[r28],r12
ram:00090c18  ld.w 0x60[r27],r11
ram:00090c1c  mov r12,r13
ram:00090c1e  add r11,r13
ram:00090c20  mov r13,r6
ram:00090c22  mov r26,r10
ram:00090c24  mov r10,r8
ram:00090c26  ld.w 0x0[sp],r17
ram:00090c2a  ld.w 0x0[r17],r15
ram:00090c2e  mov r29,r16
ram:00090c30  add r15,r16
ram:00090c32  mov r16,r9
ram:00090c34  mov 0xb,r7
ram:00090c36  ld.w 0x4[r28],r14
ram:00090c3a  mov 0x90c42,lp
ram:00090c40  jmp [r14]
ram:00090c42  add r10,r29
ram:00090c44  zxh r29
ram:00090c46  ld.w 0x60[r27],r13
ram:00090c4a  ld.w 0x0[r13],r28
ram:00090c4e  addi 0x10,r28,r28
ram:00090c52  ld.h 0x0[r28],r11
ram:00090c56  ld.w 0x60[r27],r10
ram:00090c5a  mov r11,r12
ram:00090c5c  add r10,r12
ram:00090c5e  mov r12,r6
ram:00090c60  mov r26,r17
ram:00090c62  mov r17,r8
ram:00090c64  ld.w 0x0[sp],r16
ram:00090c68  ld.w 0x0[r16],r14
ram:00090c6c  mov r29,r15
ram:00090c6e  add r14,r15
ram:00090c70  mov r15,r9
ram:00090c72  mov 0xc,r7
ram:00090c74  ld.w 0x4[r28],r13
ram:00090c78  mov 0x90c80,lp
ram:00090c7e  jmp [r13]
ram:00090c80  add r10,r29
ram:00090c82  zxh r29
ram:00090c84  ld.w 0x60[r27],r12
ram:00090c88  ld.w 0x0[r12],r28
ram:00090c8c  addi 0x10,r28,r28
ram:00090c90  ld.h 0x0[r28],r10
ram:00090c94  ld.w 0x60[r27],r17
ram:00090c98  mov r10,r11
ram:00090c9a  add r17,r11
ram:00090c9c  mov r11,r6
ram:00090c9e  mov r26,r16
ram:00090ca0  mov r16,r8
ram:00090ca2  ld.w 0x0[sp],r15
ram:00090ca6  ld.w 0x0[r15],r13
ram:00090caa  mov r29,r14
ram:00090cac  add r13,r14
ram:00090cae  mov r14,r9
ram:00090cb0  mov 0xd,r7
ram:00090cb2  ld.w 0x4[r28],r12
ram:00090cb6  mov 0x90cbe,lp
ram:00090cbc  jmp [r12]
ram:00090cbe  add r10,r29
ram:00090cc0  zxh r29
ram:00090cc2  add 0x1,r26
ram:00090cc4  zxb r26
ram:00090cc6  LAB_ram_00090cc6: ld.w 0x60[r27],r10
ram:00090cca  ld.w 0x8[r10],r10
ram:00090cce  mov r26,r11
ram:00090cd0  ld.bu 0x6[r10],r10
ram:00090cd4  cmp r10,r11
ram:00090cd6  bh 0x00090cdc
ram:00090cd8  jr 0x00090bca
ram:00090cdc  LAB_ram_00090cdc: mov r29,r17
ram:00090cde  cmp r0,r17
ram:00090ce0  bnh 0x00090cfa
ram:00090ce2  ld.w 0x0[sp],r16
ram:00090ce6  st.h r29,0x4[r16]
ram:00090cea  movea 0x0,sp,r7
ram:00090cee  movea 0x76,r0,r6
ram:00090cf2  mov 0x4,r8
ram:00090cf4  jarl 0x0003a250,lp
ram:00090cf8  br 0x00090d04
ram:00090cfa  LAB_ram_00090cfa: mov r27,r6
ram:00090cfc  ld.w 0x0[sp],r7
ram:00090d00  jarl 0x000917ae,lp
ram:00090d04  LAB_ram_00090d04: mov r25,r15
ram:00090d06  mov r15,r11
ram:00090d08  zxb r11
ram:00090d0a  mov r11,r10
ram:00090d0c  ld.w 0x18[sp],lp
ram:00090d10  ld.w 0x4[sp],r29
ram:00090d14  ld.w 0x8[sp],r28
ram:00090d18  ld.w 0xc[sp],r27
ram:00090d1c  ld.w 0x10[sp],r26
ram:00090d20  ld.w 0x14[sp],r25
ram:00090d24  addi 0x1c,sp,sp
ram:00090d28  jmp [lp]
*/
