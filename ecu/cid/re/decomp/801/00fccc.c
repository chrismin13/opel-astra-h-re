// bits_clear_range_le @ ram:0000fccc  (162 bytes)

/* Clears bits from..to, bit 0 first */

void bits_clear_range_le(int param_1,short param_2,short param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)param_2 >> 3 & 0xff;
  uVar2 = (int)param_3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000bbfa6)[(int)param_3 & 7];
  if (uVar3 == uVar2) {
    bVar1 = bVar1 | (&DAT_ram_000bbf9e)[(int)param_2 & 7];
  }
  else {
    *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & (&DAT_ram_000bbf9e)[(int)param_2 & 7];
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; uVar3 < uVar2; uVar3 = uVar3 + 1 & 0xff) {
    *(undefined1 *)(uVar3 + param_1) = 0;
  }
  *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & bVar1;
  return;
}


/* ---- disassembly ----
ram:0000fccc  add -0x4,sp
ram:0000fcce  st.w r29,0x0[sp]
ram:0000fcd2  sxh r7
ram:0000fcd4  sxh r8
ram:0000fcd6  mov r7,r17
ram:0000fcd8  mov r17,r16
ram:0000fcda  sar 0x3,r16
ram:0000fcdc  mov r16,r15
ram:0000fcde  zxb r15
ram:0000fce0  mov r15,r9
ram:0000fce2  mov r8,r14
ram:0000fce4  mov r14,r13
ram:0000fce6  sar 0x3,r13
ram:0000fce8  mov r13,r12
ram:0000fcea  zxb r12
ram:0000fcec  mov r12,r29
ram:0000fcee  mov r7,r11
ram:0000fcf0  andi 0x7,r11,r10
ram:0000fcf4  mov 0xbbf9e,r16
ram:0000fcfa  mov r10,r17
ram:0000fcfc  add r16,r17
ram:0000fcfe  ld.bu 0x0[r17],r16
ram:0000fd02  mov r8,r15
ram:0000fd04  andi 0x7,r15,r14
ram:0000fd08  mov 0xbbfa6,r12
ram:0000fd0e  mov r14,r13
ram:0000fd10  add r12,r13
ram:0000fd12  ld.bu 0x0[r13],r8
ram:0000fd16  mov r9,r11
ram:0000fd18  mov r29,r10
ram:0000fd1a  cmp r10,r11
ram:0000fd1c  bne 0x0000fd28
ram:0000fd1e  mov r16,r17
ram:0000fd20  mov r17,r16
ram:0000fd22  or r16,r8
ram:0000fd24  zxb r8
ram:0000fd26  br 0x0000fd4c
ram:0000fd28  LAB_ram_0000fd28: mov r16,r15
ram:0000fd2a  mov r15,r14
ram:0000fd2c  mov r9,r13
ram:0000fd2e  add r6,r13
ram:0000fd30  ld.bu 0x0[r13],r12
ram:0000fd34  and r14,r12
ram:0000fd36  st.b r12,0x0[r13]
ram:0000fd3a  add 0x1,r9
ram:0000fd3c  zxb r9
ram:0000fd3e  br 0x0000fd4c
ram:0000fd40  LAB_ram_0000fd40: mov r9,r11
ram:0000fd42  add r6,r11
ram:0000fd44  st.b r0,0x0[r11]
ram:0000fd48  add 0x1,r9
ram:0000fd4a  zxb r9
ram:0000fd4c  LAB_ram_0000fd4c: mov r9,r10
ram:0000fd4e  mov r29,r17
ram:0000fd50  cmp r17,r10
ram:0000fd52  bc 0x0000fd40
ram:0000fd54  mov r8,r16
ram:0000fd56  mov r16,r15
ram:0000fd58  mov r9,r14
ram:0000fd5a  add r6,r14
ram:0000fd5c  ld.bu 0x0[r14],r13
ram:0000fd60  and r15,r13
ram:0000fd62  st.b r13,0x0[r14]
ram:0000fd66  ld.w 0x0[sp],r29
ram:0000fd6a  add 0x4,sp
ram:0000fd6c  jmp [lp]
*/
