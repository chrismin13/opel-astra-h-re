// clock_rds_valid @ ram:00034ece  (566 bytes)

/* RDS time accepted: plausible, and country allowed or first frame after a clock reset or
   difference small enough */

undefined4 clock_rds_valid(int param_1)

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
  
  log_begin_module(clock_object,8);
  log_printf("SM: Checking if the RDS time is valid...");
  uVar8 = 0;
  clock_get_time(&bStack_1f,&bStack_1e,&uStack_1d);
  clock_get_date(&bStack_1c,&uStack_1b,&uStack_1a);
  iVar3 = date_to_days_2(bStack_1c + 2000,uStack_1b,uStack_1a);
  bVar1 = *(byte *)(param_1 + 0x24);
  bVar2 = *(byte *)(param_1 + 0x25);
  iVar4 = date_to_days_2(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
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
  uVar5 = clock_max_rds_diff(&clock_settings);
  iVar3 = clock_rds_plausible(param_1);
  if ((iVar3 != 0) &&
     (((iVar3 = clock_rds_country_ok(param_1), iVar3 != 0 || (*(char *)(param_1 + 0x48) != '\0')) ||
      (uVar7 <= uVar5)))) {
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  uStack_19 = 1;
  iVar3 = rtc_ram_write(0xbb,&uStack_19,1);
  if (iVar3 == 0) {
    log_begin_module(clock_object,1);
    log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
  }
  log_begin_module(clock_object,8);
  uVar6 = clock_rds_plausible(param_1);
  log_printf("CheckIfRDSValid: Plausability check ok = %d",uVar6);
  log_begin_module(clock_object,8);
  uVar6 = clock_rds_country_ok(param_1);
  log_printf("CheckIfRDSValid: PI codes agree = %d",uVar6);
  log_begin_module(clock_object,8);
  log_printf("CheckIfRDSValid: diffMinutes <= acceptableDiffMinutes = %d",uVar7 <= uVar5);
  log_begin_module(clock_object,8);
  log_printf("CheckIfRDSValid: The RDS time is... = %d",uVar8);
  return uVar8;
}


/* ---- disassembly ----
ram:00034ece  addi -0x20,sp,sp
ram:00034ed2  st.w lp,0x1c[sp]
ram:00034ed6  st.w r25,0x18[sp]
ram:00034eda  st.w r26,0x14[sp]
ram:00034ede  st.w r27,0x10[sp]
ram:00034ee2  st.w r28,0xc[sp]
ram:00034ee6  st.w r29,0x8[sp]
ram:00034eea  mov r6,r29
ram:00034eec  movhi 0x108,r0,r6
ram:00034ef0  ld.w 0x4758[r6],r6
ram:00034ef4  mov 0x8,r7
ram:00034ef6  jarl 0x0002e1d4,lp
ram:00034efa  mov 0xc1094,r6
ram:00034f00  jarl 0x0002e230,lp
ram:00034f04  mov 0x0,r26
ram:00034f06  movea 0x1,sp,r6
ram:00034f0a  movea 0x2,sp,r7
ram:00034f0e  movea 0x3,sp,r8
ram:00034f12  jarl 0x000a98c2,lp
ram:00034f16  movea 0x4,sp,r6
ram:00034f1a  movea 0x5,sp,r7
ram:00034f1e  movea 0x6,sp,r8
ram:00034f22  jarl 0x000a9cc6,lp
ram:00034f26  ld.bu 0x1[sp],r16
ram:00034f2a  mulhi 0x3c,r16,r17
ram:00034f2e  ld.bu 0x2[sp],r15
ram:00034f32  mov r15,r27
ram:00034f34  add r17,r27
ram:00034f36  ld.bu 0x4[sp],r14
ram:00034f3a  addi 0x7d0,r14,r13
ram:00034f3e  mov r13,r12
ram:00034f40  zxh r12
ram:00034f42  mov r12,r11
ram:00034f44  mov r11,r6
ram:00034f46  ld.bu 0x5[sp],r10
ram:00034f4a  mov r10,r7
ram:00034f4c  ld.bu 0x6[sp],r17
ram:00034f50  mov r17,r8
ram:00034f52  jarl 0x000a9c76,lp
ram:00034f56  mov r10,r25
ram:00034f58  ld.bu 0x24[r29],r15
ram:00034f5c  mulhi 0x3c,r15,r16
ram:00034f60  ld.bu 0x25[r29],r14
ram:00034f64  mov r14,r28
ram:00034f66  add r16,r28
ram:00034f68  ld.hu 0x20[r29],r13
ram:00034f6c  mov r13,r6
ram:00034f6e  ld.bu 0x22[r29],r12
ram:00034f72  mov r12,r7
ram:00034f74  ld.bu 0x23[r29],r11
ram:00034f78  mov r11,r8
ram:00034f7a  jarl 0x000a9c76,lp
ram:00034f7e  mov r10,r12
ram:00034f80  ld.b 0x26[r29],r10
ram:00034f84  cmp r0,r10
ram:00034f86  bge 0x00034fb4
ram:00034f88  ld.b 0x26[r29],r11
ram:00034f8c  mov r12,r15
ram:00034f8e  mulu 0x18,r15,r0
ram:00034f92  mov r15,r17
ram:00034f94  mov r17,r12
ram:00034f96  mulu 0x3c,r12,r0
ram:00034f9a  mov r12,r14
ram:00034f9c  mov r11,r10
ram:00034f9e  sar 0x1f,r10
ram:00034fa0  xor r10,r11
ram:00034fa2  sub r10,r11
ram:00034fa4  mov r11,r15
ram:00034fa6  mulu 0x1e,r15,r0
ram:00034faa  mov r15,r17
ram:00034fac  mov r14,r13
ram:00034fae  sub r17,r13
ram:00034fb0  add r13,r28
ram:00034fb2  br 0x00034fe0
ram:00034fb4  LAB_ram_00034fb4: ld.b 0x26[r29],r11
ram:00034fb8  mov r12,r10
ram:00034fba  mulu 0x18,r10,r0
ram:00034fbe  mov r10,r12
ram:00034fc0  mov r12,r15
ram:00034fc2  mulu 0x3c,r15,r0
ram:00034fc6  mov r15,r17
ram:00034fc8  mov r11,r13
ram:00034fca  sar 0x1f,r13
ram:00034fcc  mov r11,r14
ram:00034fce  xor r13,r14
ram:00034fd0  sub r13,r14
ram:00034fd2  mov r14,r10
ram:00034fd4  mulu 0x1e,r10,r0
ram:00034fd8  mov r10,r12
ram:00034fda  mov r12,r16
ram:00034fdc  add r17,r16
ram:00034fde  add r16,r28
ram:00034fe0  LAB_ram_00034fe0: mov r25,r13
ram:00034fe2  mulu 0x18,r13,r0
ram:00034fe6  mov r13,r15
ram:00034fe8  mov r15,r10
ram:00034fea  mulu 0x3c,r10,r0
ram:00034fee  mov r10,r12
ram:00034ff0  add r12,r27
ram:00034ff2  mov r28,r10
ram:00034ff4  sub r27,r10
ram:00034ff6  mov r10,r17
ram:00034ff8  sar 0x1f,r17
ram:00034ffa  mov r10,r28
ram:00034ffc  xor r17,r28
ram:00034ffe  sub r17,r28
ram:00035000  mov 0x1084748,r6
ram:00035006  jarl 0x00035e26,lp
ram:0003500a  mov r10,r27
ram:0003500c  mov r29,r6
ram:0003500e  jarl 0x00035104,lp
ram:00035012  cmp r0,r10
ram:00035014  be 0x0003502e
ram:00035016  mov r29,r6
ram:00035018  jarl 0x00034e74,lp
ram:0003501c  cmp r0,r10
ram:0003501e  bne 0x0003502c
ram:00035020  ld.bu 0x48[r29],r16
ram:00035024  cmp r0,r16
ram:00035026  bne 0x0003502c
ram:00035028  cmp r27,r28
ram:0003502a  bh 0x0003502e
ram:0003502c  LAB_ram_0003502c: mov 0x1,r26
ram:0003502e  LAB_ram_0003502e: st.b r0,0x48[r29]
ram:00035032  mov 0x1,r15
ram:00035034  st.b r15,0x7[sp]
ram:00035038  movea 0xbb,r0,r6
ram:0003503c  movea 0x7,sp,r7
ram:00035040  mov 0x1,r8
ram:00035042  jarl 0x000a70f6,lp
ram:00035046  cmp r0,r10
ram:00035048  bne 0x00035062
ram:0003504a  movhi 0x108,r0,r6
ram:0003504e  ld.w 0x4758[r6],r6
ram:00035052  mov 0x1,r7
ram:00035054  jarl 0x0002e1d4,lp
ram:00035058  mov 0xc1034,r6
ram:0003505e  jarl 0x0002e230,lp
ram:00035062  LAB_ram_00035062: movhi 0x108,r0,r6
ram:00035066  ld.w 0x4758[r6],r6
ram:0003506a  mov 0x8,r7
ram:0003506c  jarl 0x0002e1d4,lp
ram:00035070  mov r29,r6
ram:00035072  jarl 0x00035104,lp
ram:00035076  mov r10,r7
ram:00035078  mov 0xc1068,r6
ram:0003507e  jarl 0x0002e230,lp
ram:00035082  movhi 0x108,r0,r6
ram:00035086  ld.w 0x4758[r6],r6
ram:0003508a  mov 0x8,r7
ram:0003508c  jarl 0x0002e1d4,lp
ram:00035090  mov r29,r6
ram:00035092  jarl 0x00034e74,lp
ram:00035096  mov r10,r7
ram:00035098  mov 0xc10c0,r6
ram:0003509e  jarl 0x0002e230,lp
ram:000350a2  movhi 0x108,r0,r6
ram:000350a6  ld.w 0x4758[r6],r6
ram:000350aa  mov 0x8,r7
ram:000350ac  jarl 0x0002e1d4,lp
ram:000350b0  cmp r27,r28
ram:000350b2  setfnh r14
ram:000350b6  mov r14,r7
ram:000350b8  mov 0xc10e8,r6
ram:000350be  jarl 0x0002e230,lp
ram:000350c2  movhi 0x108,r0,r6
ram:000350c6  ld.w 0x4758[r6],r6
ram:000350ca  mov 0x8,r7
ram:000350cc  jarl 0x0002e1d4,lp
ram:000350d0  mov r26,r13
ram:000350d2  mov r13,r7
ram:000350d4  mov 0xc1124,r6
ram:000350da  jarl 0x0002e230,lp
ram:000350de  mov r26,r12
ram:000350e0  mov r12,r11
ram:000350e2  zxb r11
ram:000350e4  mov r11,r10
ram:000350e6  ld.w 0x1c[sp],lp
ram:000350ea  ld.w 0x8[sp],r29
ram:000350ee  ld.w 0xc[sp],r28
ram:000350f2  ld.w 0x10[sp],r27
ram:000350f6  ld.w 0x14[sp],r26
ram:000350fa  ld.w 0x18[sp],r25
ram:000350fe  addi 0x20,sp,sp
ram:00035102  jmp [lp]
*/
