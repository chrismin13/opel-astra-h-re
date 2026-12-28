// FUN_ram_00027ace @ ram:00027ace  (290 bytes)

byte * FUN_ram_00027ace(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = FUN_ram_0001ad10(param_2);
  bVar2 = DAT_ram_01045980 & 1;
  bVar3 = DAT_ram_01046350 & 0x80;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar5 = -1 < DAT_ram_010462f7;
  FUN_ram_0001ad10(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00027ace  add -0x10,sp
ram:00027ad0  st.w lp,0xc[sp]
ram:00027ad4  st.w r27,0x8[sp]
ram:00027ad8  st.w r28,0x4[sp]
ram:00027adc  st.w r29,0x0[sp]
ram:00027ae0  mov r6,r28
ram:00027ae2  mov r7,r27
ram:00027ae4  mov 0x0,r29
ram:00027ae6  mov r27,r6
ram:00027ae8  jarl 0x0001ad10,lp
ram:00027aec  mov r10,r11
ram:00027aee  movhi 0x104,r0,r17
ram:00027af2  ld.bu 0x5980[r17],r17
ram:00027af6  andi 0x1,r17,r17
ram:00027afa  mov r17,r10
ram:00027afc  mov r10,r16
ram:00027afe  cmp r0,r16
ram:00027b00  be 0x00027b06
ram:00027b02  mov 0x0,r10
ram:00027b04  br 0x00027b08
ram:00027b06  LAB_ram_00027b06: mov 0x1,r10
ram:00027b08  LAB_ram_00027b08: mov r29,r15
ram:00027b0a  movea 0xef,r0,r18
ram:00027b0e  and r18,r15
ram:00027b10  andi 0x1,r10,r14
ram:00027b14  shl 0x4,r14
ram:00027b16  or r14,r15
ram:00027b18  mov r15,r29
ram:00027b1a  zxb r29
ram:00027b1c  mov r11,r13
ram:00027b1e  cmp r0,r13
ram:00027b20  be 0x00027b26
ram:00027b22  mov 0x1,r10
ram:00027b24  br 0x00027b28
ram:00027b26  LAB_ram_00027b26: mov 0x0,r10
ram:00027b28  LAB_ram_00027b28: mov r29,r12
ram:00027b2a  movea 0xfb,r0,r18
ram:00027b2e  and r18,r12
ram:00027b30  andi 0x1,r10,r11
ram:00027b34  shl 0x2,r11
ram:00027b36  or r11,r12
ram:00027b38  mov r12,r29
ram:00027b3a  zxb r29
ram:00027b3c  mov 0x104633b,r17
ram:00027b42  addi 0x15,r17,r10
ram:00027b46  ld.bu 0x0[r10],r15
ram:00027b4a  andi 0x80,r15,r16
ram:00027b4e  cmp r0,r16
ram:00027b50  be 0x00027b56
ram:00027b52  mov 0x1,r10
ram:00027b54  br 0x00027b58
ram:00027b56  LAB_ram_00027b56: mov 0x0,r10
ram:00027b58  LAB_ram_00027b58: mov r29,r14
ram:00027b5a  movea 0xfd,r0,r18
ram:00027b5e  and r18,r14
ram:00027b60  andi 0x1,r10,r13
ram:00027b64  shl 0x1,r13
ram:00027b66  or r13,r14
ram:00027b68  mov r14,r29
ram:00027b6a  zxb r29
ram:00027b6c  movhi 0x104,r0,r11
ram:00027b70  ld.bu 0x6334[r11],r11
ram:00027b74  mov r11,r12
ram:00027b76  shr 0x5,r12
ram:00027b78  mov r12,r10
ram:00027b7a  zxb r10
ram:00027b7c  andi 0x1,r10,r17
ram:00027b80  cmp r0,r17
ram:00027b82  setfe r10
ram:00027b86  mov r29,r16
ram:00027b88  movea 0xdf,r0,r18
ram:00027b8c  and r18,r16
ram:00027b8e  andi 0x1,r10,r15
ram:00027b92  shl 0x5,r15
ram:00027b94  or r15,r16
ram:00027b96  mov r16,r29
ram:00027b98  zxb r29
ram:00027b9a  mov 0x10462e2,r13
ram:00027ba0  addi 0x15,r13,r14
ram:00027ba4  ld.bu 0x0[r14],r11
ram:00027ba8  mov r11,r12
ram:00027baa  shr 0x7,r12
ram:00027bac  mov r12,r10
ram:00027bae  zxb r10
ram:00027bb0  andi 0x1,r10,r17
ram:00027bb4  cmp r0,r17
ram:00027bb6  setfe r10
ram:00027bba  mov r29,r16
ram:00027bbc  movea 0xfe,r0,r18
ram:00027bc0  and r18,r16
ram:00027bc2  andi 0x1,r10,r15
ram:00027bc6  or r15,r16
ram:00027bc8  mov r16,r29
ram:00027bca  zxb r29
ram:00027bcc  mov r27,r6
ram:00027bce  jarl 0x0001ad10,lp
ram:00027bd2  st.b r29,0x0[r28]
ram:00027bd6  mov r28,r11
ram:00027bd8  mov r11,r10
ram:00027bda  ld.w 0xc[sp],lp
ram:00027bde  ld.w 0x0[sp],r29
ram:00027be2  ld.w 0x4[sp],r28
ram:00027be6  ld.w 0x8[sp],r27
ram:00027bea  addi 0x10,sp,sp
ram:00027bee  jmp [lp]
*/
