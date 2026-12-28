// rtc_write @ ram:000a6938  (356 bytes)

/* (yy, mm, dd, h, m, s) */

void rtc_write(byte param_1,uint param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  DAT_ram_010d5e8f = param_6 % 10 + (param_6 / 10) * '\x10';
  DAT_ram_010d5e90 = param_5 % 10 + (param_5 / 10) * '\x10';
  DAT_ram_010d5e91 = (char)((param_4 & 0xff) % 10) + (char)((param_4 & 0xff) / 10) * '\x10';
  DAT_ram_010d5e92 =
       (char)((param_3 & 0xff) % 10) + (char)((param_3 & 0xff) / 10) * '\x10' | param_1 << 6;
  DAT_ram_010d5e93 = (char)((param_2 & 0xff) % 10) + (char)((param_2 & 0xff) / 10) * '\x10';
  DAT_ram_010d503c = param_1 & 0xfc;
  DAT_ram_010d503d = param_1 & 3;
  i2c_write(0xa0,0x10,&DAT_ram_010d5038,8);
  i2c_write(0xa0,0,&DAT_ram_010d5e8d,9);
  return;
}


/* ---- disassembly ----
ram:000a6938  addi -0x14,sp,sp
ram:000a693c  st.w lp,0x10[sp]
ram:000a6940  st.w r26,0xc[sp]
ram:000a6944  st.w r27,0x8[sp]
ram:000a6948  st.w r28,0x4[sp]
ram:000a694c  st.w r29,0x0[sp]
ram:000a6950  mov r6,lp
ram:000a6952  zxb lp
ram:000a6954  mov r7,r29
ram:000a6956  zxb r29
ram:000a6958  mov r8,r28
ram:000a695a  zxb r28
ram:000a695c  mov r9,r27
ram:000a695e  zxb r27
ram:000a6960  ld.bu 0x14[sp],r26
ram:000a6964  ld.bu 0x18[sp],r10
ram:000a6968  mov 0xa,r16
ram:000a696a  mov r10,r15
ram:000a696c  divh r16,r15
ram:000a696e  mov r15,r17
ram:000a6970  mov r17,r14
ram:000a6972  shl 0x4,r14
ram:000a6974  mov 0xa,r12
ram:000a6976  mov r10,r11
ram:000a6978  divh r12,r11,r13
ram:000a697c  mov r13,r10
ram:000a697e  add r14,r10
ram:000a6980  mov r10,r17
ram:000a6982  zxb r17
ram:000a6984  movhi 0x10d,r0,r1
ram:000a6988  st.b r17,0x5e8f[r1]
ram:000a698c  mov 0xa,r15
ram:000a698e  mov r26,r14
ram:000a6990  divh r15,r14
ram:000a6992  mov r14,r16
ram:000a6994  mov r16,r13
ram:000a6996  shl 0x4,r13
ram:000a6998  mov 0xa,r11
ram:000a699a  mov r26,r10
ram:000a699c  divh r11,r10,r12
ram:000a69a0  mov r12,r17
ram:000a69a2  add r13,r17
ram:000a69a4  mov r17,r16
ram:000a69a6  zxb r16
ram:000a69a8  movhi 0x10d,r0,r1
ram:000a69ac  st.b r16,0x5e90[r1]
ram:000a69b0  mov 0xa,r14
ram:000a69b2  mov r27,r13
ram:000a69b4  divh r14,r13
ram:000a69b6  mov r13,r15
ram:000a69b8  mov r15,r12
ram:000a69ba  shl 0x4,r12
ram:000a69bc  mov 0xa,r10
ram:000a69be  mov r27,r17
ram:000a69c0  divh r10,r17,r11
ram:000a69c4  mov r11,r16
ram:000a69c6  add r12,r16
ram:000a69c8  mov r16,r15
ram:000a69ca  zxb r15
ram:000a69cc  movhi 0x10d,r0,r1
ram:000a69d0  st.b r15,0x5e91[r1]
ram:000a69d4  mov 0xa,r13
ram:000a69d6  mov r28,r12
ram:000a69d8  divh r13,r12
ram:000a69da  mov r12,r14
ram:000a69dc  mov r14,r11
ram:000a69de  shl 0x4,r11
ram:000a69e0  mov 0xa,r17
ram:000a69e2  mov r28,r16
ram:000a69e4  divh r17,r16,r10
ram:000a69e8  mov r10,r15
ram:000a69ea  add r11,r15
ram:000a69ec  mov r15,r14
ram:000a69ee  zxb r14
ram:000a69f0  movhi 0x10d,r0,r1
ram:000a69f4  st.b r14,0x5e92[r1]
ram:000a69f8  mov lp,r13
ram:000a69fa  andi 0x3,r13,r12
ram:000a69fe  mov r12,r11
ram:000a6a00  shl 0x6,r11
ram:000a6a02  mov 0x10d5e8d,r12
ram:000a6a08  ld.bu 0x5[r12],r10
ram:000a6a0c  or r11,r10
ram:000a6a0e  st.b r10,0x5[r12]
ram:000a6a12  mov 0xa,r16
ram:000a6a14  mov r29,r15
ram:000a6a16  divh r16,r15
ram:000a6a18  mov r15,r17
ram:000a6a1a  mov r17,r14
ram:000a6a1c  shl 0x4,r14
ram:000a6a1e  mov 0xa,r12
ram:000a6a20  mov r29,r11
ram:000a6a22  divh r12,r11,r13
ram:000a6a26  mov r13,r10
ram:000a6a28  add r14,r10
ram:000a6a2a  mov r10,r17
ram:000a6a2c  zxb r17
ram:000a6a2e  movhi 0x10d,r0,r1
ram:000a6a32  st.b r17,0x5e93[r1]
ram:000a6a36  mov lp,r16
ram:000a6a38  mov -0x4,r14
ram:000a6a3a  mov r16,r15
ram:000a6a3c  and r14,r15
ram:000a6a3e  mov r15,r13
ram:000a6a40  zxb r13
ram:000a6a42  movhi 0x10d,r0,r1
ram:000a6a46  st.b r13,0x503c[r1]
ram:000a6a4a  mov lp,r12
ram:000a6a4c  andi 0x3,r12,r11
ram:000a6a50  mov r11,r10
ram:000a6a52  zxb r10
ram:000a6a54  movhi 0x10d,r0,r1
ram:000a6a58  st.b r10,0x503d[r1]
ram:000a6a5c  mov 0x10d5038,r8
ram:000a6a62  movea 0xa0,r0,r6
ram:000a6a66  movea 0x10,r0,r7
ram:000a6a6a  mov 0x8,r9
ram:000a6a6c  jarl 0x000a6ed2,lp
ram:000a6a70  mov 0x10d5e8d,r8
ram:000a6a76  movea 0xa0,r0,r6
ram:000a6a7a  mov 0x0,r7
ram:000a6a7c  mov 0x9,r9
ram:000a6a7e  jarl 0x000a6ed2,lp
ram:000a6a82  ld.w 0x10[sp],lp
ram:000a6a86  ld.w 0x0[sp],r29
ram:000a6a8a  ld.w 0x4[sp],r28
ram:000a6a8e  ld.w 0x8[sp],r27
ram:000a6a92  ld.w 0xc[sp],r26
ram:000a6a96  addi 0x14,sp,sp
ram:000a6a9a  jmp [lp]
*/
