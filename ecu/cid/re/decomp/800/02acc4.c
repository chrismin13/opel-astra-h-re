// sig_ls_165_b0_3 @ ram:0002acc4  (120 bytes)

/* Reads LS 165 b0.3; status 0 = good */

byte * sig_ls_165_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = vn_rx_active & 0x24;
  bVar1 = DAT_ram_010d4bdd >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41fc << 0x1c) >> 0x1f);
  *param_1 = (bVar2 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002acc4  mov 0x0,r14
ram:0002acc6  movhi 0x10d,r0,r16
ram:0002acca  ld.bu 0x4c1c[r16],r16
ram:0002acce  andi 0x24,r16,r17
ram:0002acd2  cmp r0,r17
ram:0002acd4  setfe r10
ram:0002acd8  mov r14,r15
ram:0002acda  movea 0xdf,r0,r18
ram:0002acde  and r18,r15
ram:0002ace0  andi 0x1,r10,r14
ram:0002ace4  shl 0x5,r14
ram:0002ace6  or r14,r15
ram:0002ace8  mov r15,r14
ram:0002acea  zxb r14
ram:0002acec  mov 0x10d4bca,r12
ram:0002acf2  addi 0x13,r12,r13
ram:0002acf6  ld.bu 0x0[r13],r10
ram:0002acfa  mov r10,r11
ram:0002acfc  shr 0x4,r11
ram:0002acfe  mov r11,r17
ram:0002ad00  zxb r17
ram:0002ad02  andi 0x1,r17,r16
ram:0002ad06  cmp r0,r16
ram:0002ad08  setfe r10
ram:0002ad0c  mov r14,r15
ram:0002ad0e  movea 0xfe,r0,r18
ram:0002ad12  and r18,r15
ram:0002ad14  andi 0x1,r10,r14
ram:0002ad18  or r14,r15
ram:0002ad1a  mov r15,r14
ram:0002ad1c  zxb r14
ram:0002ad1e  movhi 0x10d,r0,r13
ram:0002ad22  ld.bu 0x41fc[r13],r13
ram:0002ad26  mov r13,r12
ram:0002ad28  shl 0x1c,r12
ram:0002ad2a  shr 0x1f,r12
ram:0002ad2c  mov r12,r13
ram:0002ad2e  st.b r13,0x0[r7]
ram:0002ad32  st.b r14,0x0[r6]
ram:0002ad36  mov r6,r11
ram:0002ad38  mov r11,r10
ram:0002ad3a  jmp [lp]
*/
