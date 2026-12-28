// FUN_ram_0000fcc6 @ ram:0000fcc6  (162 bytes)

void FUN_ram_0000fcc6(int param_1,short param_2,short param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)param_2 >> 3 & 0xff;
  uVar2 = (int)param_3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000c0a6e)[(int)param_3 & 7];
  if (uVar3 == uVar2) {
    bVar1 = bVar1 | (&DAT_ram_000c0a66)[(int)param_2 & 7];
  }
  else {
    *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & (&DAT_ram_000c0a66)[(int)param_2 & 7];
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; uVar3 < uVar2; uVar3 = uVar3 + 1 & 0xff) {
    *(undefined1 *)(uVar3 + param_1) = 0;
  }
  *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & bVar1;
  return;
}


/* ---- disassembly ----
ram:0000fcc6  add -0x4,sp
ram:0000fcc8  st.w r29,0x0[sp]
ram:0000fccc  sxh r7
ram:0000fcce  sxh r8
ram:0000fcd0  mov r7,r17
ram:0000fcd2  mov r17,r16
ram:0000fcd4  sar 0x3,r16
ram:0000fcd6  mov r16,r15
ram:0000fcd8  zxb r15
ram:0000fcda  mov r15,r9
ram:0000fcdc  mov r8,r14
ram:0000fcde  mov r14,r13
ram:0000fce0  sar 0x3,r13
ram:0000fce2  mov r13,r12
ram:0000fce4  zxb r12
ram:0000fce6  mov r12,r29
ram:0000fce8  mov r7,r11
ram:0000fcea  andi 0x7,r11,r10
ram:0000fcee  mov 0xc0a66,r16
ram:0000fcf4  mov r10,r17
ram:0000fcf6  add r16,r17
ram:0000fcf8  ld.bu 0x0[r17],r16
ram:0000fcfc  mov r8,r15
ram:0000fcfe  andi 0x7,r15,r14
ram:0000fd02  mov 0xc0a6e,r12
ram:0000fd08  mov r14,r13
ram:0000fd0a  add r12,r13
ram:0000fd0c  ld.bu 0x0[r13],r8
ram:0000fd10  mov r9,r11
ram:0000fd12  mov r29,r10
ram:0000fd14  cmp r10,r11
ram:0000fd16  bne 0x0000fd22
ram:0000fd18  mov r16,r17
ram:0000fd1a  mov r17,r16
ram:0000fd1c  or r16,r8
ram:0000fd1e  zxb r8
ram:0000fd20  br 0x0000fd46
ram:0000fd22  LAB_ram_0000fd22: mov r16,r15
ram:0000fd24  mov r15,r14
ram:0000fd26  mov r9,r13
ram:0000fd28  add r6,r13
ram:0000fd2a  ld.bu 0x0[r13],r12
ram:0000fd2e  and r14,r12
ram:0000fd30  st.b r12,0x0[r13]
ram:0000fd34  add 0x1,r9
ram:0000fd36  zxb r9
ram:0000fd38  br 0x0000fd46
ram:0000fd3a  LAB_ram_0000fd3a: mov r9,r11
ram:0000fd3c  add r6,r11
ram:0000fd3e  st.b r0,0x0[r11]
ram:0000fd42  add 0x1,r9
ram:0000fd44  zxb r9
ram:0000fd46  LAB_ram_0000fd46: mov r9,r10
ram:0000fd48  mov r29,r17
ram:0000fd4a  cmp r17,r10
ram:0000fd4c  bc 0x0000fd3a
ram:0000fd4e  mov r8,r16
ram:0000fd50  mov r16,r15
ram:0000fd52  mov r9,r14
ram:0000fd54  add r6,r14
ram:0000fd56  ld.bu 0x0[r14],r13
ram:0000fd5a  and r15,r13
ram:0000fd5c  st.b r13,0x0[r14]
ram:0000fd60  ld.w 0x0[sp],r29
ram:0000fd64  add 0x4,sp
ram:0000fd66  jmp [lp]
*/
