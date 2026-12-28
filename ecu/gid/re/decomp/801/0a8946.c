// FUN_ram_000a8946 @ ram:000a8946  (356 bytes)

void FUN_ram_000a8946(byte param_1,uint param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  DAT_ram_01046c7f = param_6 % 10 + (param_6 / 10) * '\x10';
  DAT_ram_01046c80 = param_5 % 10 + (param_5 / 10) * '\x10';
  DAT_ram_01046c81 = (char)((param_4 & 0xff) % 10) + (char)((param_4 & 0xff) / 10) * '\x10';
  DAT_ram_01046c82 =
       (char)((param_3 & 0xff) % 10) + (char)((param_3 & 0xff) / 10) * '\x10' | param_1 << 6;
  DAT_ram_01046c83 = (char)((param_2 & 0xff) % 10) + (char)((param_2 & 0xff) / 10) * '\x10';
  DAT_ram_01045e2c = param_1 & 0xfc;
  DAT_ram_01045e2d = param_1 & 3;
  FUN_ram_000a8ee0(0xa0,0x10,&DAT_ram_01045e28,8);
  FUN_ram_000a8ee0(0xa0,0,&DAT_ram_01046c7d,9);
  return;
}


/* ---- disassembly ----
ram:000a8946  addi -0x14,sp,sp
ram:000a894a  st.w lp,0x10[sp]
ram:000a894e  st.w r26,0xc[sp]
ram:000a8952  st.w r27,0x8[sp]
ram:000a8956  st.w r28,0x4[sp]
ram:000a895a  st.w r29,0x0[sp]
ram:000a895e  mov r6,lp
ram:000a8960  zxb lp
ram:000a8962  mov r7,r29
ram:000a8964  zxb r29
ram:000a8966  mov r8,r28
ram:000a8968  zxb r28
ram:000a896a  mov r9,r27
ram:000a896c  zxb r27
ram:000a896e  ld.bu 0x14[sp],r26
ram:000a8972  ld.bu 0x18[sp],r10
ram:000a8976  mov 0xa,r16
ram:000a8978  mov r10,r15
ram:000a897a  divh r16,r15
ram:000a897c  mov r15,r17
ram:000a897e  mov r17,r14
ram:000a8980  shl 0x4,r14
ram:000a8982  mov 0xa,r12
ram:000a8984  mov r10,r11
ram:000a8986  divh r12,r11,r13
ram:000a898a  mov r13,r10
ram:000a898c  add r14,r10
ram:000a898e  mov r10,r17
ram:000a8990  zxb r17
ram:000a8992  movhi 0x104,r0,r1
ram:000a8996  st.b r17,0x6c7f[r1]
ram:000a899a  mov 0xa,r15
ram:000a899c  mov r26,r14
ram:000a899e  divh r15,r14
ram:000a89a0  mov r14,r16
ram:000a89a2  mov r16,r13
ram:000a89a4  shl 0x4,r13
ram:000a89a6  mov 0xa,r11
ram:000a89a8  mov r26,r10
ram:000a89aa  divh r11,r10,r12
ram:000a89ae  mov r12,r17
ram:000a89b0  add r13,r17
ram:000a89b2  mov r17,r16
ram:000a89b4  zxb r16
ram:000a89b6  movhi 0x104,r0,r1
ram:000a89ba  st.b r16,0x6c80[r1]
ram:000a89be  mov 0xa,r14
ram:000a89c0  mov r27,r13
ram:000a89c2  divh r14,r13
ram:000a89c4  mov r13,r15
ram:000a89c6  mov r15,r12
ram:000a89c8  shl 0x4,r12
ram:000a89ca  mov 0xa,r10
ram:000a89cc  mov r27,r17
ram:000a89ce  divh r10,r17,r11
ram:000a89d2  mov r11,r16
ram:000a89d4  add r12,r16
ram:000a89d6  mov r16,r15
ram:000a89d8  zxb r15
ram:000a89da  movhi 0x104,r0,r1
ram:000a89de  st.b r15,0x6c81[r1]
ram:000a89e2  mov 0xa,r13
ram:000a89e4  mov r28,r12
ram:000a89e6  divh r13,r12
ram:000a89e8  mov r12,r14
ram:000a89ea  mov r14,r11
ram:000a89ec  shl 0x4,r11
ram:000a89ee  mov 0xa,r17
ram:000a89f0  mov r28,r16
ram:000a89f2  divh r17,r16,r10
ram:000a89f6  mov r10,r15
ram:000a89f8  add r11,r15
ram:000a89fa  mov r15,r14
ram:000a89fc  zxb r14
ram:000a89fe  movhi 0x104,r0,r1
ram:000a8a02  st.b r14,0x6c82[r1]
ram:000a8a06  mov lp,r13
ram:000a8a08  andi 0x3,r13,r12
ram:000a8a0c  mov r12,r11
ram:000a8a0e  shl 0x6,r11
ram:000a8a10  mov 0x1046c7d,r12
ram:000a8a16  ld.bu 0x5[r12],r10
ram:000a8a1a  or r11,r10
ram:000a8a1c  st.b r10,0x5[r12]
ram:000a8a20  mov 0xa,r16
ram:000a8a22  mov r29,r15
ram:000a8a24  divh r16,r15
ram:000a8a26  mov r15,r17
ram:000a8a28  mov r17,r14
ram:000a8a2a  shl 0x4,r14
ram:000a8a2c  mov 0xa,r12
ram:000a8a2e  mov r29,r11
ram:000a8a30  divh r12,r11,r13
ram:000a8a34  mov r13,r10
ram:000a8a36  add r14,r10
ram:000a8a38  mov r10,r17
ram:000a8a3a  zxb r17
ram:000a8a3c  movhi 0x104,r0,r1
ram:000a8a40  st.b r17,0x6c83[r1]
ram:000a8a44  mov lp,r16
ram:000a8a46  mov -0x4,r14
ram:000a8a48  mov r16,r15
ram:000a8a4a  and r14,r15
ram:000a8a4c  mov r15,r13
ram:000a8a4e  zxb r13
ram:000a8a50  movhi 0x104,r0,r1
ram:000a8a54  st.b r13,0x5e2c[r1]
ram:000a8a58  mov lp,r12
ram:000a8a5a  andi 0x3,r12,r11
ram:000a8a5e  mov r11,r10
ram:000a8a60  zxb r10
ram:000a8a62  movhi 0x104,r0,r1
ram:000a8a66  st.b r10,0x5e2d[r1]
ram:000a8a6a  mov 0x1045e28,r8
ram:000a8a70  movea 0xa0,r0,r6
ram:000a8a74  movea 0x10,r0,r7
ram:000a8a78  mov 0x8,r9
ram:000a8a7a  jarl 0x000a8ee0,lp
ram:000a8a7e  mov 0x1046c7d,r8
ram:000a8a84  movea 0xa0,r0,r6
ram:000a8a88  mov 0x0,r7
ram:000a8a8a  mov 0x9,r9
ram:000a8a8c  jarl 0x000a8ee0,lp
ram:000a8a90  ld.w 0x10[sp],lp
ram:000a8a94  ld.w 0x0[sp],r29
ram:000a8a98  ld.w 0x4[sp],r28
ram:000a8a9c  ld.w 0x8[sp],r27
ram:000a8aa0  ld.w 0xc[sp],r26
ram:000a8aa4  addi 0x14,sp,sp
ram:000a8aa8  jmp [lp]
*/
