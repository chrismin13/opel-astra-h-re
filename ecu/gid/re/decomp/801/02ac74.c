// FUN_ram_0002ac74 @ ram:0002ac74  (280 bytes)

byte * FUN_ram_0002ac74(byte *param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bStack_12;
  undefined1 uStack_11;
  
  FUN_ram_0002725c(&bStack_12,&uStack_11);
  cVar2 = '\x01';
  if (((DAT_ram_0104634d & 8) == 0) && ((bStack_12 & 2) == 0)) {
    cVar2 = '\0';
  }
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 8) == 0)) {
    bVar1 = false;
  }
  bVar3 = 1;
  if (((DAT_ram_010462f4 & 8) != 0) && ((bStack_12 & 1) == 0)) {
    bVar3 = 0;
  }
  bVar3 = cVar2 << 1 | !bVar1 << 5 | bVar3;
  if (bVar3 != 0) {
    DAT_ram_0104594c = DAT_ram_0104594c & 0xfb;
  }
  *param_2 = (byte)(((uint)DAT_ram_0104594c << 0x1d) >> 0x1f);
  *param_1 = bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002ac74  addi -0x14,sp,sp
ram:0002ac78  st.w lp,0x10[sp]
ram:0002ac7c  st.w r27,0xc[sp]
ram:0002ac80  st.w r28,0x8[sp]
ram:0002ac84  st.w r29,0x4[sp]
ram:0002ac88  mov r6,r28
ram:0002ac8a  mov r7,r27
ram:0002ac8c  mov 0x0,r29
ram:0002ac8e  movea 0x2,sp,r6
ram:0002ac92  movea 0x3,sp,r7
ram:0002ac96  jarl 0x0002725c,lp
ram:0002ac9a  mov 0x1,r11
ram:0002ac9c  mov 0x104633b,r16
ram:0002aca2  addi 0x12,r16,r17
ram:0002aca6  ld.bu 0x0[r17],r14
ram:0002acaa  andi 0x8,r14,r15
ram:0002acae  cmp r0,r15
ram:0002acb0  bne 0x0002acba
ram:0002acb2  tst1 0x1,0x2[sp]
ram:0002acb6  bne 0x0002acba
ram:0002acb8  mov 0x0,r11
ram:0002acba  LAB_ram_0002acba: mov r11,r13
ram:0002acbc  zxb r13
ram:0002acbe  mov r29,r12
ram:0002acc0  movea 0xfd,r0,r18
ram:0002acc4  and r18,r12
ram:0002acc6  andi 0x1,r13,r11
ram:0002acca  shl 0x1,r11
ram:0002accc  or r11,r12
ram:0002acce  mov r12,r29
ram:0002acd0  zxb r29
ram:0002acd2  mov 0x1,r11
ram:0002acd4  movhi 0x104,r0,r17
ram:0002acd8  ld.bu 0x6334[r17],r17
ram:0002acdc  andi 0x20,r17,r10
ram:0002ace0  cmp r0,r10
ram:0002ace2  bne 0x0002acfc
ram:0002ace4  mov 0x1046334,r15
ram:0002acea  addi 0x1,r15,r16
ram:0002acee  ld.bu 0x0[r16],r13
ram:0002acf2  andi 0x8,r13,r14
ram:0002acf6  cmp r0,r14
ram:0002acf8  bne 0x0002acfc
ram:0002acfa  mov 0x0,r11
ram:0002acfc  LAB_ram_0002acfc: cmp r0,r11
ram:0002acfe  setfe r11
ram:0002ad02  mov r29,r12
ram:0002ad04  movea 0xdf,r0,r18
ram:0002ad08  and r18,r12
ram:0002ad0a  andi 0x1,r11,r11
ram:0002ad0e  shl 0x5,r11
ram:0002ad10  or r11,r12
ram:0002ad12  mov r12,r29
ram:0002ad14  zxb r29
ram:0002ad16  mov 0x1,r11
ram:0002ad18  mov 0x10462e2,r17
ram:0002ad1e  addi 0x12,r17,r10
ram:0002ad22  ld.bu 0x0[r10],r15
ram:0002ad26  andi 0x8,r15,r16
ram:0002ad2a  cmp r0,r16
ram:0002ad2c  be 0x0002ad36
ram:0002ad2e  tst1 0x0,0x2[sp]
ram:0002ad32  bne 0x0002ad36
ram:0002ad34  mov 0x0,r11
ram:0002ad36  LAB_ram_0002ad36: mov r11,r14
ram:0002ad38  zxb r14
ram:0002ad3a  mov r29,r13
ram:0002ad3c  movea 0xfe,r0,r18
ram:0002ad40  and r18,r13
ram:0002ad42  andi 0x1,r14,r12
ram:0002ad46  or r12,r13
ram:0002ad48  mov r13,r29
ram:0002ad4a  zxb r29
ram:0002ad4c  mov r29,r11
ram:0002ad4e  cmp r0,r11
ram:0002ad50  be 0x0002ad5a
ram:0002ad52  movhi 0x104,r0,r1
ram:0002ad56  clr1 0x2,0x594c[r1]
ram:0002ad5a  LAB_ram_0002ad5a: movhi 0x104,r0,r10
ram:0002ad5e  ld.bu 0x594c[r10],r10
ram:0002ad62  mov r10,r17
ram:0002ad64  shl 0x1d,r17
ram:0002ad66  shr 0x1f,r17
ram:0002ad68  mov r17,r10
ram:0002ad6a  st.b r10,0x0[r27]
ram:0002ad6e  st.b r29,0x0[r28]
ram:0002ad72  mov r28,r11
ram:0002ad74  mov r11,r10
ram:0002ad76  ld.w 0x10[sp],lp
ram:0002ad7a  ld.w 0x4[sp],r29
ram:0002ad7e  ld.w 0x8[sp],r28
ram:0002ad82  ld.w 0xc[sp],r27
ram:0002ad86  addi 0x14,sp,sp
ram:0002ad8a  jmp [lp]
*/
