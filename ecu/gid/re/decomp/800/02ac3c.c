// FUN_ram_0002ac3c @ ram:0002ac3c  (280 bytes)

byte * FUN_ram_0002ac3c(byte *param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bStack_12;
  undefined1 uStack_11;
  
  FUN_ram_00027224(&bStack_12,&uStack_11);
  cVar2 = '\x01';
  if (((DAT_ram_01045a21 & 8) == 0) && ((bStack_12 & 2) == 0)) {
    cVar2 = '\0';
  }
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 8) == 0)) {
    bVar1 = false;
  }
  bVar3 = 1;
  if (((DAT_ram_010459c8 & 8) != 0) && ((bStack_12 & 1) == 0)) {
    bVar3 = 0;
  }
  bVar3 = cVar2 << 1 | !bVar1 << 5 | bVar3;
  if (bVar3 != 0) {
    DAT_ram_01045024 = DAT_ram_01045024 & 0xfb;
  }
  *param_2 = (byte)(((uint)DAT_ram_01045024 << 0x1d) >> 0x1f);
  *param_1 = bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002ac3c  addi -0x14,sp,sp
ram:0002ac40  st.w lp,0x10[sp]
ram:0002ac44  st.w r27,0xc[sp]
ram:0002ac48  st.w r28,0x8[sp]
ram:0002ac4c  st.w r29,0x4[sp]
ram:0002ac50  mov r6,r28
ram:0002ac52  mov r7,r27
ram:0002ac54  mov 0x0,r29
ram:0002ac56  movea 0x2,sp,r6
ram:0002ac5a  movea 0x3,sp,r7
ram:0002ac5e  jarl 0x00027224,lp
ram:0002ac62  mov 0x1,r11
ram:0002ac64  mov 0x1045a0f,r16
ram:0002ac6a  addi 0x12,r16,r17
ram:0002ac6e  ld.bu 0x0[r17],r14
ram:0002ac72  andi 0x8,r14,r15
ram:0002ac76  cmp r0,r15
ram:0002ac78  bne 0x0002ac82
ram:0002ac7a  tst1 0x1,0x2[sp]
ram:0002ac7e  bne 0x0002ac82
ram:0002ac80  mov 0x0,r11
ram:0002ac82  LAB_ram_0002ac82: mov r11,r13
ram:0002ac84  zxb r13
ram:0002ac86  mov r29,r12
ram:0002ac88  movea 0xfd,r0,r18
ram:0002ac8c  and r18,r12
ram:0002ac8e  andi 0x1,r13,r11
ram:0002ac92  shl 0x1,r11
ram:0002ac94  or r11,r12
ram:0002ac96  mov r12,r29
ram:0002ac98  zxb r29
ram:0002ac9a  mov 0x1,r11
ram:0002ac9c  movhi 0x104,r0,r17
ram:0002aca0  ld.bu 0x5a08[r17],r17
ram:0002aca4  andi 0x20,r17,r10
ram:0002aca8  cmp r0,r10
ram:0002acaa  bne 0x0002acc4
ram:0002acac  mov 0x1045a08,r15
ram:0002acb2  addi 0x1,r15,r16
ram:0002acb6  ld.bu 0x0[r16],r13
ram:0002acba  andi 0x8,r13,r14
ram:0002acbe  cmp r0,r14
ram:0002acc0  bne 0x0002acc4
ram:0002acc2  mov 0x0,r11
ram:0002acc4  LAB_ram_0002acc4: cmp r0,r11
ram:0002acc6  setfe r11
ram:0002acca  mov r29,r12
ram:0002accc  movea 0xdf,r0,r18
ram:0002acd0  and r18,r12
ram:0002acd2  andi 0x1,r11,r11
ram:0002acd6  shl 0x5,r11
ram:0002acd8  or r11,r12
ram:0002acda  mov r12,r29
ram:0002acdc  zxb r29
ram:0002acde  mov 0x1,r11
ram:0002ace0  mov 0x10459b6,r17
ram:0002ace6  addi 0x12,r17,r10
ram:0002acea  ld.bu 0x0[r10],r15
ram:0002acee  andi 0x8,r15,r16
ram:0002acf2  cmp r0,r16
ram:0002acf4  be 0x0002acfe
ram:0002acf6  tst1 0x0,0x2[sp]
ram:0002acfa  bne 0x0002acfe
ram:0002acfc  mov 0x0,r11
ram:0002acfe  LAB_ram_0002acfe: mov r11,r14
ram:0002ad00  zxb r14
ram:0002ad02  mov r29,r13
ram:0002ad04  movea 0xfe,r0,r18
ram:0002ad08  and r18,r13
ram:0002ad0a  andi 0x1,r14,r12
ram:0002ad0e  or r12,r13
ram:0002ad10  mov r13,r29
ram:0002ad12  zxb r29
ram:0002ad14  mov r29,r11
ram:0002ad16  cmp r0,r11
ram:0002ad18  be 0x0002ad22
ram:0002ad1a  movhi 0x104,r0,r1
ram:0002ad1e  clr1 0x2,0x5024[r1]
ram:0002ad22  LAB_ram_0002ad22: movhi 0x104,r0,r10
ram:0002ad26  ld.bu 0x5024[r10],r10
ram:0002ad2a  mov r10,r17
ram:0002ad2c  shl 0x1d,r17
ram:0002ad2e  shr 0x1f,r17
ram:0002ad30  mov r17,r10
ram:0002ad32  st.b r10,0x0[r27]
ram:0002ad36  st.b r29,0x0[r28]
ram:0002ad3a  mov r28,r11
ram:0002ad3c  mov r11,r10
ram:0002ad3e  ld.w 0x10[sp],lp
ram:0002ad42  ld.w 0x4[sp],r29
ram:0002ad46  ld.w 0x8[sp],r28
ram:0002ad4a  ld.w 0xc[sp],r27
ram:0002ad4e  addi 0x14,sp,sp
ram:0002ad52  jmp [lp]
*/
