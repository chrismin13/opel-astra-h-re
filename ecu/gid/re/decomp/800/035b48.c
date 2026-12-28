// FUN_ram_00035b48 @ ram:00035b48  (242 bytes)

undefined4 FUN_ram_00035b48(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (((((*(byte *)(param_1 + 0x24) < 0x18) && (*(byte *)(param_1 + 0x25) < 0x3c)) &&
       (*(byte *)(param_1 + 0x23) < 0x20)) &&
      ((*(char *)(param_1 + 0x23) != '\0' && (*(byte *)(param_1 + 0x22) < 0xd)))) &&
     ((*(char *)(param_1 + 0x22) != '\0' &&
      ((uVar1 = *(ushort *)(param_1 + 0x20), iVar2 = FUN_ram_000368a6(&DAT_ram_01003f6c),
       iVar2 + 2000 <= (int)(uint)uVar1 && (*(ushort *)(param_1 + 0x20) < 0x835)))))) {
    if (*(char *)(param_1 + 5) == '\0') {
      uVar5 = 1;
    }
    else {
      iVar2 = FUN_ram_000aadd6(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                               *(undefined1 *)(param_1 + 0x2d));
      iVar3 = FUN_ram_000aadd6(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
                               *(undefined1 *)(param_1 + 0x23));
      uVar4 = iVar2 - iVar3 >> 0x1f;
      if ((int)((iVar2 - iVar3 ^ uVar4) - uVar4) < 2) {
        uVar5 = 1;
      }
    }
  }
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  log_printf("Plausability check ok = %d",uVar5);
  return uVar5;
}


/* ---- disassembly ----
ram:00035b48  add -0x10,sp
ram:00035b4a  st.w lp,0xc[sp]
ram:00035b4e  st.w r27,0x8[sp]
ram:00035b52  st.w r28,0x4[sp]
ram:00035b56  st.w r29,0x0[sp]
ram:00035b5a  mov r6,r29
ram:00035b5c  mov 0x0,r28
ram:00035b5e  ld.bu 0x24[r29],r17
ram:00035b62  addi -0x18,r17,r0
ram:00035b66  bc 0x00035c00
ram:00035b68  ld.bu 0x25[r29],r16
ram:00035b6c  addi -0x3c,r16,r0
ram:00035b70  bc 0x00035c00
ram:00035b72  ld.bu 0x23[r29],r15
ram:00035b76  addi -0x20,r15,r0
ram:00035b7a  bc 0x00035c00
ram:00035b7c  ld.bu 0x23[r29],r14
ram:00035b80  cmp r0,r14
ram:00035b82  bnh 0x00035c00
ram:00035b84  ld.bu 0x22[r29],r13
ram:00035b88  cmp 0xd,r13
ram:00035b8a  bnc 0x00035c00
ram:00035b8c  ld.bu 0x22[r29],r12
ram:00035b90  cmp r0,r12
ram:00035b92  bnh 0x00035c00
ram:00035b94  ld.hu 0x20[r29],r27
ram:00035b98  mov 0x1003f6c,r6
ram:00035b9e  jarl 0x000368a6,lp
ram:00035ba2  addi 0x7d0,r10,r10
ram:00035ba6  cmp r10,r27
ram:00035ba8  blt 0x00035c00
ram:00035baa  ld.hu 0x20[r29],r11
ram:00035bae  addi -0x835,r11,r0
ram:00035bb2  bc 0x00035c00
ram:00035bb4  ld.bu 0x5[r29],r10
ram:00035bb8  cmp r0,r10
ram:00035bba  be 0x00035bfe
ram:00035bbc  ld.hu 0x2a[r29],r17
ram:00035bc0  mov r17,r6
ram:00035bc2  ld.bu 0x2c[r29],r16
ram:00035bc6  mov r16,r7
ram:00035bc8  ld.bu 0x2d[r29],r15
ram:00035bcc  mov r15,r8
ram:00035bce  jarl 0x000aadd6,lp
ram:00035bd2  mov r10,r27
ram:00035bd4  ld.hu 0x20[r29],r14
ram:00035bd8  mov r14,r6
ram:00035bda  ld.bu 0x22[r29],r13
ram:00035bde  mov r13,r7
ram:00035be0  ld.bu 0x23[r29],r12
ram:00035be4  mov r12,r8
ram:00035be6  jarl 0x000aadd6,lp
ram:00035bea  mov r27,r11
ram:00035bec  sub r10,r11
ram:00035bee  mov r11,r10
ram:00035bf0  sar 0x1f,r10
ram:00035bf2  xor r10,r11
ram:00035bf4  sub r10,r11
ram:00035bf6  cmp 0x1,r11
ram:00035bf8  bgt 0x00035c00
ram:00035bfa  mov 0x1,r28
ram:00035bfc  br 0x00035c00
ram:00035bfe  LAB_ram_00035bfe: mov 0x1,r28
ram:00035c00  LAB_ram_00035c00: movhi 0x100,r0,r6
ram:00035c04  ld.w 0x3f7c[r6],r6
ram:00035c08  mov 0x8,r7
ram:00035c0a  jarl 0x0002ed06,lp
ram:00035c0e  mov r28,r17
ram:00035c10  mov r17,r7
ram:00035c12  mov 0xc5d3c,r6
ram:00035c18  jarl 0x0002ed62,lp
ram:00035c1c  mov r28,r16
ram:00035c1e  mov r16,r11
ram:00035c20  zxb r11
ram:00035c22  mov r11,r10
ram:00035c24  ld.w 0xc[sp],lp
ram:00035c28  ld.w 0x0[sp],r29
ram:00035c2c  ld.w 0x4[sp],r28
ram:00035c30  ld.w 0x8[sp],r27
ram:00035c34  addi 0x10,sp,sp
ram:00035c38  jmp [lp]
*/
