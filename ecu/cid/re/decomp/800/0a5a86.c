// rtc_write @ ram:000a5a86  (356 bytes)

/* (yy, mm, dd, h, m, s) */

void rtc_write(byte param_1,uint param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  DAT_ram_010d5567 = param_6 % 10 + (param_6 / 10) * '\x10';
  DAT_ram_010d5568 = param_5 % 10 + (param_5 / 10) * '\x10';
  DAT_ram_010d5569 = (char)((param_4 & 0xff) % 10) + (char)((param_4 & 0xff) / 10) * '\x10';
  DAT_ram_010d556a =
       (char)((param_3 & 0xff) % 10) + (char)((param_3 & 0xff) / 10) * '\x10' | param_1 << 6;
  DAT_ram_010d556b = (char)((param_2 & 0xff) % 10) + (char)((param_2 & 0xff) / 10) * '\x10';
  DAT_ram_010d4714 = param_1 & 0xfc;
  DAT_ram_010d4715 = param_1 & 3;
  i2c_write(0xa0,0x10,&DAT_ram_010d4710,8);
  i2c_write(0xa0,0,&DAT_ram_010d5565,9);
  return;
}


/* ---- disassembly ----
ram:000a5a86  addi -0x14,sp,sp
ram:000a5a8a  st.w lp,0x10[sp]
ram:000a5a8e  st.w r26,0xc[sp]
ram:000a5a92  st.w r27,0x8[sp]
ram:000a5a96  st.w r28,0x4[sp]
ram:000a5a9a  st.w r29,0x0[sp]
ram:000a5a9e  mov r6,lp
ram:000a5aa0  zxb lp
ram:000a5aa2  mov r7,r29
ram:000a5aa4  zxb r29
ram:000a5aa6  mov r8,r28
ram:000a5aa8  zxb r28
ram:000a5aaa  mov r9,r27
ram:000a5aac  zxb r27
ram:000a5aae  ld.bu 0x14[sp],r26
ram:000a5ab2  ld.bu 0x18[sp],r10
ram:000a5ab6  mov 0xa,r16
ram:000a5ab8  mov r10,r15
ram:000a5aba  divh r16,r15
ram:000a5abc  mov r15,r17
ram:000a5abe  mov r17,r14
ram:000a5ac0  shl 0x4,r14
ram:000a5ac2  mov 0xa,r12
ram:000a5ac4  mov r10,r11
ram:000a5ac6  divh r12,r11,r13
ram:000a5aca  mov r13,r10
ram:000a5acc  add r14,r10
ram:000a5ace  mov r10,r17
ram:000a5ad0  zxb r17
ram:000a5ad2  movhi 0x10d,r0,r1
ram:000a5ad6  st.b r17,0x5567[r1]
ram:000a5ada  mov 0xa,r15
ram:000a5adc  mov r26,r14
ram:000a5ade  divh r15,r14
ram:000a5ae0  mov r14,r16
ram:000a5ae2  mov r16,r13
ram:000a5ae4  shl 0x4,r13
ram:000a5ae6  mov 0xa,r11
ram:000a5ae8  mov r26,r10
ram:000a5aea  divh r11,r10,r12
ram:000a5aee  mov r12,r17
ram:000a5af0  add r13,r17
ram:000a5af2  mov r17,r16
ram:000a5af4  zxb r16
ram:000a5af6  movhi 0x10d,r0,r1
ram:000a5afa  st.b r16,0x5568[r1]
ram:000a5afe  mov 0xa,r14
ram:000a5b00  mov r27,r13
ram:000a5b02  divh r14,r13
ram:000a5b04  mov r13,r15
ram:000a5b06  mov r15,r12
ram:000a5b08  shl 0x4,r12
ram:000a5b0a  mov 0xa,r10
ram:000a5b0c  mov r27,r17
ram:000a5b0e  divh r10,r17,r11
ram:000a5b12  mov r11,r16
ram:000a5b14  add r12,r16
ram:000a5b16  mov r16,r15
ram:000a5b18  zxb r15
ram:000a5b1a  movhi 0x10d,r0,r1
ram:000a5b1e  st.b r15,0x5569[r1]
ram:000a5b22  mov 0xa,r13
ram:000a5b24  mov r28,r12
ram:000a5b26  divh r13,r12
ram:000a5b28  mov r12,r14
ram:000a5b2a  mov r14,r11
ram:000a5b2c  shl 0x4,r11
ram:000a5b2e  mov 0xa,r17
ram:000a5b30  mov r28,r16
ram:000a5b32  divh r17,r16,r10
ram:000a5b36  mov r10,r15
ram:000a5b38  add r11,r15
ram:000a5b3a  mov r15,r14
ram:000a5b3c  zxb r14
ram:000a5b3e  movhi 0x10d,r0,r1
ram:000a5b42  st.b r14,0x556a[r1]
ram:000a5b46  mov lp,r13
ram:000a5b48  andi 0x3,r13,r12
ram:000a5b4c  mov r12,r11
ram:000a5b4e  shl 0x6,r11
ram:000a5b50  mov 0x10d5565,r12
ram:000a5b56  ld.bu 0x5[r12],r10
ram:000a5b5a  or r11,r10
ram:000a5b5c  st.b r10,0x5[r12]
ram:000a5b60  mov 0xa,r16
ram:000a5b62  mov r29,r15
ram:000a5b64  divh r16,r15
ram:000a5b66  mov r15,r17
ram:000a5b68  mov r17,r14
ram:000a5b6a  shl 0x4,r14
ram:000a5b6c  mov 0xa,r12
ram:000a5b6e  mov r29,r11
ram:000a5b70  divh r12,r11,r13
ram:000a5b74  mov r13,r10
ram:000a5b76  add r14,r10
ram:000a5b78  mov r10,r17
ram:000a5b7a  zxb r17
ram:000a5b7c  movhi 0x10d,r0,r1
ram:000a5b80  st.b r17,0x556b[r1]
ram:000a5b84  mov lp,r16
ram:000a5b86  mov -0x4,r14
ram:000a5b88  mov r16,r15
ram:000a5b8a  and r14,r15
ram:000a5b8c  mov r15,r13
ram:000a5b8e  zxb r13
ram:000a5b90  movhi 0x10d,r0,r1
ram:000a5b94  st.b r13,0x4714[r1]
ram:000a5b98  mov lp,r12
ram:000a5b9a  andi 0x3,r12,r11
ram:000a5b9e  mov r11,r10
ram:000a5ba0  zxb r10
ram:000a5ba2  movhi 0x10d,r0,r1
ram:000a5ba6  st.b r10,0x4715[r1]
ram:000a5baa  mov 0x10d4710,r8
ram:000a5bb0  movea 0xa0,r0,r6
ram:000a5bb4  movea 0x10,r0,r7
ram:000a5bb8  mov 0x8,r9
ram:000a5bba  jarl 0x000a6020,lp
ram:000a5bbe  mov 0x10d5565,r8
ram:000a5bc4  movea 0xa0,r0,r6
ram:000a5bc8  mov 0x0,r7
ram:000a5bca  mov 0x9,r9
ram:000a5bcc  jarl 0x000a6020,lp
ram:000a5bd0  ld.w 0x10[sp],lp
ram:000a5bd4  ld.w 0x0[sp],r29
ram:000a5bd8  ld.w 0x4[sp],r28
ram:000a5bdc  ld.w 0x8[sp],r27
ram:000a5be0  ld.w 0xc[sp],r26
ram:000a5be4  addi 0x14,sp,sp
ram:000a5be8  jmp [lp]
*/
