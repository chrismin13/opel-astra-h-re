// FUN_ram_00096aac @ ram:00096aac  (520 bytes)

void FUN_ram_00096aac(int param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  FUN_ram_0008b3de(param_1 + 0x8c,0);
  FUN_ram_0008b558(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  FUN_ram_0008b3de(param_1 + 0x9c,0);
  FUN_ram_0008b536(param_1 + 0x9c,0xd,2);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  FUN_ram_0008b3de(param_1 + 0xac,0);
  FUN_ram_0008b536(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  FUN_ram_0008b3de(param_1 + 0xbc,0);
  FUN_ram_0008b536(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 5;
  FUN_ram_0008b3de(param_1 + 0xcc,0);
  FUN_ram_0008b536(param_1 + 0xcc,3,0xb0);
  *(undefined1 *)(param_1 + 0xe0) = 6;
  FUN_ram_0008b3de(param_1 + 0xdc,0x4000);
  FUN_ram_0008b59a(param_1 + 0xdc,0,0);
  *(undefined1 *)(param_1 + 0xc) = 0x93;
  FUN_ram_0008e8f4(param_1,1);
  FUN_ram_0008e8dc(param_1,6);
  for (uVar1 = 0; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_0008e6e0(param_1,uVar1 * 0x10 + param_1 + 0x8c);
  }
  FUN_ram_0008e6e0(param_1,param_1 + 0xdc);
  return;
}


/* ---- disassembly ----
ram:00096aac  add -0x10,sp
ram:00096aae  st.w lp,0xc[sp]
ram:00096ab2  st.w r27,0x8[sp]
ram:00096ab6  st.w r28,0x4[sp]
ram:00096aba  st.w r29,0x0[sp]
ram:00096abe  mov r6,r28
ram:00096ac0  mov 0x0,r29
ram:00096ac2  mov r29,r16
ram:00096ac4  shl 0x4,r16
ram:00096ac6  mov r16,r17
ram:00096ac8  movea 0x8c,r28,r14
ram:00096acc  mov r17,r15
ram:00096ace  add r14,r15
ram:00096ad0  mov r15,r10
ram:00096ad2  mov 0x1,r13
ram:00096ad4  st.b r13,0x4[r10]
ram:00096ad8  mov r29,r11
ram:00096ada  shl 0x4,r11
ram:00096adc  mov r11,r12
ram:00096ade  movea 0x8c,r28,r17
ram:00096ae2  mov r12,r10
ram:00096ae4  add r17,r10
ram:00096ae6  mov r10,r6
ram:00096ae8  mov 0x0,r7
ram:00096aea  jarl 0x0008b3de,lp
ram:00096aee  mov r29,r10
ram:00096af0  add 0x1,r29
ram:00096af2  zxh r29
ram:00096af4  mov r10,r15
ram:00096af6  shl 0x4,r15
ram:00096af8  mov r15,r16
ram:00096afa  movea 0x8c,r28,r13
ram:00096afe  mov r16,r14
ram:00096b00  add r13,r14
ram:00096b02  mov r14,r6
ram:00096b04  movea 0x21,r0,r7
ram:00096b08  mov 0x0,r8
ram:00096b0a  jarl 0x0008b558,lp
ram:00096b0e  mov r29,r11
ram:00096b10  shl 0x4,r11
ram:00096b12  mov r11,r12
ram:00096b14  movea 0x8c,r28,r17
ram:00096b18  mov r12,r10
ram:00096b1a  add r17,r10
ram:00096b1c  mov 0x2,r16
ram:00096b1e  st.b r16,0x4[r10]
ram:00096b22  mov r29,r14
ram:00096b24  shl 0x4,r14
ram:00096b26  mov r14,r15
ram:00096b28  movea 0x8c,r28,r12
ram:00096b2c  mov r15,r13
ram:00096b2e  add r12,r13
ram:00096b30  mov r13,r6
ram:00096b32  mov 0x0,r7
ram:00096b34  jarl 0x0008b3de,lp
ram:00096b38  mov r29,r10
ram:00096b3a  add 0x1,r29
ram:00096b3c  zxh r29
ram:00096b3e  shl 0x4,r10
ram:00096b40  mov r10,r11
ram:00096b42  movea 0x8c,r28,r16
ram:00096b46  mov r11,r17
ram:00096b48  add r16,r17
ram:00096b4a  mov r17,r6
ram:00096b4c  mov 0xd,r7
ram:00096b4e  mov 0x2,r8
ram:00096b50  jarl 0x0008b536,lp
ram:00096b54  mov r29,r14
ram:00096b56  shl 0x4,r14
ram:00096b58  mov r14,r15
ram:00096b5a  movea 0x8c,r28,r12
ram:00096b5e  mov r15,r13
ram:00096b60  add r12,r13
ram:00096b62  mov r13,r10
ram:00096b64  mov 0x3,r11
ram:00096b66  st.b r11,0x4[r10]
ram:00096b6a  mov r29,r17
ram:00096b6c  shl 0x4,r17
ram:00096b6e  mov r17,r10
ram:00096b70  movea 0x8c,r28,r15
ram:00096b74  mov r10,r16
ram:00096b76  add r15,r16
ram:00096b78  mov r16,r6
ram:00096b7a  mov 0x0,r7
ram:00096b7c  jarl 0x0008b3de,lp
ram:00096b80  mov r29,r10
ram:00096b82  add 0x1,r29
ram:00096b84  zxh r29
ram:00096b86  mov r10,r13
ram:00096b88  shl 0x4,r13
ram:00096b8a  mov r13,r14
ram:00096b8c  movea 0x8c,r28,r11
ram:00096b90  mov r14,r12
ram:00096b92  add r11,r12
ram:00096b94  mov r12,r6
ram:00096b96  mov 0x4,r7
ram:00096b98  movea 0x22,r0,r8
ram:00096b9c  jarl 0x0008b536,lp
ram:00096ba0  mov r29,r17
ram:00096ba2  shl 0x4,r17
ram:00096ba4  mov r17,r10
ram:00096ba6  movea 0x8c,r28,r15
ram:00096baa  mov r10,r16
ram:00096bac  add r15,r16
ram:00096bae  mov r16,r10
ram:00096bb0  mov 0x4,r14
ram:00096bb2  st.b r14,0x4[r10]
ram:00096bb6  mov r29,r12
ram:00096bb8  shl 0x4,r12
ram:00096bba  mov r12,r13
ram:00096bbc  movea 0x8c,r28,r10
ram:00096bc0  mov r13,r11
ram:00096bc2  add r10,r11
ram:00096bc4  mov r11,r6
ram:00096bc6  mov 0x0,r7
ram:00096bc8  jarl 0x0008b3de,lp
ram:00096bcc  mov r29,r10
ram:00096bce  add 0x1,r29
ram:00096bd0  zxh r29
ram:00096bd2  mov r10,r16
ram:00096bd4  shl 0x4,r16
ram:00096bd6  mov r16,r17
ram:00096bd8  movea 0x8c,r28,r14
ram:00096bdc  mov r17,r15
ram:00096bde  add r14,r15
ram:00096be0  mov r15,r6
ram:00096be2  mov 0xc,r7
ram:00096be4  movea 0x20,r0,r8
ram:00096be8  jarl 0x0008b536,lp
ram:00096bec  mov r29,r12
ram:00096bee  shl 0x4,r12
ram:00096bf0  mov r12,r13
ram:00096bf2  movea 0x8c,r28,r10
ram:00096bf6  mov r13,r11
ram:00096bf8  add r10,r11
ram:00096bfa  mov r11,r10
ram:00096bfc  mov 0x5,r17
ram:00096bfe  st.b r17,0x4[r10]
ram:00096c02  mov r29,r15
ram:00096c04  shl 0x4,r15
ram:00096c06  mov r15,r16
ram:00096c08  movea 0x8c,r28,r13
ram:00096c0c  mov r16,r14
ram:00096c0e  add r13,r14
ram:00096c10  mov r14,r6
ram:00096c12  mov 0x0,r7
ram:00096c14  jarl 0x0008b3de,lp
ram:00096c18  mov r29,r10
ram:00096c1a  add 0x1,r29
ram:00096c1c  zxh r29
ram:00096c1e  mov r10,r11
ram:00096c20  shl 0x4,r11
ram:00096c22  mov r11,r12
ram:00096c24  movea 0x8c,r28,r17
ram:00096c28  mov r12,r10
ram:00096c2a  add r17,r10
ram:00096c2c  mov r10,r6
ram:00096c2e  mov 0x3,r7
ram:00096c30  movea 0xb0,r0,r8
ram:00096c34  jarl 0x0008b536,lp
ram:00096c38  mov 0x6,r16
ram:00096c3a  st.b r16,0xe0[r28]
ram:00096c3e  movea 0xdc,r28,r6
ram:00096c42  movea 0x4000,r0,r7
ram:00096c46  jarl 0x0008b3de,lp
ram:00096c4a  movea 0xdc,r28,r6
ram:00096c4e  mov 0x0,r7
ram:00096c50  mov 0x0,r8
ram:00096c52  jarl 0x0008b59a,lp
ram:00096c56  movea 0x93,r0,r15
ram:00096c5a  st.b r15,0xc[r28]
ram:00096c5e  mov r28,r6
ram:00096c60  mov 0x1,r7
ram:00096c62  jarl 0x0008e8f4,lp
ram:00096c66  mov r28,r6
ram:00096c68  mov 0x6,r7
ram:00096c6a  jarl 0x0008e8dc,lp
ram:00096c6e  mov 0x0,r27
ram:00096c70  br 0x00096c8c
ram:00096c72  LAB_ram_00096c72: mov r28,r6
ram:00096c74  mov r27,r13
ram:00096c76  shl 0x4,r13
ram:00096c78  mov r13,r14
ram:00096c7a  movea 0x8c,r28,r11
ram:00096c7e  mov r14,r12
ram:00096c80  add r11,r12
ram:00096c82  mov r12,r7
ram:00096c84  jarl 0x0008e6e0,lp
ram:00096c88  add 0x1,r27
ram:00096c8a  zxh r27
ram:00096c8c  LAB_ram_00096c8c: mov r27,r10
ram:00096c8e  mov r29,r17
ram:00096c90  cmp r17,r10
ram:00096c92  bc 0x00096c72
ram:00096c94  mov r28,r6
ram:00096c96  movea 0xdc,r28,r7
ram:00096c9a  jarl 0x0008e6e0,lp
ram:00096c9e  ld.w 0xc[sp],lp
ram:00096ca2  ld.w 0x0[sp],r29
ram:00096ca6  ld.w 0x4[sp],r28
ram:00096caa  ld.w 0x8[sp],r27
ram:00096cae  addi 0x10,sp,sp
ram:00096cb2  jmp [lp]
*/
