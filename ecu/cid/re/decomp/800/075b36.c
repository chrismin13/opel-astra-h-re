// OAT_FormatTemperature @ ram:00075b36  (316 bytes)

/* Subtracts the EEPROM offset (0.5 C steps), limits, rounds to 0.5 C, prints as %2d.%01d + degree
   sign */

void OAT_FormatTemperature(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_d;
  
  bStack_d = 0;
  eeprom_read(DAT_ram_000d0360,&bStack_d,1);
  param_2 = param_2 + (ushort)bStack_d * -4;
  if (param_2 < 0) {
    sVar2 = -2;
  }
  else {
    sVar2 = 2;
  }
  iVar3 = OAT_LimitValue(param_1,(int)(short)(param_2 + sVar2));
  uVar4 = iVar3 >> 0x1f;
  *(short *)(param_1 + 0x72) = (short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2);
  OAT_PublishTemperature(param_1,(int)(short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2),1);
  iVar5 = (int)(short)((int)(iVar3 + (uVar4 >> 0x1d)) >> 3);
  iVar1 = ((int)(iVar3 + (uVar4 >> 0x1e)) >> 2 & 1U) * 5;
  if (((iVar5 == 0) && (iVar1 != 0)) && (iVar3 < 0)) {
    sprintf(param_1 + 0xc,"-%1d.%01d%c",0,iVar1,0xb0);
  }
  else {
    sprintf(param_1 + 0xc,"%2d.%01d%c",iVar5,iVar1,0xb0);
  }
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00075b36  addi -0x14,sp,sp
ram:00075b3a  st.w lp,0x10[sp]
ram:00075b3e  st.w r28,0xc[sp]
ram:00075b42  st.w r29,0x8[sp]
ram:00075b46  mov r6,r28
ram:00075b48  mov r7,r29
ram:00075b4a  sxh r29
ram:00075b4c  st.b r0,0x7[sp]
ram:00075b50  movhi 0xd,r0,r17
ram:00075b54  ld.bu 0x360[r17],r17
ram:00075b58  mov r17,r16
ram:00075b5a  mov r16,r6
ram:00075b5c  movea 0x7,sp,r7
ram:00075b60  mov 0x1,r8
ram:00075b62  jarl 0x00069348,lp
ram:00075b66  ld.bu 0x7[sp],r13
ram:00075b6a  mov r13,r14
ram:00075b6c  shl 0x2,r14
ram:00075b6e  mov r14,r15
ram:00075b70  sub r15,r29
ram:00075b72  sxh r29
ram:00075b74  mov r29,r12
ram:00075b76  cmp r0,r12
ram:00075b78  blt 0x00075b80
ram:00075b7a  add 0x2,r29
ram:00075b7c  sxh r29
ram:00075b7e  br 0x00075b84
ram:00075b80  LAB_ram_00075b80: add -0x2,r29
ram:00075b82  sxh r29
ram:00075b84  LAB_ram_00075b84: mov r28,r6
ram:00075b86  mov r29,r11
ram:00075b88  mov r11,r7
ram:00075b8a  jarl 0x00076504,lp
ram:00075b8e  mov r10,r29
ram:00075b90  mov r29,r11
ram:00075b92  mov r11,r10
ram:00075b94  sar 0x1f,r10
ram:00075b96  mov r10,r17
ram:00075b98  shr 0x1e,r17
ram:00075b9a  mov r11,r16
ram:00075b9c  add r17,r16
ram:00075b9e  mov r16,r15
ram:00075ba0  sar 0x2,r15
ram:00075ba2  mov r15,r14
ram:00075ba4  sxh r14
ram:00075ba6  st.h r14,0x72[r28]
ram:00075baa  mov r29,r10
ram:00075bac  mov r28,r6
ram:00075bae  mov r10,r13
ram:00075bb0  sar 0x1f,r13
ram:00075bb2  mov r13,r12
ram:00075bb4  shr 0x1e,r12
ram:00075bb6  mov r10,r11
ram:00075bb8  add r12,r11
ram:00075bba  mov r11,r10
ram:00075bbc  sar 0x2,r10
ram:00075bbe  mov r10,r17
ram:00075bc0  sxh r17
ram:00075bc2  mov r17,r16
ram:00075bc4  mov r16,r7
ram:00075bc6  mov 0x1,r8
ram:00075bc8  jarl 0x00076082,lp
ram:00075bcc  mov r29,r10
ram:00075bce  mov r10,r15
ram:00075bd0  sar 0x1f,r15
ram:00075bd2  mov r15,r14
ram:00075bd4  shr 0x1d,r14
ram:00075bd6  mov r10,r13
ram:00075bd8  add r14,r13
ram:00075bda  mov r13,r12
ram:00075bdc  sar 0x3,r12
ram:00075bde  mov r12,r11
ram:00075be0  sxh r11
ram:00075be2  mov r11,r12
ram:00075be4  mov r29,r11
ram:00075be6  mov r11,r10
ram:00075be8  sar 0x1f,r10
ram:00075bea  mov r10,r17
ram:00075bec  shr 0x1e,r17
ram:00075bee  mov r11,r16
ram:00075bf0  add r17,r16
ram:00075bf2  mov r16,r15
ram:00075bf4  sar 0x2,r15
ram:00075bf6  andi 0x1,r15,r14
ram:00075bfa  mov r14,r11
ram:00075bfc  mulu 0x5,r11,r0
ram:00075c00  mov r11,r13
ram:00075c02  mov r13,r10
ram:00075c04  zxb r10
ram:00075c06  mov r12,r17
ram:00075c08  cmp r0,r17
ram:00075c0a  bne 0x00075c38
ram:00075c0c  mov r10,r16
ram:00075c0e  cmp r0,r16
ram:00075c10  be 0x00075c38
ram:00075c12  mov r29,r15
ram:00075c14  cmp r0,r15
ram:00075c16  bge 0x00075c38
ram:00075c18  movea 0xc,r28,r6
ram:00075c1c  mov r12,r14
ram:00075c1e  mov r14,r8
ram:00075c20  mov r10,r13
ram:00075c22  mov r13,r9
ram:00075c24  movea 0xb0,r0,r12
ram:00075c28  st.w r12,0x0[sp]
ram:00075c2c  mov 0xcfe54,r7
ram:00075c32  jarl 0x000b7532,lp
ram:00075c36  br 0x00075c54
ram:00075c38  LAB_ram_00075c38: movea 0xc,r28,r6
ram:00075c3c  mov r12,r11
ram:00075c3e  mov r11,r8
ram:00075c40  mov r10,r9
ram:00075c42  movea 0xb0,r0,r17
ram:00075c46  st.w r17,0x0[sp]
ram:00075c4a  mov 0xcfe60,r7
ram:00075c50  jarl 0x000b7532,lp
ram:00075c54  LAB_ram_00075c54: movea 0x14,r28,r6
ram:00075c58  movea 0xc,r28,r7
ram:00075c5c  jarl 0x00038436,lp
ram:00075c60  ld.w 0x10[sp],lp
ram:00075c64  ld.w 0x8[sp],r29
ram:00075c68  ld.w 0xc[sp],r28
ram:00075c6c  addi 0x14,sp,sp
ram:00075c70  jmp [lp]
*/
