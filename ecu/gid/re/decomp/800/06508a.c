// FUN_ram_0006508a @ ram:0006508a  (590 bytes)

bool FUN_ram_0006508a(int param_1,byte *param_2,short param_3,int param_4)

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
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CTypewriter::HandleWOD(wodDataSize=0x%x, wodType=0x%x)",param_3,param_4);
  if (param_4 != 0x12) {
    if (param_4 != 0x13) {
      bVar9 = false;
      goto LAB_ram_00065292;
    }
    iVar3 = FUN_ram_00064550(param_1);
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)FUN_ram_00064550(param_1);
      uVar6 = *puVar4;
    }
    bVar7 = *param_2 & 8;
    if (bVar7 == 0) {
      uStack_22 = CONCAT11(param_2[3],param_2[4]);
      if (uStack_22 != *(short *)(param_1 + 0x7c)) {
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("CTypewriter::HandleWOD message WP contained invalid control id (0x%X)",uStack_22
                  );
        bVar9 = false;
        goto LAB_ram_00065292;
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
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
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
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("CTypewriter::HandleWOD TIA bit \'Function Control\' indicates default string but string length = %d"
                   ,param_2[6]);
      }
      FUN_ram_00063da2(param_1);
    }
    else {
      uVar8 = (ushort)param_2[2];
      if (((uVar8 < 2) || (uVar8 != (ushort)(param_2[6] + 2))) ||
         ((ushort)(uVar8 * 2 + 4) != param_3)) {
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("CTypewriter::HandleWOD frame for Typewriter contained invalid data length (%d-minimum %d) or string length %d - %d bytes remaining in WOD frame"
                   ,uVar8,2,param_2[6],param_3);
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("CTypewriter::HandleWOD Using default Function Control text for Typewriter");
        FUN_ram_00063da2(param_1);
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
LAB_ram_00065292:
  FUN_ram_00064d62(param_1);
  FUN_ram_00064636(param_1);
  if (param_4 == 0x13) {
    FUN_ram_00064cbe(param_1,uVar6,uVar6);
  }
  return bVar9;
}


/* ---- disassembly ----
ram:0006508a  addi -0x28,sp,sp
ram:0006508e  st.w lp,0x24[sp]
ram:00065092  st.w r23,0x20[sp]
ram:00065096  st.w r24,0x1c[sp]
ram:0006509a  st.w r25,0x18[sp]
ram:0006509e  st.w r26,0x14[sp]
ram:000650a2  st.w r27,0x10[sp]
ram:000650a6  st.w r28,0xc[sp]
ram:000650aa  st.w r29,0x8[sp]
ram:000650ae  mov r6,r29
ram:000650b0  mov r7,r28
ram:000650b2  mov r8,r24
ram:000650b4  zxh r24
ram:000650b6  mov r9,r27
ram:000650b8  mov 0x1,r26
ram:000650ba  mov 0x0,r25
ram:000650bc  movea 0xff,r0,r23
ram:000650c0  jarl 0x00050d76,lp
ram:000650c4  mov r10,r6
ram:000650c6  mov 0x8,r7
ram:000650c8  jarl 0x0002ed06,lp
ram:000650cc  mov r24,r7
ram:000650ce  mov r27,r8
ram:000650d0  mov 0xd1000,r6
ram:000650d6  jarl 0x0002ed62,lp
ram:000650da  addi -0x12,r27,r0
ram:000650de  be 0x00065144
ram:000650e0  addi -0x13,r27,r0
ram:000650e4  be 0x000650ea
ram:000650e6  jr 0x00065290
ram:000650ea  LAB_ram_000650ea: mov r29,r6
ram:000650ec  jarl 0x00064550,lp
ram:000650f0  cmp r0,r10
ram:000650f2  be 0x000650fe
ram:000650f4  mov r29,r6
ram:000650f6  jarl 0x00064550,lp
ram:000650fa  ld.bu 0x0[r10],r23
ram:000650fe  LAB_ram_000650fe: ld.b 0x0[r28],r16
ram:00065102  andi 0x8,r16,r25
ram:00065106  bne 0x00065144
ram:00065108  ld.bu 0x4[r28],r12
ram:0006510c  ld.bu 0x3[r28],r11
ram:00065110  ld.hu 0x7c[r29],r17
ram:00065114  st.b r12,0x6[sp]
ram:00065118  st.b r11,0x7[sp]
ram:0006511c  ld.hu 0x6[sp],r10
ram:00065120  cmp r17,r10
ram:00065122  be 0x00065144
ram:00065124  jarl 0x00050d76,lp
ram:00065128  mov r10,r6
ram:0006512a  mov 0x2,r7
ram:0006512c  jarl 0x0002ed06,lp
ram:00065130  ld.hu 0x6[sp],r7
ram:00065134  mov 0xd1038,r6
ram:0006513a  jarl 0x0002ed62,lp
ram:0006513e  mov 0x0,r26
ram:00065140  jr 0x00065292
ram:00065144  LAB_ram_00065144: ld.bu 0x1[r28],r10
ram:00065148  st.b r0,0x182[r29]
ram:0006514c  st.b r0,0x183[r29]
ram:00065150  st.b r0,0x184[r29]
ram:00065154  andi 0x1,r10,r14
ram:00065158  be 0x00065160
ram:0006515a  mov 0x1,r11
ram:0006515c  st.b r11,0x182[r29]
ram:00065160  LAB_ram_00065160: andi 0x2,r10,r17
ram:00065164  be 0x0006516c
ram:00065166  mov 0x1,r14
ram:00065168  st.b r14,0x183[r29]
ram:0006516c  LAB_ram_0006516c: andi 0x4,r10,r12
ram:00065170  be 0x00065178
ram:00065172  mov 0x1,r17
ram:00065174  st.b r17,0x184[r29]
ram:00065178  LAB_ram_00065178: andi 0x70,r10,r12
ram:0006517c  sar 0x4,r12
ram:0006517e  st.b r12,0x185[r29]
ram:00065182  andi 0xff,r12,r11
ram:00065186  cmp 0x2,r11
ram:00065188  bnh 0x000651aa
ram:0006518a  jarl 0x00050d76,lp
ram:0006518e  mov r10,r6
ram:00065190  mov 0x2,r7
ram:00065192  jarl 0x0002ed06,lp
ram:00065196  ld.bu 0x185[r29],r7
ram:0006519a  mov 0xd1080,r6
ram:000651a0  jarl 0x0002ed62,lp
ram:000651a4  mov 0x2,r17
ram:000651a6  st.b r17,0x185[r29]
ram:000651aa  LAB_ram_000651aa: cmp r0,r25
ram:000651ac  bne 0x00065292
ram:000651ae  ld.bu 0x4[r28],r15
ram:000651b2  ld.bu 0x183[r29],r13
ram:000651b6  st.b r15,0x7c[r29]
ram:000651ba  ld.bu 0x3[r28],r14
ram:000651be  cmp r0,r13
ram:000651c0  st.b r14,0x7d[r29]
ram:000651c4  be 0x00065264
ram:000651c6  ld.bu 0x2[r28],r25
ram:000651ca  cmp 0x2,r25
ram:000651cc  bc 0x00065222
ram:000651ce  ld.bu 0x6[r28],r12
ram:000651d2  addi 0x2,r12,r17
ram:000651d6  cmp r17,r25
ram:000651d8  bne 0x00065222
ram:000651da  mov r25,r16
ram:000651dc  shl 0x1,r16
ram:000651de  addi 0x4,r16,r14
ram:000651e2  cmp r24,r14
ram:000651e4  bne 0x00065222
ram:000651e6  st.b r12,0x7e[r29]
ram:000651ea  mov 0x0,r14
ram:000651ec  br 0x00065210
ram:000651ee  LAB_ram_000651ee: mov r14,r12
ram:000651f0  shl 0x1,r12
ram:000651f2  mov r28,r13
ram:000651f4  add r12,r13
ram:000651f6  ld.bu 0x8[r13],r17
ram:000651fa  mov r12,r11
ram:000651fc  add r29,r11
ram:000651fe  add 0x1,r14
ram:00065200  st.b r17,0x80[r11]
ram:00065204  ld.bu 0x7[r13],r13
ram:00065208  add r29,r12
ram:0006520a  zxh r14
ram:0006520c  st.b r13,0x81[r12]
ram:00065210  LAB_ram_00065210: ld.bu 0x7e[r29],r11
ram:00065214  cmp r11,r14
ram:00065216  bc 0x000651ee
ram:00065218  shl 0x1,r14
ram:0006521a  add r29,r14
ram:0006521c  st.h r0,0x80[r14]
ram:00065220  br 0x00065292
ram:00065222  LAB_ram_00065222: jarl 0x00050d76,lp
ram:00065226  mov r10,r6
ram:00065228  mov 0x2,r7
ram:0006522a  jarl 0x0002ed06,lp
ram:0006522e  mov r25,r7
ram:00065230  ld.bu 0x6[r28],r9
ram:00065234  st.w r24,0x0[sp]
ram:00065238  mov 0xd10dc,r6
ram:0006523e  mov 0x2,r8
ram:00065240  jarl 0x0002ed62,lp
ram:00065244  jarl 0x00050d76,lp
ram:00065248  mov r10,r6
ram:0006524a  mov 0x2,r7
ram:0006524c  jarl 0x0002ed06,lp
ram:00065250  mov 0xd116c,r6
ram:00065256  jarl 0x0002ed62,lp
ram:0006525a  mov r29,r6
ram:0006525c  jarl 0x00063da2,lp
ram:00065260  mov 0x0,r26
ram:00065262  br 0x00065292
ram:00065264  LAB_ram_00065264: ld.bu 0x6[r28],r11
ram:00065268  cmp r0,r11
ram:0006526a  be 0x00065288
ram:0006526c  jarl 0x00050d76,lp
ram:00065270  mov r10,r6
ram:00065272  mov 0x2,r7
ram:00065274  jarl 0x0002ed06,lp
ram:00065278  ld.bu 0x6[r28],r7
ram:0006527c  mov 0xd11b8,r6
ram:00065282  jarl 0x0002ed62,lp
ram:00065286  mov 0x0,r26
ram:00065288  LAB_ram_00065288: mov r29,r6
ram:0006528a  jarl 0x00063da2,lp
ram:0006528e  br 0x00065292
ram:00065290  LAB_ram_00065290: mov 0x0,r26
ram:00065292  LAB_ram_00065292: mov r29,r6
ram:00065294  jarl 0x00064d62,lp
ram:00065298  mov r29,r6
ram:0006529a  jarl 0x00064636,lp
ram:0006529e  addi -0x13,r27,r0
ram:000652a2  bne 0x000652ae
ram:000652a4  mov r29,r6
ram:000652a6  mov r23,r7
ram:000652a8  mov r23,r8
ram:000652aa  jarl 0x00064cbe,lp
ram:000652ae  LAB_ram_000652ae: ld.w 0x18[sp],r25
ram:000652b2  ld.w 0x24[sp],lp
ram:000652b6  ld.w 0x8[sp],r29
ram:000652ba  ld.w 0xc[sp],r28
ram:000652be  ld.w 0x10[sp],r27
ram:000652c2  mov r26,r10
ram:000652c4  ld.w 0x14[sp],r26
ram:000652c8  ld.w 0x1c[sp],r24
ram:000652cc  ld.w 0x20[sp],r23
ram:000652d0  zxb r10
ram:000652d2  addi 0x28,sp,sp
ram:000652d6  jmp [lp]
*/
