// sig_ls_160_b0_3 @ ram:0002abe6  (222 bytes)

/* Reads LS 160 b0.3; status 0 = good */

byte * sig_ls_160_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bStack_12;
  undefined1 uStack_11;
  
  sig_power_mode(&bStack_12,&uStack_11);
  bVar1 = 1;
  if (((DAT_ram_010d4bdd & 0x20) != 0) && ((bStack_12 & 1) == 0)) {
    bVar1 = 0;
  }
  bVar1 = bStack_12 & 2 | ((vn_rx_active & 0x24) == 0) << 5 | bVar1;
  if (bVar1 != 0) {
    DAT_ram_010d4200 = DAT_ram_010d4200 & 0xf7;
  }
  *param_2 = (byte)(((uint)DAT_ram_010d4200 << 0x1c) >> 0x1f);
  *param_1 = bVar1;
  return param_1;
}


/* ---- disassembly ----
ram:0002abe6  addi -0x14,sp,sp
ram:0002abea  st.w lp,0x10[sp]
ram:0002abee  st.w r27,0xc[sp]
ram:0002abf2  st.w r28,0x8[sp]
ram:0002abf6  st.w r29,0x4[sp]
ram:0002abfa  mov r6,r28
ram:0002abfc  mov r7,r27
ram:0002abfe  mov 0x0,r29
ram:0002ac00  movea 0x2,sp,r6
ram:0002ac04  movea 0x3,sp,r7
ram:0002ac08  jarl 0x000270b6,lp
ram:0002ac0c  ld.b 0x2[sp],r17
ram:0002ac10  shl 0x1e,r17
ram:0002ac12  shr 0x1f,r17
ram:0002ac14  mov r29,r16
ram:0002ac16  movea 0xfd,r0,r18
ram:0002ac1a  and r18,r16
ram:0002ac1c  andi 0x1,r17,r15
ram:0002ac20  shl 0x1,r15
ram:0002ac22  or r15,r16
ram:0002ac24  mov r16,r29
ram:0002ac26  zxb r29
ram:0002ac28  movhi 0x10d,r0,r13
ram:0002ac2c  ld.bu 0x4c1c[r13],r13
ram:0002ac30  andi 0x24,r13,r14
ram:0002ac34  cmp r0,r14
ram:0002ac36  setfe r11
ram:0002ac3a  mov r29,r12
ram:0002ac3c  movea 0xdf,r0,r18
ram:0002ac40  and r18,r12
ram:0002ac42  andi 0x1,r11,r11
ram:0002ac46  shl 0x5,r11
ram:0002ac48  or r11,r12
ram:0002ac4a  mov r12,r29
ram:0002ac4c  zxb r29
ram:0002ac4e  mov 0x1,r11
ram:0002ac50  mov 0x10d4bca,r17
ram:0002ac56  addi 0x13,r17,r10
ram:0002ac5a  ld.bu 0x0[r10],r15
ram:0002ac5e  andi 0x20,r15,r16
ram:0002ac62  cmp r0,r16
ram:0002ac64  be 0x0002ac6e
ram:0002ac66  tst1 0x0,0x2[sp]
ram:0002ac6a  bne 0x0002ac6e
ram:0002ac6c  mov 0x0,r11
ram:0002ac6e  LAB_ram_0002ac6e: mov r11,r14
ram:0002ac70  zxb r14
ram:0002ac72  mov r29,r13
ram:0002ac74  movea 0xfe,r0,r18
ram:0002ac78  and r18,r13
ram:0002ac7a  andi 0x1,r14,r12
ram:0002ac7e  or r12,r13
ram:0002ac80  mov r13,r29
ram:0002ac82  zxb r29
ram:0002ac84  mov r29,r11
ram:0002ac86  cmp r0,r11
ram:0002ac88  be 0x0002ac92
ram:0002ac8a  movhi 0x10d,r0,r1
ram:0002ac8e  clr1 0x3,0x4200[r1]
ram:0002ac92  LAB_ram_0002ac92: movhi 0x10d,r0,r10
ram:0002ac96  ld.bu 0x4200[r10],r10
ram:0002ac9a  mov r10,r17
ram:0002ac9c  shl 0x1c,r17
ram:0002ac9e  shr 0x1f,r17
ram:0002aca0  mov r17,r10
ram:0002aca2  st.b r10,0x0[r27]
ram:0002aca6  st.b r29,0x0[r28]
ram:0002acaa  mov r28,r11
ram:0002acac  mov r11,r10
ram:0002acae  ld.w 0x10[sp],lp
ram:0002acb2  ld.w 0x4[sp],r29
ram:0002acb6  ld.w 0x8[sp],r28
ram:0002acba  ld.w 0xc[sp],r27
ram:0002acbe  addi 0x14,sp,sp
ram:0002acc2  jmp [lp]
*/
