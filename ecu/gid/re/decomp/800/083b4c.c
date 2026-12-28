// FUN_ram_00083b4c @ ram:00083b4c  (226 bytes)

uint FUN_ram_00083b4c(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((*(uint *)(param_1 + 0x54c) <= DAT_ram_01044de0) && (param_2 != 0)) {
      *(uint *)(param_1 + 0x54c) = DAT_ram_01044de0 + 2000;
      iVar2 = FUN_ram_0008c11c(param_1 + 0x760,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008bfa2(param_1 + 0x550,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008c11c(param_1 + 0x760,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x550,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00083b4c  addi -0x14,sp,sp
ram:00083b50  st.w lp,0x10[sp]
ram:00083b54  st.w r26,0xc[sp]
ram:00083b58  st.w r27,0x8[sp]
ram:00083b5c  st.w r28,0x4[sp]
ram:00083b60  st.w r29,0x0[sp]
ram:00083b64  mov r6,r28
ram:00083b66  mov r7,r27
ram:00083b68  mov r8,r10
ram:00083b6a  zxb r10
ram:00083b6c  mov r9,r26
ram:00083b6e  mov r28,r6
ram:00083b70  mov r27,r7
ram:00083b72  mov r10,r17
ram:00083b74  mov r17,r8
ram:00083b76  mov r26,r9
ram:00083b78  jarl 0x0008f2be,lp
ram:00083b7c  mov r10,r11
ram:00083b7e  mov r11,r29
ram:00083b80  mov r29,r16
ram:00083b82  cmp r0,r16
ram:00083b84  bnh 0x00083bbe
ram:00083b86  cmp 0x1,r27
ram:00083b88  be 0x00083b92
ram:00083b8a  cmp 0x3,r27
ram:00083b8c  be 0x00083b92
ram:00083b8e  cmp 0x2,r27
ram:00083b90  bne 0x00083bbe
ram:00083b92  LAB_ram_00083b92: movea 0x760,r28,r6
ram:00083b96  mov r29,r15
ram:00083b98  add r26,r15
ram:00083b9a  mov r15,r8
ram:00083b9c  mov 0x7,r7
ram:00083b9e  jarl 0x0008c11c,lp
ram:00083ba2  add r10,r29
ram:00083ba4  zxh r29
ram:00083ba6  movea 0x550,r28,r6
ram:00083baa  mov r29,r14
ram:00083bac  add r26,r14
ram:00083bae  mov r14,r8
ram:00083bb0  mov 0x5,r7
ram:00083bb2  jarl 0x0008bfa2,lp
ram:00083bb6  mov r10,r11
ram:00083bb8  add r11,r29
ram:00083bba  zxh r29
ram:00083bbc  br 0x00083c0c
ram:00083bbe  LAB_ram_00083bbe: movhi 0x104,r0,r13
ram:00083bc2  ld.w 0x4de0[r13],r13
ram:00083bc6  ld.w 0x54c[r28],r12
ram:00083bca  cmp r13,r12
ram:00083bcc  bh 0x00083c0c
ram:00083bce  cmp r0,r27
ram:00083bd0  be 0x00083c0c
ram:00083bd2  movhi 0x104,r0,r11
ram:00083bd6  ld.w 0x4de0[r11],r11
ram:00083bda  addi 0x7d0,r11,r11
ram:00083bde  st.w r11,0x54c[r28]
ram:00083be2  movea 0x760,r28,r6
ram:00083be6  mov r29,r10
ram:00083be8  add r26,r10
ram:00083bea  mov r10,r8
ram:00083bec  mov 0x7,r7
ram:00083bee  jarl 0x0008c11c,lp
ram:00083bf2  add r10,r29
ram:00083bf4  zxh r29
ram:00083bf6  movea 0x550,r28,r6
ram:00083bfa  mov r29,r17
ram:00083bfc  add r26,r17
ram:00083bfe  mov r17,r8
ram:00083c00  mov 0x5,r7
ram:00083c02  jarl 0x0008bfa2,lp
ram:00083c06  mov r10,r11
ram:00083c08  add r11,r29
ram:00083c0a  zxh r29
ram:00083c0c  LAB_ram_00083c0c: mov r29,r16
ram:00083c0e  mov r16,r11
ram:00083c10  zxh r11
ram:00083c12  mov r11,r10
ram:00083c14  ld.w 0x10[sp],lp
ram:00083c18  ld.w 0x0[sp],r29
ram:00083c1c  ld.w 0x4[sp],r28
ram:00083c20  ld.w 0x8[sp],r27
ram:00083c24  ld.w 0xc[sp],r26
ram:00083c28  addi 0x14,sp,sp
ram:00083c2c  jmp [lp]
*/
