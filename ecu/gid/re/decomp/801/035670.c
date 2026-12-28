// FUN_ram_00035670 @ ram:00035670  (566 bytes)

undefined4 FUN_ram_00035670(int param_1)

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
  
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  log_printf("SM: Checking if the RDS time is valid...");
  uVar8 = 0;
  FUN_ram_000ab8e0(&bStack_1f,&bStack_1e,&uStack_1d);
  FUN_ram_000abce4(&bStack_1c,&uStack_1b,&uStack_1a);
  iVar3 = FUN_ram_000abc94(bStack_1c + 2000,uStack_1b,uStack_1a);
  bVar1 = *(byte *)(param_1 + 0x24);
  bVar2 = *(byte *)(param_1 + 0x25);
  iVar4 = FUN_ram_000abc94(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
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
  uVar5 = FUN_ram_000365c8(&DAT_ram_01003f70);
  iVar3 = FUN_ram_000358a6(param_1);
  if ((iVar3 != 0) &&
     (((iVar3 = FUN_ram_00035616(param_1), iVar3 != 0 || (*(char *)(param_1 + 0x48) != '\0')) ||
      (uVar7 <= uVar5)))) {
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  uStack_19 = 1;
  iVar3 = FUN_ram_000a9104(0xbb,&uStack_19,1);
  if (iVar3 == 0) {
    FUN_ram_0002ea64(DAT_ram_01003f80,1);
    log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
  }
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  uVar6 = FUN_ram_000358a6(param_1);
  log_printf("CheckIfRDSValid: Plausability check ok = %d",uVar6);
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  uVar6 = FUN_ram_00035616(param_1);
  log_printf("CheckIfRDSValid: PI codes agree = %d",uVar6);
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  log_printf("CheckIfRDSValid: diffMinutes <= acceptableDiffMinutes = %d",uVar7 <= uVar5);
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  log_printf("CheckIfRDSValid: The RDS time is... = %d",uVar8);
  return uVar8;
}


/* ---- disassembly ----
ram:00035670  addi -0x20,sp,sp
ram:00035674  st.w lp,0x1c[sp]
ram:00035678  st.w r25,0x18[sp]
ram:0003567c  st.w r26,0x14[sp]
ram:00035680  st.w r27,0x10[sp]
ram:00035684  st.w r28,0xc[sp]
ram:00035688  st.w r29,0x8[sp]
ram:0003568c  mov r6,r29
ram:0003568e  movhi 0x100,r0,r6
ram:00035692  ld.w 0x3f80[r6],r6
ram:00035696  mov 0x8,r7
ram:00035698  jarl 0x0002ea64,lp
ram:0003569c  mov 0xc6ad8,r6
ram:000356a2  jarl 0x0002eac0,lp
ram:000356a6  mov 0x0,r26
ram:000356a8  movea 0x1,sp,r6
ram:000356ac  movea 0x2,sp,r7
ram:000356b0  movea 0x3,sp,r8
ram:000356b4  jarl 0x000ab8e0,lp
ram:000356b8  movea 0x4,sp,r6
ram:000356bc  movea 0x5,sp,r7
ram:000356c0  movea 0x6,sp,r8
ram:000356c4  jarl 0x000abce4,lp
ram:000356c8  ld.bu 0x1[sp],r16
ram:000356cc  mulhi 0x3c,r16,r17
ram:000356d0  ld.bu 0x2[sp],r15
ram:000356d4  mov r15,r27
ram:000356d6  add r17,r27
ram:000356d8  ld.bu 0x4[sp],r14
ram:000356dc  addi 0x7d0,r14,r13
ram:000356e0  mov r13,r12
ram:000356e2  zxh r12
ram:000356e4  mov r12,r11
ram:000356e6  mov r11,r6
ram:000356e8  ld.bu 0x5[sp],r10
ram:000356ec  mov r10,r7
ram:000356ee  ld.bu 0x6[sp],r17
ram:000356f2  mov r17,r8
ram:000356f4  jarl 0x000abc94,lp
ram:000356f8  mov r10,r25
ram:000356fa  ld.bu 0x24[r29],r15
ram:000356fe  mulhi 0x3c,r15,r16
ram:00035702  ld.bu 0x25[r29],r14
ram:00035706  mov r14,r28
ram:00035708  add r16,r28
ram:0003570a  ld.hu 0x20[r29],r13
ram:0003570e  mov r13,r6
ram:00035710  ld.bu 0x22[r29],r12
ram:00035714  mov r12,r7
ram:00035716  ld.bu 0x23[r29],r11
ram:0003571a  mov r11,r8
ram:0003571c  jarl 0x000abc94,lp
ram:00035720  mov r10,r12
ram:00035722  ld.b 0x26[r29],r10
ram:00035726  cmp r0,r10
ram:00035728  bge 0x00035756
ram:0003572a  ld.b 0x26[r29],r11
ram:0003572e  mov r12,r15
ram:00035730  mulu 0x18,r15,r0
ram:00035734  mov r15,r17
ram:00035736  mov r17,r12
ram:00035738  mulu 0x3c,r12,r0
ram:0003573c  mov r12,r14
ram:0003573e  mov r11,r10
ram:00035740  sar 0x1f,r10
ram:00035742  xor r10,r11
ram:00035744  sub r10,r11
ram:00035746  mov r11,r15
ram:00035748  mulu 0x1e,r15,r0
ram:0003574c  mov r15,r17
ram:0003574e  mov r14,r13
ram:00035750  sub r17,r13
ram:00035752  add r13,r28
ram:00035754  br 0x00035782
ram:00035756  LAB_ram_00035756: ld.b 0x26[r29],r11
ram:0003575a  mov r12,r10
ram:0003575c  mulu 0x18,r10,r0
ram:00035760  mov r10,r12
ram:00035762  mov r12,r15
ram:00035764  mulu 0x3c,r15,r0
ram:00035768  mov r15,r17
ram:0003576a  mov r11,r13
ram:0003576c  sar 0x1f,r13
ram:0003576e  mov r11,r14
ram:00035770  xor r13,r14
ram:00035772  sub r13,r14
ram:00035774  mov r14,r10
ram:00035776  mulu 0x1e,r10,r0
ram:0003577a  mov r10,r12
ram:0003577c  mov r12,r16
ram:0003577e  add r17,r16
ram:00035780  add r16,r28
ram:00035782  LAB_ram_00035782: mov r25,r13
ram:00035784  mulu 0x18,r13,r0
ram:00035788  mov r13,r15
ram:0003578a  mov r15,r10
ram:0003578c  mulu 0x3c,r10,r0
ram:00035790  mov r10,r12
ram:00035792  add r12,r27
ram:00035794  mov r28,r10
ram:00035796  sub r27,r10
ram:00035798  mov r10,r17
ram:0003579a  sar 0x1f,r17
ram:0003579c  mov r10,r28
ram:0003579e  xor r17,r28
ram:000357a0  sub r17,r28
ram:000357a2  mov 0x1003f70,r6
ram:000357a8  jarl 0x000365c8,lp
ram:000357ac  mov r10,r27
ram:000357ae  mov r29,r6
ram:000357b0  jarl 0x000358a6,lp
ram:000357b4  cmp r0,r10
ram:000357b6  be 0x000357d0
ram:000357b8  mov r29,r6
ram:000357ba  jarl 0x00035616,lp
ram:000357be  cmp r0,r10
ram:000357c0  bne 0x000357ce
ram:000357c2  ld.bu 0x48[r29],r16
ram:000357c6  cmp r0,r16
ram:000357c8  bne 0x000357ce
ram:000357ca  cmp r27,r28
ram:000357cc  bh 0x000357d0
ram:000357ce  LAB_ram_000357ce: mov 0x1,r26
ram:000357d0  LAB_ram_000357d0: st.b r0,0x48[r29]
ram:000357d4  mov 0x1,r15
ram:000357d6  st.b r15,0x7[sp]
ram:000357da  movea 0xbb,r0,r6
ram:000357de  movea 0x7,sp,r7
ram:000357e2  mov 0x1,r8
ram:000357e4  jarl 0x000a9104,lp
ram:000357e8  cmp r0,r10
ram:000357ea  bne 0x00035804
ram:000357ec  movhi 0x100,r0,r6
ram:000357f0  ld.w 0x3f80[r6],r6
ram:000357f4  mov 0x1,r7
ram:000357f6  jarl 0x0002ea64,lp
ram:000357fa  mov 0xc6a78,r6
ram:00035800  jarl 0x0002eac0,lp
ram:00035804  LAB_ram_00035804: movhi 0x100,r0,r6
ram:00035808  ld.w 0x3f80[r6],r6
ram:0003580c  mov 0x8,r7
ram:0003580e  jarl 0x0002ea64,lp
ram:00035812  mov r29,r6
ram:00035814  jarl 0x000358a6,lp
ram:00035818  mov r10,r7
ram:0003581a  mov 0xc6aac,r6
ram:00035820  jarl 0x0002eac0,lp
ram:00035824  movhi 0x100,r0,r6
ram:00035828  ld.w 0x3f80[r6],r6
ram:0003582c  mov 0x8,r7
ram:0003582e  jarl 0x0002ea64,lp
ram:00035832  mov r29,r6
ram:00035834  jarl 0x00035616,lp
ram:00035838  mov r10,r7
ram:0003583a  mov 0xc6b04,r6
ram:00035840  jarl 0x0002eac0,lp
ram:00035844  movhi 0x100,r0,r6
ram:00035848  ld.w 0x3f80[r6],r6
ram:0003584c  mov 0x8,r7
ram:0003584e  jarl 0x0002ea64,lp
ram:00035852  cmp r27,r28
ram:00035854  setfnh r14
ram:00035858  mov r14,r7
ram:0003585a  mov 0xc6b2c,r6
ram:00035860  jarl 0x0002eac0,lp
ram:00035864  movhi 0x100,r0,r6
ram:00035868  ld.w 0x3f80[r6],r6
ram:0003586c  mov 0x8,r7
ram:0003586e  jarl 0x0002ea64,lp
ram:00035872  mov r26,r13
ram:00035874  mov r13,r7
ram:00035876  mov 0xc6b68,r6
ram:0003587c  jarl 0x0002eac0,lp
ram:00035880  mov r26,r12
ram:00035882  mov r12,r11
ram:00035884  zxb r11
ram:00035886  mov r11,r10
ram:00035888  ld.w 0x1c[sp],lp
ram:0003588c  ld.w 0x8[sp],r29
ram:00035890  ld.w 0xc[sp],r28
ram:00035894  ld.w 0x10[sp],r27
ram:00035898  ld.w 0x14[sp],r26
ram:0003589c  ld.w 0x18[sp],r25
ram:000358a0  addi 0x20,sp,sp
ram:000358a4  jmp [lp]
*/
