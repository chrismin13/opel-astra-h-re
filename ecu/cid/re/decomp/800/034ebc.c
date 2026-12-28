// clock_rds_valid @ ram:00034ebc  (566 bytes)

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
ram:00034ebc  addi -0x20,sp,sp
ram:00034ec0  st.w lp,0x1c[sp]
ram:00034ec4  st.w r25,0x18[sp]
ram:00034ec8  st.w r26,0x14[sp]
ram:00034ecc  st.w r27,0x10[sp]
ram:00034ed0  st.w r28,0xc[sp]
ram:00034ed4  st.w r29,0x8[sp]
ram:00034ed8  mov r6,r29
ram:00034eda  movhi 0x108,r0,r6
ram:00034ede  ld.w 0x4758[r6],r6
ram:00034ee2  mov 0x8,r7
ram:00034ee4  jarl 0x0002e1c2,lp
ram:00034ee8  mov 0xc01c8,r6
ram:00034eee  jarl 0x0002e21e,lp
ram:00034ef2  mov 0x0,r26
ram:00034ef4  movea 0x1,sp,r6
ram:00034ef8  movea 0x2,sp,r7
ram:00034efc  movea 0x3,sp,r8
ram:00034f00  jarl 0x000a8a10,lp
ram:00034f04  movea 0x4,sp,r6
ram:00034f08  movea 0x5,sp,r7
ram:00034f0c  movea 0x6,sp,r8
ram:00034f10  jarl 0x000a8e14,lp
ram:00034f14  ld.bu 0x1[sp],r16
ram:00034f18  mulhi 0x3c,r16,r17
ram:00034f1c  ld.bu 0x2[sp],r15
ram:00034f20  mov r15,r27
ram:00034f22  add r17,r27
ram:00034f24  ld.bu 0x4[sp],r14
ram:00034f28  addi 0x7d0,r14,r13
ram:00034f2c  mov r13,r12
ram:00034f2e  zxh r12
ram:00034f30  mov r12,r11
ram:00034f32  mov r11,r6
ram:00034f34  ld.bu 0x5[sp],r10
ram:00034f38  mov r10,r7
ram:00034f3a  ld.bu 0x6[sp],r17
ram:00034f3e  mov r17,r8
ram:00034f40  jarl 0x000a8dc4,lp
ram:00034f44  mov r10,r25
ram:00034f46  ld.bu 0x24[r29],r15
ram:00034f4a  mulhi 0x3c,r15,r16
ram:00034f4e  ld.bu 0x25[r29],r14
ram:00034f52  mov r14,r28
ram:00034f54  add r16,r28
ram:00034f56  ld.hu 0x20[r29],r13
ram:00034f5a  mov r13,r6
ram:00034f5c  ld.bu 0x22[r29],r12
ram:00034f60  mov r12,r7
ram:00034f62  ld.bu 0x23[r29],r11
ram:00034f66  mov r11,r8
ram:00034f68  jarl 0x000a8dc4,lp
ram:00034f6c  mov r10,r12
ram:00034f6e  ld.b 0x26[r29],r10
ram:00034f72  cmp r0,r10
ram:00034f74  bge 0x00034fa2
ram:00034f76  ld.b 0x26[r29],r11
ram:00034f7a  mov r12,r15
ram:00034f7c  mulu 0x18,r15,r0
ram:00034f80  mov r15,r17
ram:00034f82  mov r17,r12
ram:00034f84  mulu 0x3c,r12,r0
ram:00034f88  mov r12,r14
ram:00034f8a  mov r11,r10
ram:00034f8c  sar 0x1f,r10
ram:00034f8e  xor r10,r11
ram:00034f90  sub r10,r11
ram:00034f92  mov r11,r15
ram:00034f94  mulu 0x1e,r15,r0
ram:00034f98  mov r15,r17
ram:00034f9a  mov r14,r13
ram:00034f9c  sub r17,r13
ram:00034f9e  add r13,r28
ram:00034fa0  br 0x00034fce
ram:00034fa2  LAB_ram_00034fa2: ld.b 0x26[r29],r11
ram:00034fa6  mov r12,r10
ram:00034fa8  mulu 0x18,r10,r0
ram:00034fac  mov r10,r12
ram:00034fae  mov r12,r15
ram:00034fb0  mulu 0x3c,r15,r0
ram:00034fb4  mov r15,r17
ram:00034fb6  mov r11,r13
ram:00034fb8  sar 0x1f,r13
ram:00034fba  mov r11,r14
ram:00034fbc  xor r13,r14
ram:00034fbe  sub r13,r14
ram:00034fc0  mov r14,r10
ram:00034fc2  mulu 0x1e,r10,r0
ram:00034fc6  mov r10,r12
ram:00034fc8  mov r12,r16
ram:00034fca  add r17,r16
ram:00034fcc  add r16,r28
ram:00034fce  LAB_ram_00034fce: mov r25,r13
ram:00034fd0  mulu 0x18,r13,r0
ram:00034fd4  mov r13,r15
ram:00034fd6  mov r15,r10
ram:00034fd8  mulu 0x3c,r10,r0
ram:00034fdc  mov r10,r12
ram:00034fde  add r12,r27
ram:00034fe0  mov r28,r10
ram:00034fe2  sub r27,r10
ram:00034fe4  mov r10,r17
ram:00034fe6  sar 0x1f,r17
ram:00034fe8  mov r10,r28
ram:00034fea  xor r17,r28
ram:00034fec  sub r17,r28
ram:00034fee  mov 0x1084748,r6
ram:00034ff4  jarl 0x00035e14,lp
ram:00034ff8  mov r10,r27
ram:00034ffa  mov r29,r6
ram:00034ffc  jarl 0x000350f2,lp
ram:00035000  cmp r0,r10
ram:00035002  be 0x0003501c
ram:00035004  mov r29,r6
ram:00035006  jarl 0x00034e62,lp
ram:0003500a  cmp r0,r10
ram:0003500c  bne 0x0003501a
ram:0003500e  ld.bu 0x48[r29],r16
ram:00035012  cmp r0,r16
ram:00035014  bne 0x0003501a
ram:00035016  cmp r27,r28
ram:00035018  bh 0x0003501c
ram:0003501a  LAB_ram_0003501a: mov 0x1,r26
ram:0003501c  LAB_ram_0003501c: st.b r0,0x48[r29]
ram:00035020  mov 0x1,r15
ram:00035022  st.b r15,0x7[sp]
ram:00035026  movea 0xbb,r0,r6
ram:0003502a  movea 0x7,sp,r7
ram:0003502e  mov 0x1,r8
ram:00035030  jarl 0x000a6244,lp
ram:00035034  cmp r0,r10
ram:00035036  bne 0x00035050
ram:00035038  movhi 0x108,r0,r6
ram:0003503c  ld.w 0x4758[r6],r6
ram:00035040  mov 0x1,r7
ram:00035042  jarl 0x0002e1c2,lp
ram:00035046  mov 0xc0168,r6
ram:0003504c  jarl 0x0002e21e,lp
ram:00035050  LAB_ram_00035050: movhi 0x108,r0,r6
ram:00035054  ld.w 0x4758[r6],r6
ram:00035058  mov 0x8,r7
ram:0003505a  jarl 0x0002e1c2,lp
ram:0003505e  mov r29,r6
ram:00035060  jarl 0x000350f2,lp
ram:00035064  mov r10,r7
ram:00035066  mov 0xc019c,r6
ram:0003506c  jarl 0x0002e21e,lp
ram:00035070  movhi 0x108,r0,r6
ram:00035074  ld.w 0x4758[r6],r6
ram:00035078  mov 0x8,r7
ram:0003507a  jarl 0x0002e1c2,lp
ram:0003507e  mov r29,r6
ram:00035080  jarl 0x00034e62,lp
ram:00035084  mov r10,r7
ram:00035086  mov 0xc01f4,r6
ram:0003508c  jarl 0x0002e21e,lp
ram:00035090  movhi 0x108,r0,r6
ram:00035094  ld.w 0x4758[r6],r6
ram:00035098  mov 0x8,r7
ram:0003509a  jarl 0x0002e1c2,lp
ram:0003509e  cmp r27,r28
ram:000350a0  setfnh r14
ram:000350a4  mov r14,r7
ram:000350a6  mov 0xc021c,r6
ram:000350ac  jarl 0x0002e21e,lp
ram:000350b0  movhi 0x108,r0,r6
ram:000350b4  ld.w 0x4758[r6],r6
ram:000350b8  mov 0x8,r7
ram:000350ba  jarl 0x0002e1c2,lp
ram:000350be  mov r26,r13
ram:000350c0  mov r13,r7
ram:000350c2  mov 0xc0258,r6
ram:000350c8  jarl 0x0002e21e,lp
ram:000350cc  mov r26,r12
ram:000350ce  mov r12,r11
ram:000350d0  zxb r11
ram:000350d2  mov r11,r10
ram:000350d4  ld.w 0x1c[sp],lp
ram:000350d8  ld.w 0x8[sp],r29
ram:000350dc  ld.w 0xc[sp],r28
ram:000350e0  ld.w 0x10[sp],r27
ram:000350e4  ld.w 0x14[sp],r26
ram:000350e8  ld.w 0x18[sp],r25
ram:000350ec  addi 0x20,sp,sp
ram:000350f0  jmp [lp]
*/
