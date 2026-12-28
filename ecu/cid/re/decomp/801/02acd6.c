// sig_ls_165_b0_3 @ ram:0002acd6  (120 bytes)

/* Reads LS 165 b0.3; status 0 = good */

byte * sig_ls_165_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = vn_rx_active & 0x24;
  bVar1 = DAT_ram_010d5505 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4b24 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002acd6  mov 0x0,r14
ram:0002acd8  movhi 0x10d,r0,r16
ram:0002acdc  ld.bu 0x5544[r16],r16
ram:0002ace0  andi 0x24,r16,r17
ram:0002ace4  cmp r0,r17
ram:0002ace6  setfe r10
ram:0002acea  mov r14,r15
ram:0002acec  movea 0xdf,r0,r18
ram:0002acf0  and r18,r15
ram:0002acf2  andi 0x1,r10,r14
ram:0002acf6  shl 0x5,r14
ram:0002acf8  or r14,r15
ram:0002acfa  mov r15,r14
ram:0002acfc  zxb r14
ram:0002acfe  mov 0x10d54f2,r12
ram:0002ad04  addi 0x13,r12,r13
ram:0002ad08  ld.bu 0x0[r13],r10
ram:0002ad0c  mov r10,r11
ram:0002ad0e  shr 0x4,r11
ram:0002ad10  mov r11,r17
ram:0002ad12  zxb r17
ram:0002ad14  andi 0x1,r17,r16
ram:0002ad18  cmp r0,r16
ram:0002ad1a  setfe r10
ram:0002ad1e  mov r14,r15
ram:0002ad20  movea 0xfe,r0,r18
ram:0002ad24  and r18,r15
ram:0002ad26  andi 0x1,r10,r14
ram:0002ad2a  or r14,r15
ram:0002ad2c  mov r15,r14
ram:0002ad2e  zxb r14
ram:0002ad30  movhi 0x10d,r0,r13
ram:0002ad34  ld.bu 0x4b24[r13],r13
ram:0002ad38  mov r13,r12
ram:0002ad3a  shl 0x1c,r12
ram:0002ad3c  shr 0x1f,r12
ram:0002ad3e  mov r12,r13
ram:0002ad40  st.b r13,0x0[r7]
ram:0002ad44  st.b r14,0x0[r6]
ram:0002ad48  mov r6,r11
ram:0002ad4a  mov r11,r10
ram:0002ad4c  jmp [lp]
*/
