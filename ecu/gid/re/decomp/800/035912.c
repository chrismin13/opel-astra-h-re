// FUN_ram_00035912 @ ram:00035912  (566 bytes)

undefined4 FUN_ram_00035912(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bStack_1f;
  byte bStack_1e;
  undefined1 uStack_1d;
  byte bStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  log_printf("SM: Checking if the RDS time is valid...");
  uVar8 = 0;
  FUN_ram_000aaa22(&bStack_1f,&bStack_1e,&uStack_1d);
  FUN_ram_000aae26(&bStack_1c,&uStack_1b,&uStack_1a);
  iVar3 = FUN_ram_000aadd6(bStack_1c + 2000,uStack_1b,uStack_1a);
  bVar1 = *(byte *)(param_1 + 0x24);
  bVar2 = *(byte *)(param_1 + 0x25);
  iVar4 = FUN_ram_000aadd6(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
                           *(undefined1 *)(param_1 + 0x23));
  if (*(char *)(param_1 + 0x26) < '\0') {
    uVar5 = (int)*(char *)(param_1 + 0x26) >> 0x1f;
    iVar4 = iVar4 * 0x5a0 + (((int)*(char *)(param_1 + 0x26) ^ uVar5) - uVar5) * -0x1e;
  }
  else {
    uVar5 = (int)*(char *)(param_1 + 0x26) >> 0x1f;
    iVar4 = (((int)*(char *)(param_1 + 0x26) ^ uVar5) - uVar5) * 0x1e + iVar4 * 0x5a0;
  }
  uVar5 = ((uint)bVar2 + (uint)bVar1 * 0x3c + iVar4) -
          ((uint)bStack_1e + (uint)bStack_1f * 0x3c + iVar3 * 0x5a0);
  uVar7 = (int)uVar5 >> 0x1f;
  uVar7 = (uVar5 ^ uVar7) - uVar7;
  uVar5 = FUN_ram_0003686a(&DAT_ram_01003f6c);
  iVar3 = FUN_ram_00035b48(param_1);
  if ((iVar3 != 0) &&
     (((iVar3 = FUN_ram_000358b8(param_1), iVar3 != 0 || (*(char *)(param_1 + 0x48) != '\0')) ||
      (uVar7 <= uVar5)))) {
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  uStack_19 = 1;
  iVar3 = FUN_ram_000a828c(0xbb,&uStack_19,1);
  if (iVar3 == 0) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,1);
    log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
  }
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  uVar6 = FUN_ram_00035b48(param_1);
  log_printf("CheckIfRDSValid: Plausability check ok = %d",uVar6);
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  uVar6 = FUN_ram_000358b8(param_1);
  log_printf("CheckIfRDSValid: PI codes agree = %d",uVar6);
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  log_printf("CheckIfRDSValid: diffMinutes <= acceptableDiffMinutes = %d",uVar7 <= uVar5);
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  log_printf("CheckIfRDSValid: The RDS time is... = %d",uVar8);
  return uVar8;
}


/* ---- disassembly ----
ram:00035912  addi -0x20,sp,sp
ram:00035916  st.w lp,0x1c[sp]
ram:0003591a  st.w r25,0x18[sp]
ram:0003591e  st.w r26,0x14[sp]
ram:00035922  st.w r27,0x10[sp]
ram:00035926  st.w r28,0xc[sp]
ram:0003592a  st.w r29,0x8[sp]
ram:0003592e  mov r6,r29
ram:00035930  movhi 0x100,r0,r6
ram:00035934  ld.w 0x3f7c[r6],r6
ram:00035938  mov 0x8,r7
ram:0003593a  jarl 0x0002ed06,lp
ram:0003593e  mov 0xc5c80,r6
ram:00035944  jarl 0x0002ed62,lp
ram:00035948  mov 0x0,r26
ram:0003594a  movea 0x1,sp,r6
ram:0003594e  movea 0x2,sp,r7
ram:00035952  movea 0x3,sp,r8
ram:00035956  jarl 0x000aaa22,lp
ram:0003595a  movea 0x4,sp,r6
ram:0003595e  movea 0x5,sp,r7
ram:00035962  movea 0x6,sp,r8
ram:00035966  jarl 0x000aae26,lp
ram:0003596a  ld.bu 0x1[sp],r16
ram:0003596e  mulhi 0x3c,r16,r17
ram:00035972  ld.bu 0x2[sp],r15
ram:00035976  mov r15,r27
ram:00035978  add r17,r27
ram:0003597a  ld.bu 0x4[sp],r14
ram:0003597e  addi 0x7d0,r14,r13
ram:00035982  mov r13,r12
ram:00035984  zxh r12
ram:00035986  mov r12,r11
ram:00035988  mov r11,r6
ram:0003598a  ld.bu 0x5[sp],r10
ram:0003598e  mov r10,r7
ram:00035990  ld.bu 0x6[sp],r17
ram:00035994  mov r17,r8
ram:00035996  jarl 0x000aadd6,lp
ram:0003599a  mov r10,r25
ram:0003599c  ld.bu 0x24[r29],r15
ram:000359a0  mulhi 0x3c,r15,r16
ram:000359a4  ld.bu 0x25[r29],r14
ram:000359a8  mov r14,r28
ram:000359aa  add r16,r28
ram:000359ac  ld.hu 0x20[r29],r13
ram:000359b0  mov r13,r6
ram:000359b2  ld.bu 0x22[r29],r12
ram:000359b6  mov r12,r7
ram:000359b8  ld.bu 0x23[r29],r11
ram:000359bc  mov r11,r8
ram:000359be  jarl 0x000aadd6,lp
ram:000359c2  mov r10,r12
ram:000359c4  ld.b 0x26[r29],r10
ram:000359c8  cmp r0,r10
ram:000359ca  bge 0x000359f8
ram:000359cc  ld.b 0x26[r29],r11
ram:000359d0  mov r12,r15
ram:000359d2  mulu 0x18,r15,r0
ram:000359d6  mov r15,r17
ram:000359d8  mov r17,r12
ram:000359da  mulu 0x3c,r12,r0
ram:000359de  mov r12,r14
ram:000359e0  mov r11,r10
ram:000359e2  sar 0x1f,r10
ram:000359e4  xor r10,r11
ram:000359e6  sub r10,r11
ram:000359e8  mov r11,r15
ram:000359ea  mulu 0x1e,r15,r0
ram:000359ee  mov r15,r17
ram:000359f0  mov r14,r13
ram:000359f2  sub r17,r13
ram:000359f4  add r13,r28
ram:000359f6  br 0x00035a24
ram:000359f8  LAB_ram_000359f8: ld.b 0x26[r29],r11
ram:000359fc  mov r12,r10
ram:000359fe  mulu 0x18,r10,r0
ram:00035a02  mov r10,r12
ram:00035a04  mov r12,r15
ram:00035a06  mulu 0x3c,r15,r0
ram:00035a0a  mov r15,r17
ram:00035a0c  mov r11,r13
ram:00035a0e  sar 0x1f,r13
ram:00035a10  mov r11,r14
ram:00035a12  xor r13,r14
ram:00035a14  sub r13,r14
ram:00035a16  mov r14,r10
ram:00035a18  mulu 0x1e,r10,r0
ram:00035a1c  mov r10,r12
ram:00035a1e  mov r12,r16
ram:00035a20  add r17,r16
ram:00035a22  add r16,r28
ram:00035a24  LAB_ram_00035a24: mov r25,r13
ram:00035a26  mulu 0x18,r13,r0
ram:00035a2a  mov r13,r15
ram:00035a2c  mov r15,r10
ram:00035a2e  mulu 0x3c,r10,r0
ram:00035a32  mov r10,r12
ram:00035a34  add r12,r27
ram:00035a36  mov r28,r10
ram:00035a38  sub r27,r10
ram:00035a3a  mov r10,r17
ram:00035a3c  sar 0x1f,r17
ram:00035a3e  mov r10,r28
ram:00035a40  xor r17,r28
ram:00035a42  sub r17,r28
ram:00035a44  mov 0x1003f6c,r6
ram:00035a4a  jarl 0x0003686a,lp
ram:00035a4e  mov r10,r27
ram:00035a50  mov r29,r6
ram:00035a52  jarl 0x00035b48,lp
ram:00035a56  cmp r0,r10
ram:00035a58  be 0x00035a72
ram:00035a5a  mov r29,r6
ram:00035a5c  jarl 0x000358b8,lp
ram:00035a60  cmp r0,r10
ram:00035a62  bne 0x00035a70
ram:00035a64  ld.bu 0x48[r29],r16
ram:00035a68  cmp r0,r16
ram:00035a6a  bne 0x00035a70
ram:00035a6c  cmp r27,r28
ram:00035a6e  bh 0x00035a72
ram:00035a70  LAB_ram_00035a70: mov 0x1,r26
ram:00035a72  LAB_ram_00035a72: st.b r0,0x48[r29]
ram:00035a76  mov 0x1,r15
ram:00035a78  st.b r15,0x7[sp]
ram:00035a7c  movea 0xbb,r0,r6
ram:00035a80  movea 0x7,sp,r7
ram:00035a84  mov 0x1,r8
ram:00035a86  jarl 0x000a828c,lp
ram:00035a8a  cmp r0,r10
ram:00035a8c  bne 0x00035aa6
ram:00035a8e  movhi 0x100,r0,r6
ram:00035a92  ld.w 0x3f7c[r6],r6
ram:00035a96  mov 0x1,r7
ram:00035a98  jarl 0x0002ed06,lp
ram:00035a9c  mov 0xc5c20,r6
ram:00035aa2  jarl 0x0002ed62,lp
ram:00035aa6  LAB_ram_00035aa6: movhi 0x100,r0,r6
ram:00035aaa  ld.w 0x3f7c[r6],r6
ram:00035aae  mov 0x8,r7
ram:00035ab0  jarl 0x0002ed06,lp
ram:00035ab4  mov r29,r6
ram:00035ab6  jarl 0x00035b48,lp
ram:00035aba  mov r10,r7
ram:00035abc  mov 0xc5c54,r6
ram:00035ac2  jarl 0x0002ed62,lp
ram:00035ac6  movhi 0x100,r0,r6
ram:00035aca  ld.w 0x3f7c[r6],r6
ram:00035ace  mov 0x8,r7
ram:00035ad0  jarl 0x0002ed06,lp
ram:00035ad4  mov r29,r6
ram:00035ad6  jarl 0x000358b8,lp
ram:00035ada  mov r10,r7
ram:00035adc  mov 0xc5cac,r6
ram:00035ae2  jarl 0x0002ed62,lp
ram:00035ae6  movhi 0x100,r0,r6
ram:00035aea  ld.w 0x3f7c[r6],r6
ram:00035aee  mov 0x8,r7
ram:00035af0  jarl 0x0002ed06,lp
ram:00035af4  cmp r27,r28
ram:00035af6  setfnh r14
ram:00035afa  mov r14,r7
ram:00035afc  mov 0xc5cd4,r6
ram:00035b02  jarl 0x0002ed62,lp
ram:00035b06  movhi 0x100,r0,r6
ram:00035b0a  ld.w 0x3f7c[r6],r6
ram:00035b0e  mov 0x8,r7
ram:00035b10  jarl 0x0002ed06,lp
ram:00035b14  mov r26,r13
ram:00035b16  mov r13,r7
ram:00035b18  mov 0xc5d10,r6
ram:00035b1e  jarl 0x0002ed62,lp
ram:00035b22  mov r26,r12
ram:00035b24  mov r12,r11
ram:00035b26  zxb r11
ram:00035b28  mov r11,r10
ram:00035b2a  ld.w 0x1c[sp],lp
ram:00035b2e  ld.w 0x8[sp],r29
ram:00035b32  ld.w 0xc[sp],r28
ram:00035b36  ld.w 0x10[sp],r27
ram:00035b3a  ld.w 0x14[sp],r26
ram:00035b3e  ld.w 0x18[sp],r25
ram:00035b42  addi 0x20,sp,sp
ram:00035b46  jmp [lp]
*/
