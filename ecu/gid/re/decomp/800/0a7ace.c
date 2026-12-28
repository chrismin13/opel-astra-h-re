// FUN_ram_000a7ace @ ram:000a7ace  (356 bytes)

void FUN_ram_000a7ace(byte param_1,uint param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  DAT_ram_01046357 = param_6 % 10 + (param_6 / 10) * '\x10';
  DAT_ram_01046358 = param_5 % 10 + (param_5 / 10) * '\x10';
  DAT_ram_01046359 = (char)((param_4 & 0xff) % 10) + (char)((param_4 & 0xff) / 10) * '\x10';
  DAT_ram_0104635a =
       (char)((param_3 & 0xff) % 10) + (char)((param_3 & 0xff) / 10) * '\x10' | param_1 << 6;
  DAT_ram_0104635b = (char)((param_2 & 0xff) % 10) + (char)((param_2 & 0xff) / 10) * '\x10';
  DAT_ram_01045500 = param_1 & 0xfc;
  DAT_ram_01045501 = param_1 & 3;
  FUN_ram_000a8068(0xa0,0x10,&DAT_ram_010454fc,8);
  FUN_ram_000a8068(0xa0,0,&DAT_ram_01046355,9);
  return;
}


/* ---- disassembly ----
ram:000a7ace  addi -0x14,sp,sp
ram:000a7ad2  st.w lp,0x10[sp]
ram:000a7ad6  st.w r26,0xc[sp]
ram:000a7ada  st.w r27,0x8[sp]
ram:000a7ade  st.w r28,0x4[sp]
ram:000a7ae2  st.w r29,0x0[sp]
ram:000a7ae6  mov r6,lp
ram:000a7ae8  zxb lp
ram:000a7aea  mov r7,r29
ram:000a7aec  zxb r29
ram:000a7aee  mov r8,r28
ram:000a7af0  zxb r28
ram:000a7af2  mov r9,r27
ram:000a7af4  zxb r27
ram:000a7af6  ld.bu 0x14[sp],r26
ram:000a7afa  ld.bu 0x18[sp],r10
ram:000a7afe  mov 0xa,r16
ram:000a7b00  mov r10,r15
ram:000a7b02  divh r16,r15
ram:000a7b04  mov r15,r17
ram:000a7b06  mov r17,r14
ram:000a7b08  shl 0x4,r14
ram:000a7b0a  mov 0xa,r12
ram:000a7b0c  mov r10,r11
ram:000a7b0e  divh r12,r11,r13
ram:000a7b12  mov r13,r10
ram:000a7b14  add r14,r10
ram:000a7b16  mov r10,r17
ram:000a7b18  zxb r17
ram:000a7b1a  movhi 0x104,r0,r1
ram:000a7b1e  st.b r17,0x6357[r1]
ram:000a7b22  mov 0xa,r15
ram:000a7b24  mov r26,r14
ram:000a7b26  divh r15,r14
ram:000a7b28  mov r14,r16
ram:000a7b2a  mov r16,r13
ram:000a7b2c  shl 0x4,r13
ram:000a7b2e  mov 0xa,r11
ram:000a7b30  mov r26,r10
ram:000a7b32  divh r11,r10,r12
ram:000a7b36  mov r12,r17
ram:000a7b38  add r13,r17
ram:000a7b3a  mov r17,r16
ram:000a7b3c  zxb r16
ram:000a7b3e  movhi 0x104,r0,r1
ram:000a7b42  st.b r16,0x6358[r1]
ram:000a7b46  mov 0xa,r14
ram:000a7b48  mov r27,r13
ram:000a7b4a  divh r14,r13
ram:000a7b4c  mov r13,r15
ram:000a7b4e  mov r15,r12
ram:000a7b50  shl 0x4,r12
ram:000a7b52  mov 0xa,r10
ram:000a7b54  mov r27,r17
ram:000a7b56  divh r10,r17,r11
ram:000a7b5a  mov r11,r16
ram:000a7b5c  add r12,r16
ram:000a7b5e  mov r16,r15
ram:000a7b60  zxb r15
ram:000a7b62  movhi 0x104,r0,r1
ram:000a7b66  st.b r15,0x6359[r1]
ram:000a7b6a  mov 0xa,r13
ram:000a7b6c  mov r28,r12
ram:000a7b6e  divh r13,r12
ram:000a7b70  mov r12,r14
ram:000a7b72  mov r14,r11
ram:000a7b74  shl 0x4,r11
ram:000a7b76  mov 0xa,r17
ram:000a7b78  mov r28,r16
ram:000a7b7a  divh r17,r16,r10
ram:000a7b7e  mov r10,r15
ram:000a7b80  add r11,r15
ram:000a7b82  mov r15,r14
ram:000a7b84  zxb r14
ram:000a7b86  movhi 0x104,r0,r1
ram:000a7b8a  st.b r14,0x635a[r1]
ram:000a7b8e  mov lp,r13
ram:000a7b90  andi 0x3,r13,r12
ram:000a7b94  mov r12,r11
ram:000a7b96  shl 0x6,r11
ram:000a7b98  mov 0x1046355,r12
ram:000a7b9e  ld.bu 0x5[r12],r10
ram:000a7ba2  or r11,r10
ram:000a7ba4  st.b r10,0x5[r12]
ram:000a7ba8  mov 0xa,r16
ram:000a7baa  mov r29,r15
ram:000a7bac  divh r16,r15
ram:000a7bae  mov r15,r17
ram:000a7bb0  mov r17,r14
ram:000a7bb2  shl 0x4,r14
ram:000a7bb4  mov 0xa,r12
ram:000a7bb6  mov r29,r11
ram:000a7bb8  divh r12,r11,r13
ram:000a7bbc  mov r13,r10
ram:000a7bbe  add r14,r10
ram:000a7bc0  mov r10,r17
ram:000a7bc2  zxb r17
ram:000a7bc4  movhi 0x104,r0,r1
ram:000a7bc8  st.b r17,0x635b[r1]
ram:000a7bcc  mov lp,r16
ram:000a7bce  mov -0x4,r14
ram:000a7bd0  mov r16,r15
ram:000a7bd2  and r14,r15
ram:000a7bd4  mov r15,r13
ram:000a7bd6  zxb r13
ram:000a7bd8  movhi 0x104,r0,r1
ram:000a7bdc  st.b r13,0x5500[r1]
ram:000a7be0  mov lp,r12
ram:000a7be2  andi 0x3,r12,r11
ram:000a7be6  mov r11,r10
ram:000a7be8  zxb r10
ram:000a7bea  movhi 0x104,r0,r1
ram:000a7bee  st.b r10,0x5501[r1]
ram:000a7bf2  mov 0x10454fc,r8
ram:000a7bf8  movea 0xa0,r0,r6
ram:000a7bfc  movea 0x10,r0,r7
ram:000a7c00  mov 0x8,r9
ram:000a7c02  jarl 0x000a8068,lp
ram:000a7c06  mov 0x1046355,r8
ram:000a7c0c  movea 0xa0,r0,r6
ram:000a7c10  mov 0x0,r7
ram:000a7c12  mov 0x9,r9
ram:000a7c14  jarl 0x000a8068,lp
ram:000a7c18  ld.w 0x10[sp],lp
ram:000a7c1c  ld.w 0x0[sp],r29
ram:000a7c20  ld.w 0x4[sp],r28
ram:000a7c24  ld.w 0x8[sp],r27
ram:000a7c28  ld.w 0xc[sp],r26
ram:000a7c2c  addi 0x14,sp,sp
ram:000a7c30  jmp [lp]
*/
