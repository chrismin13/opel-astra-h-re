// sig_ls_375_b0_1 @ ram:00028c1e  (272 bytes)

/* Reads LS 375 byte 0, 1 with its validity bit; status 0 = good */

byte * sig_ls_375_b0_1(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_375_b0_1_get(param_2);
  if (iVar4 == 1) {
    raw_ls_375_b0_1_set(0xff,1);
  }
  bVar3 = DAT_ram_010d5557 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fe >> 2;
  raw_ls_375_b0_1_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028c1e  addi -0x14,sp,sp
ram:00028c22  st.w lp,0x10[sp]
ram:00028c26  st.w r26,0xc[sp]
ram:00028c2a  st.w r27,0x8[sp]
ram:00028c2e  st.w r28,0x4[sp]
ram:00028c32  st.w r29,0x0[sp]
ram:00028c36  mov r6,r27
ram:00028c38  mov r7,r26
ram:00028c3a  mov 0x0,r29
ram:00028c3c  mov r26,r6
ram:00028c3e  jarl 0x0001a1c8,lp
ram:00028c42  mov r10,r28
ram:00028c44  mov r28,r17
ram:00028c46  cmp 0x1,r17
ram:00028c48  bne 0x00028c56
ram:00028c4a  mov r28,r16
ram:00028c4c  mov r16,r7
ram:00028c4e  movea 0xff,r0,r6
ram:00028c52  jarl 0x0001a214,lp
ram:00028c56  LAB_ram_00028c56: mov r28,r15
ram:00028c58  cmp r0,r15
ram:00028c5a  be 0x00028c60
ram:00028c5c  mov 0x1,r10
ram:00028c5e  br 0x00028c62
ram:00028c60  LAB_ram_00028c60: mov 0x0,r10
ram:00028c62  LAB_ram_00028c62: mov r29,r14
ram:00028c64  movea 0xfb,r0,r18
ram:00028c68  and r18,r14
ram:00028c6a  andi 0x1,r10,r13
ram:00028c6e  shl 0x2,r13
ram:00028c70  or r13,r14
ram:00028c72  mov r14,r29
ram:00028c74  zxb r29
ram:00028c76  mov 0x10d554b,r11
ram:00028c7c  addi 0xc,r11,r12
ram:00028c80  ld.bu 0x0[r12],r17
ram:00028c84  andi 0x4,r17,r10
ram:00028c88  cmp r0,r10
ram:00028c8a  be 0x00028c90
ram:00028c8c  mov 0x1,r10
ram:00028c8e  br 0x00028c92
ram:00028c90  LAB_ram_00028c90: mov 0x0,r10
ram:00028c92  LAB_ram_00028c92: mov r29,r16
ram:00028c94  movea 0xfd,r0,r18
ram:00028c98  and r18,r16
ram:00028c9a  andi 0x1,r10,r15
ram:00028c9e  shl 0x1,r15
ram:00028ca0  or r15,r16
ram:00028ca2  mov r16,r29
ram:00028ca4  zxb r29
ram:00028ca6  movhi 0x10d,r0,r13
ram:00028caa  ld.bu 0x5544[r13],r13
ram:00028cae  mov r13,r14
ram:00028cb0  shr 0x5,r14
ram:00028cb2  mov r14,r12
ram:00028cb4  zxb r12
ram:00028cb6  andi 0x1,r12,r11
ram:00028cba  cmp r0,r11
ram:00028cbc  setfe r11
ram:00028cc0  mov r29,r10
ram:00028cc2  movea 0xdf,r0,r18
ram:00028cc6  and r18,r10
ram:00028cc8  andi 0x1,r11,r17
ram:00028ccc  shl 0x5,r17
ram:00028cce  or r17,r10
ram:00028cd0  mov r10,r29
ram:00028cd2  zxb r29
ram:00028cd4  mov 0x10d54f2,r15
ram:00028cda  addi 0xc,r15,r16
ram:00028cde  ld.bu 0x0[r16],r13
ram:00028ce2  mov r13,r14
ram:00028ce4  shr 0x2,r14
ram:00028ce6  mov r14,r12
ram:00028ce8  zxb r12
ram:00028cea  andi 0x1,r12,r11
ram:00028cee  cmp r0,r11
ram:00028cf0  setfe r11
ram:00028cf4  mov r29,r10
ram:00028cf6  movea 0xfe,r0,r18
ram:00028cfa  and r18,r10
ram:00028cfc  andi 0x1,r11,r17
ram:00028d00  or r17,r10
ram:00028d02  mov r10,r29
ram:00028d04  zxb r29
ram:00028d06  mov r26,r6
ram:00028d08  jarl 0x0001a1c8,lp
ram:00028d0c  st.b r29,0x0[r27]
ram:00028d10  mov r27,r11
ram:00028d12  mov r11,r10
ram:00028d14  ld.w 0x10[sp],lp
ram:00028d18  ld.w 0x0[sp],r29
ram:00028d1c  ld.w 0x4[sp],r28
ram:00028d20  ld.w 0x8[sp],r27
ram:00028d24  ld.w 0xc[sp],r26
ram:00028d28  addi 0x14,sp,sp
ram:00028d2c  jmp [lp]
*/
