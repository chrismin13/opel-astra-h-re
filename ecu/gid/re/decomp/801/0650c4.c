// FUN_ram_000650c4 @ ram:000650c4  (590 bytes)

bool FUN_ram_000650c4(int param_1,byte *param_2,short param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  ushort uVar8;
  bool bVar9;
  undefined2 uStack_22;
  
  bVar9 = true;
  bVar7 = 0;
  uVar6 = 0xff;
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CTypewriter::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar9 = false;
      goto LAB_ram_000652cc;
    }
    iVar3 = FUN_ram_0006458a(param_1);
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)FUN_ram_0006458a(param_1);
      uVar6 = *puVar4;
    }
    bVar7 = *param_2 & 8;
    if (bVar7 == 0) {
      uStack_22 = CONCAT11(param_2[3],param_2[4]);
      if (uStack_22 != *(short *)(param_1 + 0x7c)) {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("CTypewriter::HandleWOD message WP contained invalid control id (0x%X)",uStack_22
                  );
        bVar9 = false;
        goto LAB_ram_000652cc;
      }
    }
  }
  bVar1 = param_2[1];
  *(undefined1 *)(param_1 + 0x182) = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  if ((bVar1 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x182) = 1;
  }
  if ((bVar1 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x183) = 1;
  }
  if ((bVar1 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  uVar5 = (int)(bVar1 & 0x70) >> 4;
  *(char *)(param_1 + 0x185) = (char)uVar5;
  if (2 < uVar5) {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    log_printf("CTypewriter::HandleWOD message CP contained invalid value (0x%X) for Control Part Selection"
               ,*(undefined1 *)(param_1 + 0x185));
    *(undefined1 *)(param_1 + 0x185) = 2;
  }
  if (bVar7 == 0) {
    *(byte *)(param_1 + 0x7c) = param_2[4];
    *(byte *)(param_1 + 0x7d) = param_2[3];
    if (*(char *)(param_1 + 0x183) == '\0') {
      bVar9 = param_2[6] == 0;
      if (!bVar9) {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("CTypewriter::HandleWOD TIA bit \'Function Control\' indicates default string but string length = %d"
                   ,param_2[6]);
      }
      FUN_ram_00063ddc(param_1);
    }
    else {
      uVar8 = (ushort)param_2[2];
      if (((uVar8 < 2) || (uVar8 != (ushort)(param_2[6] + 2))) ||
         ((ushort)(uVar8 * 2 + 4) != param_3)) {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("CTypewriter::HandleWOD frame for Typewriter contained invalid data length (%d-minimum %d) or string length %d - %d bytes remaining in WOD frame"
                   ,uVar8,2,param_2[6],param_3);
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("CTypewriter::HandleWOD Using default Function Control text for Typewriter");
        FUN_ram_00063ddc(param_1);
        bVar9 = false;
      }
      else {
        *(byte *)(param_1 + 0x7e) = param_2[6];
        for (uVar5 = 0; uVar5 < *(byte *)(param_1 + 0x7e); uVar5 = uVar5 + 1 & 0xffff) {
          iVar3 = uVar5 * 2;
          *(byte *)(iVar3 + param_1 + 0x80) = param_2[iVar3 + 8];
          *(byte *)(iVar3 + param_1 + 0x81) = param_2[iVar3 + 7];
        }
        *(undefined2 *)(uVar5 * 2 + param_1 + 0x80) = 0;
      }
    }
  }
LAB_ram_000652cc:
  FUN_ram_00064d9c(param_1);
  FUN_ram_00064670(param_1);
  if (param_4 == 0x13) {
    FUN_ram_00064cf8(param_1,uVar6,uVar6);
  }
  return bVar9;
}


/* ---- disassembly ----
ram:000650c4  addi -0x28,sp,sp
ram:000650c8  st.w lp,0x24[sp]
ram:000650cc  st.w r23,0x20[sp]
ram:000650d0  st.w r24,0x1c[sp]
ram:000650d4  st.w r25,0x18[sp]
ram:000650d8  st.w r26,0x14[sp]
ram:000650dc  st.w r27,0x10[sp]
ram:000650e0  st.w r28,0xc[sp]
ram:000650e4  st.w r29,0x8[sp]
ram:000650e8  mov r6,r29
ram:000650ea  mov r7,r28
ram:000650ec  mov r8,r24
ram:000650ee  zxh r24
ram:000650f0  mov r9,r27
ram:000650f2  mov 0x1,r26
ram:000650f4  mov 0x0,r25
ram:000650f6  movea 0xff,r0,r23
ram:000650fa  jarl 0x00050d98,lp
ram:000650fe  mov r10,r6
ram:00065100  mov 0x8,r7
ram:00065102  jarl 0x0002ea64,lp
ram:00065106  mov r24,r7
ram:00065108  mov r27,r8
ram:0006510a  mov 0xd2024,r6
ram:00065110  jarl 0x0002eac0,lp
ram:00065114  addi -0x12,r27,r0
ram:00065118  be 0x0006517e
ram:0006511a  addi -0x13,r27,r0
ram:0006511e  be 0x00065124
ram:00065120  jr 0x000652ca
ram:00065124  LAB_ram_00065124: mov r29,r6
ram:00065126  jarl 0x0006458a,lp
ram:0006512a  cmp r0,r10
ram:0006512c  be 0x00065138
ram:0006512e  mov r29,r6
ram:00065130  jarl 0x0006458a,lp
ram:00065134  ld.bu 0x0[r10],r23
ram:00065138  LAB_ram_00065138: ld.b 0x0[r28],r16
ram:0006513c  andi 0x8,r16,r25
ram:00065140  bne 0x0006517e
ram:00065142  ld.bu 0x4[r28],r12
ram:00065146  ld.bu 0x3[r28],r11
ram:0006514a  ld.hu 0x7c[r29],r17
ram:0006514e  st.b r12,0x6[sp]
ram:00065152  st.b r11,0x7[sp]
ram:00065156  ld.hu 0x6[sp],r10
ram:0006515a  cmp r17,r10
ram:0006515c  be 0x0006517e
ram:0006515e  jarl 0x00050d98,lp
ram:00065162  mov r10,r6
ram:00065164  mov 0x2,r7
ram:00065166  jarl 0x0002ea64,lp
ram:0006516a  ld.hu 0x6[sp],r7
ram:0006516e  mov 0xd205c,r6
ram:00065174  jarl 0x0002eac0,lp
ram:00065178  mov 0x0,r26
ram:0006517a  jr 0x000652cc
ram:0006517e  LAB_ram_0006517e: ld.bu 0x1[r28],r10
ram:00065182  st.b r0,0x182[r29]
ram:00065186  st.b r0,0x183[r29]
ram:0006518a  st.b r0,0x184[r29]
ram:0006518e  andi 0x1,r10,r14
ram:00065192  be 0x0006519a
ram:00065194  mov 0x1,r11
ram:00065196  st.b r11,0x182[r29]
ram:0006519a  LAB_ram_0006519a: andi 0x2,r10,r17
ram:0006519e  be 0x000651a6
ram:000651a0  mov 0x1,r14
ram:000651a2  st.b r14,0x183[r29]
ram:000651a6  LAB_ram_000651a6: andi 0x4,r10,r12
ram:000651aa  be 0x000651b2
ram:000651ac  mov 0x1,r17
ram:000651ae  st.b r17,0x184[r29]
ram:000651b2  LAB_ram_000651b2: andi 0x70,r10,r12
ram:000651b6  sar 0x4,r12
ram:000651b8  st.b r12,0x185[r29]
ram:000651bc  andi 0xff,r12,r11
ram:000651c0  cmp 0x2,r11
ram:000651c2  bnh 0x000651e4
ram:000651c4  jarl 0x00050d98,lp
ram:000651c8  mov r10,r6
ram:000651ca  mov 0x2,r7
ram:000651cc  jarl 0x0002ea64,lp
ram:000651d0  ld.bu 0x185[r29],r7
ram:000651d4  mov 0xd20a4,r6
ram:000651da  jarl 0x0002eac0,lp
ram:000651de  mov 0x2,r17
ram:000651e0  st.b r17,0x185[r29]
ram:000651e4  LAB_ram_000651e4: cmp r0,r25
ram:000651e6  bne 0x000652cc
ram:000651e8  ld.bu 0x4[r28],r15
ram:000651ec  ld.bu 0x183[r29],r13
ram:000651f0  st.b r15,0x7c[r29]
ram:000651f4  ld.bu 0x3[r28],r14
ram:000651f8  cmp r0,r13
ram:000651fa  st.b r14,0x7d[r29]
ram:000651fe  be 0x0006529e
ram:00065200  ld.bu 0x2[r28],r25
ram:00065204  cmp 0x2,r25
ram:00065206  bc 0x0006525c
ram:00065208  ld.bu 0x6[r28],r12
ram:0006520c  addi 0x2,r12,r17
ram:00065210  cmp r17,r25
ram:00065212  bne 0x0006525c
ram:00065214  mov r25,r16
ram:00065216  shl 0x1,r16
ram:00065218  addi 0x4,r16,r14
ram:0006521c  cmp r24,r14
ram:0006521e  bne 0x0006525c
ram:00065220  st.b r12,0x7e[r29]
ram:00065224  mov 0x0,r14
ram:00065226  br 0x0006524a
ram:00065228  LAB_ram_00065228: mov r14,r12
ram:0006522a  shl 0x1,r12
ram:0006522c  mov r28,r13
ram:0006522e  add r12,r13
ram:00065230  ld.bu 0x8[r13],r17
ram:00065234  mov r12,r11
ram:00065236  add r29,r11
ram:00065238  add 0x1,r14
ram:0006523a  st.b r17,0x80[r11]
ram:0006523e  ld.bu 0x7[r13],r13
ram:00065242  add r29,r12
ram:00065244  zxh r14
ram:00065246  st.b r13,0x81[r12]
ram:0006524a  LAB_ram_0006524a: ld.bu 0x7e[r29],r11
ram:0006524e  cmp r11,r14
ram:00065250  bc 0x00065228
ram:00065252  shl 0x1,r14
ram:00065254  add r29,r14
ram:00065256  st.h r0,0x80[r14]
ram:0006525a  br 0x000652cc
ram:0006525c  LAB_ram_0006525c: jarl 0x00050d98,lp
ram:00065260  mov r10,r6
ram:00065262  mov 0x2,r7
ram:00065264  jarl 0x0002ea64,lp
ram:00065268  mov r25,r7
ram:0006526a  ld.bu 0x6[r28],r9
ram:0006526e  st.w r24,0x0[sp]
ram:00065272  mov 0xd2100,r6
ram:00065278  mov 0x2,r8
ram:0006527a  jarl 0x0002eac0,lp
ram:0006527e  jarl 0x00050d98,lp
ram:00065282  mov r10,r6
ram:00065284  mov 0x2,r7
ram:00065286  jarl 0x0002ea64,lp
ram:0006528a  mov 0xd2190,r6
ram:00065290  jarl 0x0002eac0,lp
ram:00065294  mov r29,r6
ram:00065296  jarl 0x00063ddc,lp
ram:0006529a  mov 0x0,r26
ram:0006529c  br 0x000652cc
ram:0006529e  LAB_ram_0006529e: ld.bu 0x6[r28],r11
ram:000652a2  cmp r0,r11
ram:000652a4  be 0x000652c2
ram:000652a6  jarl 0x00050d98,lp
ram:000652aa  mov r10,r6
ram:000652ac  mov 0x2,r7
ram:000652ae  jarl 0x0002ea64,lp
ram:000652b2  ld.bu 0x6[r28],r7
ram:000652b6  mov 0xd21dc,r6
ram:000652bc  jarl 0x0002eac0,lp
ram:000652c0  mov 0x0,r26
ram:000652c2  LAB_ram_000652c2: mov r29,r6
ram:000652c4  jarl 0x00063ddc,lp
ram:000652c8  br 0x000652cc
ram:000652ca  LAB_ram_000652ca: mov 0x0,r26
ram:000652cc  LAB_ram_000652cc: mov r29,r6
ram:000652ce  jarl 0x00064d9c,lp
ram:000652d2  mov r29,r6
ram:000652d4  jarl 0x00064670,lp
ram:000652d8  addi -0x13,r27,r0
ram:000652dc  bne 0x000652e8
ram:000652de  mov r29,r6
ram:000652e0  mov r23,r7
ram:000652e2  mov r23,r8
ram:000652e4  jarl 0x00064cf8,lp
ram:000652e8  LAB_ram_000652e8: ld.w 0x18[sp],r25
ram:000652ec  ld.w 0x24[sp],lp
ram:000652f0  ld.w 0x8[sp],r29
ram:000652f4  ld.w 0xc[sp],r28
ram:000652f8  ld.w 0x10[sp],r27
ram:000652fc  mov r26,r10
ram:000652fe  ld.w 0x14[sp],r26
ram:00065302  ld.w 0x1c[sp],r24
ram:00065306  ld.w 0x20[sp],r23
ram:0006530a  zxb r10
ram:0006530c  addi 0x28,sp,sp
ram:00065310  jmp [lp]
*/
