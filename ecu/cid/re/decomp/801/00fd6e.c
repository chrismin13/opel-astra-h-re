// bits_clear_range_be @ ram:0000fd6e  (162 bytes)

/* Clears bits from..to, bit 7 first */

void bits_clear_range_be(int param_1,short param_2,short param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)param_2 >> 3 & 0xff;
  uVar2 = (int)param_3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000bbfb6)[(int)param_3 & 7];
  if (uVar3 == uVar2) {
    bVar1 = bVar1 | (&DAT_ram_000bbfae)[(int)param_2 & 7];
  }
  else {
    *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & (&DAT_ram_000bbfae)[(int)param_2 & 7];
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; uVar3 < uVar2; uVar3 = uVar3 + 1 & 0xff) {
    *(undefined1 *)(uVar3 + param_1) = 0;
  }
  *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & bVar1;
  return;
}


/* ---- disassembly ----
ram:0000fd6e  add -0x4,sp
ram:0000fd70  st.w r29,0x0[sp]
ram:0000fd74  sxh r7
ram:0000fd76  sxh r8
ram:0000fd78  mov r7,r17
ram:0000fd7a  mov r17,r16
ram:0000fd7c  sar 0x3,r16
ram:0000fd7e  mov r16,r15
ram:0000fd80  zxb r15
ram:0000fd82  mov r15,r9
ram:0000fd84  mov r8,r14
ram:0000fd86  mov r14,r13
ram:0000fd88  sar 0x3,r13
ram:0000fd8a  mov r13,r12
ram:0000fd8c  zxb r12
ram:0000fd8e  mov r12,r29
ram:0000fd90  mov r7,r11
ram:0000fd92  andi 0x7,r11,r10
ram:0000fd96  mov 0xbbfae,r16
ram:0000fd9c  mov r10,r17
ram:0000fd9e  add r16,r17
ram:0000fda0  ld.bu 0x0[r17],r16
ram:0000fda4  mov r8,r15
ram:0000fda6  andi 0x7,r15,r14
ram:0000fdaa  mov 0xbbfb6,r12
ram:0000fdb0  mov r14,r13
ram:0000fdb2  add r12,r13
ram:0000fdb4  ld.bu 0x0[r13],r8
ram:0000fdb8  mov r9,r11
ram:0000fdba  mov r29,r10
ram:0000fdbc  cmp r10,r11
ram:0000fdbe  bne 0x0000fdca
ram:0000fdc0  mov r16,r17
ram:0000fdc2  mov r17,r16
ram:0000fdc4  or r16,r8
ram:0000fdc6  zxb r8
ram:0000fdc8  br 0x0000fdee
ram:0000fdca  LAB_ram_0000fdca: mov r16,r15
ram:0000fdcc  mov r15,r14
ram:0000fdce  mov r9,r13
ram:0000fdd0  add r6,r13
ram:0000fdd2  ld.bu 0x0[r13],r12
ram:0000fdd6  and r14,r12
ram:0000fdd8  st.b r12,0x0[r13]
ram:0000fddc  add 0x1,r9
ram:0000fdde  zxb r9
ram:0000fde0  br 0x0000fdee
ram:0000fde2  LAB_ram_0000fde2: mov r9,r11
ram:0000fde4  add r6,r11
ram:0000fde6  st.b r0,0x0[r11]
ram:0000fdea  add 0x1,r9
ram:0000fdec  zxb r9
ram:0000fdee  LAB_ram_0000fdee: mov r9,r10
ram:0000fdf0  mov r29,r17
ram:0000fdf2  cmp r17,r10
ram:0000fdf4  bc 0x0000fde2
ram:0000fdf6  mov r8,r16
ram:0000fdf8  mov r16,r15
ram:0000fdfa  mov r9,r14
ram:0000fdfc  add r6,r14
ram:0000fdfe  ld.bu 0x0[r14],r13
ram:0000fe02  and r15,r13
ram:0000fe04  st.b r13,0x0[r14]
ram:0000fe08  ld.w 0x0[sp],r29
ram:0000fe0c  add 0x4,sp
ram:0000fe0e  jmp [lp]
*/
