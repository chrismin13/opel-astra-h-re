// sig_ls_160_b0_3 @ ram:0002abf8  (222 bytes)

/* Reads LS 160 b0.3; status 0 = good */

byte * sig_ls_160_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bStack_12;
  undefined1 uStack_11;
  
  sig_power_mode(&bStack_12,&uStack_11);
  bVar1 = 1;
  if (((DAT_ram_010d5505 & 0x20) != 0) && ((bStack_12 & 1) == 0)) {
    bVar1 = 0;
  }
  bVar1 = bStack_12 & 2 | ((vn_rx_active & 0x24) == 0) << 5 | bVar1;
  if (bVar1 != 0) {
    DAT_ram_010d4b28 = DAT_ram_010d4b28 & 0xf7;
  }
  *param_2 = (byte)(((uint)DAT_ram_010d4b28 << 0x1c) >> 0x1f);
  *param_1 = bVar1;
  return param_1;
}


/* ---- disassembly ----
ram:0002abf8  addi -0x14,sp,sp
ram:0002abfc  st.w lp,0x10[sp]
ram:0002ac00  st.w r27,0xc[sp]
ram:0002ac04  st.w r28,0x8[sp]
ram:0002ac08  st.w r29,0x4[sp]
ram:0002ac0c  mov r6,r28
ram:0002ac0e  mov r7,r27
ram:0002ac10  mov 0x0,r29
ram:0002ac12  movea 0x2,sp,r6
ram:0002ac16  movea 0x3,sp,r7
ram:0002ac1a  jarl 0x000270c8,lp
ram:0002ac1e  ld.b 0x2[sp],r17
ram:0002ac22  shl 0x1e,r17
ram:0002ac24  shr 0x1f,r17
ram:0002ac26  mov r29,r16
ram:0002ac28  movea 0xfd,r0,r18
ram:0002ac2c  and r18,r16
ram:0002ac2e  andi 0x1,r17,r15
ram:0002ac32  shl 0x1,r15
ram:0002ac34  or r15,r16
ram:0002ac36  mov r16,r29
ram:0002ac38  zxb r29
ram:0002ac3a  movhi 0x10d,r0,r13
ram:0002ac3e  ld.bu 0x5544[r13],r13
ram:0002ac42  andi 0x24,r13,r14
ram:0002ac46  cmp r0,r14
ram:0002ac48  setfe r11
ram:0002ac4c  mov r29,r12
ram:0002ac4e  movea 0xdf,r0,r18
ram:0002ac52  and r18,r12
ram:0002ac54  andi 0x1,r11,r11
ram:0002ac58  shl 0x5,r11
ram:0002ac5a  or r11,r12
ram:0002ac5c  mov r12,r29
ram:0002ac5e  zxb r29
ram:0002ac60  mov 0x1,r11
ram:0002ac62  mov 0x10d54f2,r17
ram:0002ac68  addi 0x13,r17,r10
ram:0002ac6c  ld.bu 0x0[r10],r15
ram:0002ac70  andi 0x20,r15,r16
ram:0002ac74  cmp r0,r16
ram:0002ac76  be 0x0002ac80
ram:0002ac78  tst1 0x0,0x2[sp]
ram:0002ac7c  bne 0x0002ac80
ram:0002ac7e  mov 0x0,r11
ram:0002ac80  LAB_ram_0002ac80: mov r11,r14
ram:0002ac82  zxb r14
ram:0002ac84  mov r29,r13
ram:0002ac86  movea 0xfe,r0,r18
ram:0002ac8a  and r18,r13
ram:0002ac8c  andi 0x1,r14,r12
ram:0002ac90  or r12,r13
ram:0002ac92  mov r13,r29
ram:0002ac94  zxb r29
ram:0002ac96  mov r29,r11
ram:0002ac98  cmp r0,r11
ram:0002ac9a  be 0x0002aca4
ram:0002ac9c  movhi 0x10d,r0,r1
ram:0002aca0  clr1 0x3,0x4b28[r1]
ram:0002aca4  LAB_ram_0002aca4: movhi 0x10d,r0,r10
ram:0002aca8  ld.bu 0x4b28[r10],r10
ram:0002acac  mov r10,r17
ram:0002acae  shl 0x1c,r17
ram:0002acb0  shr 0x1f,r17
ram:0002acb2  mov r17,r10
ram:0002acb4  st.b r10,0x0[r27]
ram:0002acb8  st.b r29,0x0[r28]
ram:0002acbc  mov r28,r11
ram:0002acbe  mov r11,r10
ram:0002acc0  ld.w 0x10[sp],lp
ram:0002acc4  ld.w 0x4[sp],r29
ram:0002acc8  ld.w 0x8[sp],r28
ram:0002accc  ld.w 0xc[sp],r27
ram:0002acd0  addi 0x14,sp,sp
ram:0002acd4  jmp [lp]
*/
