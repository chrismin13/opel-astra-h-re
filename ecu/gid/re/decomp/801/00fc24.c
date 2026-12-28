// FUN_ram_0000fc24 @ ram:0000fc24  (162 bytes)

void FUN_ram_0000fc24(int param_1,short param_2,short param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)param_2 >> 3 & 0xff;
  uVar2 = (int)param_3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000c191e)[(int)param_3 & 7];
  if (uVar3 == uVar2) {
    bVar1 = bVar1 | (&DAT_ram_000c1916)[(int)param_2 & 7];
  }
  else {
    *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & (&DAT_ram_000c1916)[(int)param_2 & 7];
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; uVar3 < uVar2; uVar3 = uVar3 + 1 & 0xff) {
    *(undefined1 *)(uVar3 + param_1) = 0;
  }
  *(byte *)(uVar3 + param_1) = *(byte *)(uVar3 + param_1) & bVar1;
  return;
}


/* ---- disassembly ----
ram:0000fc24  add -0x4,sp
ram:0000fc26  st.w r29,0x0[sp]
ram:0000fc2a  sxh r7
ram:0000fc2c  sxh r8
ram:0000fc2e  mov r7,r17
ram:0000fc30  mov r17,r16
ram:0000fc32  sar 0x3,r16
ram:0000fc34  mov r16,r15
ram:0000fc36  zxb r15
ram:0000fc38  mov r15,r9
ram:0000fc3a  mov r8,r14
ram:0000fc3c  mov r14,r13
ram:0000fc3e  sar 0x3,r13
ram:0000fc40  mov r13,r12
ram:0000fc42  zxb r12
ram:0000fc44  mov r12,r29
ram:0000fc46  mov r7,r11
ram:0000fc48  andi 0x7,r11,r10
ram:0000fc4c  mov 0xc1916,r16
ram:0000fc52  mov r10,r17
ram:0000fc54  add r16,r17
ram:0000fc56  ld.bu 0x0[r17],r16
ram:0000fc5a  mov r8,r15
ram:0000fc5c  andi 0x7,r15,r14
ram:0000fc60  mov 0xc191e,r12
ram:0000fc66  mov r14,r13
ram:0000fc68  add r12,r13
ram:0000fc6a  ld.bu 0x0[r13],r8
ram:0000fc6e  mov r9,r11
ram:0000fc70  mov r29,r10
ram:0000fc72  cmp r10,r11
ram:0000fc74  bne 0x0000fc80
ram:0000fc76  mov r16,r17
ram:0000fc78  mov r17,r16
ram:0000fc7a  or r16,r8
ram:0000fc7c  zxb r8
ram:0000fc7e  br 0x0000fca4
ram:0000fc80  LAB_ram_0000fc80: mov r16,r15
ram:0000fc82  mov r15,r14
ram:0000fc84  mov r9,r13
ram:0000fc86  add r6,r13
ram:0000fc88  ld.bu 0x0[r13],r12
ram:0000fc8c  and r14,r12
ram:0000fc8e  st.b r12,0x0[r13]
ram:0000fc92  add 0x1,r9
ram:0000fc94  zxb r9
ram:0000fc96  br 0x0000fca4
ram:0000fc98  LAB_ram_0000fc98: mov r9,r11
ram:0000fc9a  add r6,r11
ram:0000fc9c  st.b r0,0x0[r11]
ram:0000fca0  add 0x1,r9
ram:0000fca2  zxb r9
ram:0000fca4  LAB_ram_0000fca4: mov r9,r10
ram:0000fca6  mov r29,r17
ram:0000fca8  cmp r17,r10
ram:0000fcaa  bc 0x0000fc98
ram:0000fcac  mov r8,r16
ram:0000fcae  mov r16,r15
ram:0000fcb0  mov r9,r14
ram:0000fcb2  add r6,r14
ram:0000fcb4  ld.bu 0x0[r14],r13
ram:0000fcb8  and r15,r13
ram:0000fcba  st.b r13,0x0[r14]
ram:0000fcbe  ld.w 0x0[sp],r29
ram:0000fcc2  add 0x4,sp
ram:0000fcc4  jmp [lp]
*/
