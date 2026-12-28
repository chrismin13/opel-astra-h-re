// FUN_ram_00036b36 @ ram:00036b36  (200 bytes)

uint FUN_ram_00036b36(char *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = true;
  uVar2 = 0;
  uVar5 = 0xff;
  uVar3 = (uint)(byte)(*param_1 - 1);
  if (*param_1 != '\0') {
    while ((uVar2 <= uVar3 && (bVar1))) {
      uVar4 = (uVar3 + uVar2) / 2;
      if (*(uint *)(param_1 + uVar4 * 8 + 8) < param_2) {
        if (uVar4 == 0) {
          bVar1 = false;
        }
        else {
          uVar3 = uVar4 - 1 & 0xff;
        }
      }
      else if (param_2 < *(uint *)(param_1 + uVar4 * 8 + 8)) {
        if (uVar4 < 0xfd) {
          uVar2 = uVar4 + 1 & 0xff;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
        uVar5 = uVar4;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00036b36  add -0x8,sp
ram:00036b38  st.w r28,0x4[sp]
ram:00036b3c  st.w r29,0x0[sp]
ram:00036b40  mov r7,r28
ram:00036b42  mov 0x1,r9
ram:00036b44  mov 0x0,r8
ram:00036b46  movea 0xff,r0,r29
ram:00036b4a  ld.bu 0x0[r6],r17
ram:00036b4e  addi -0x1,r17,r16
ram:00036b52  mov r16,r15
ram:00036b54  zxb r15
ram:00036b56  mov r15,r7
ram:00036b58  ld.bu 0x0[r6],r14
ram:00036b5c  cmp r0,r14
ram:00036b5e  bnh 0x00036bea
ram:00036b60  br 0x00036bda
ram:00036b62  LAB_ram_00036b62: mov r8,r13
ram:00036b64  mov r7,r12
ram:00036b66  add r13,r12
ram:00036b68  mov r12,r11
ram:00036b6a  mov r11,r10
ram:00036b6c  shr 0x1f,r10
ram:00036b6e  mov r12,r17
ram:00036b70  add r10,r17
ram:00036b72  mov r17,r16
ram:00036b74  sar 0x1,r16
ram:00036b76  mov r16,r15
ram:00036b78  zxb r15
ram:00036b7a  mov r15,r13
ram:00036b7c  shl 0x3,r13
ram:00036b7e  mov r13,r14
ram:00036b80  movea 0x4,r6,r11
ram:00036b84  mov r14,r12
ram:00036b86  add r11,r12
ram:00036b88  ld.w 0x4[r12],r10
ram:00036b8c  cmp r10,r28
ram:00036b8e  bnh 0x00036ba8
ram:00036b90  mov r15,r17
ram:00036b92  cmp r0,r17
ram:00036b94  be 0x00036ba4
ram:00036b96  mov r15,r16
ram:00036b98  addi -0x1,r16,r15
ram:00036b9c  mov r15,r14
ram:00036b9e  zxb r14
ram:00036ba0  mov r14,r7
ram:00036ba2  br 0x00036bda
ram:00036ba4  LAB_ram_00036ba4: mov 0x0,r9
ram:00036ba6  br 0x00036bda
ram:00036ba8  LAB_ram_00036ba8: mov r15,r12
ram:00036baa  shl 0x3,r12
ram:00036bac  mov r12,r13
ram:00036bae  movea 0x4,r6,r10
ram:00036bb2  mov r13,r11
ram:00036bb4  add r10,r11
ram:00036bb6  ld.w 0x4[r11],r17
ram:00036bba  cmp r17,r28
ram:00036bbc  bnc 0x00036bd6
ram:00036bbe  mov r15,r16
ram:00036bc0  addi -0xfd,r16,r0
ram:00036bc4  bc 0x00036bd2
ram:00036bc6  addi 0x1,r15,r14
ram:00036bca  mov r14,r13
ram:00036bcc  zxb r13
ram:00036bce  mov r13,r8
ram:00036bd0  br 0x00036bda
ram:00036bd2  LAB_ram_00036bd2: mov 0x0,r9
ram:00036bd4  br 0x00036bda
ram:00036bd6  LAB_ram_00036bd6: mov 0x0,r9
ram:00036bd8  mov r15,r29
ram:00036bda  LAB_ram_00036bda: mov r7,r12
ram:00036bdc  mov r8,r11
ram:00036bde  cmp r11,r12
ram:00036be0  bnc 0x00036be4
ram:00036be2  br 0x00036bea
ram:00036be4  LAB_ram_00036be4: mov r9,r10
ram:00036be6  cmp r0,r10
ram:00036be8  bne 0x00036b62
ram:00036bea  LAB_ram_00036bea: mov r29,r17
ram:00036bec  mov r17,r11
ram:00036bee  zxb r11
ram:00036bf0  mov r11,r10
ram:00036bf2  ld.w 0x0[sp],r29
ram:00036bf6  ld.w 0x4[sp],r28
ram:00036bfa  add 0x8,sp
ram:00036bfc  jmp [lp]
*/
