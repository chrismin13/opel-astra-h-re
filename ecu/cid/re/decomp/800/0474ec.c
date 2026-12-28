// CidLcdTempCalc_Lookup @ ram:000474ec  (616 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* NTC table at C6BEC: 18 points, 120 to -49 C; minus the EEPROM offset */

int CidLcdTempCalc_Lookup(int *param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  bVar1 = false;
  sVar2 = 0x7fff;
  uVar5 = 0x46fffe00;
  iVar3 = float_cmp(param_2,DAT_ram_000c6bf0);
  if ((iVar3 < 0) || (iVar3 = float_cmp(param_2,_DAT_ram_000c6c78), 0 < iVar3)) {
    iVar3 = DisplayCtrl_Instance3();
    log_begin_module(*(undefined4 *)(iVar3 + 4),2);
    log_printf("Quotient is outside valid interval");
  }
  else {
    uVar6 = 0;
    while ((uVar6 < 0x12 && (!bVar1))) {
      uVar4 = float_sub(param_2,(&DAT_ram_000c6bf0)[uVar6 * 2]);
      uVar4 = fabsf(uVar4);
      uVar7 = float_to_double(uVar4);
      iVar3 = double_cmp(0,0,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
      if (iVar3 == 0) {
        uVar5 = int_to_float((int)(char)(&lcd_ntc_table)[uVar6 * 8]);
        bVar1 = true;
      }
      else {
        iVar3 = float_cmp((&DAT_ram_000c6bf0)[uVar6 * 2],param_2);
        if (0 < iVar3) {
          bVar1 = true;
          uVar5 = int_to_float((int)(char)(&lcd_ntc_table)[uVar6 * 8] -
                               (int)(char)(&DAT_ram_000c6be4)[uVar6 * 8]);
          uVar4 = float_sub((&DAT_ram_000c6bf0)[uVar6 * 2],
                            (&PTR_TempCalcBaseLcd_HasError_ram_000c6be8)[uVar6 * 2]);
          uVar5 = float_div(uVar5,uVar4);
          uVar4 = float_sub(param_2,(&PTR_TempCalcBaseLcd_HasError_ram_000c6be8)[uVar6 * 2]);
          uVar5 = float_mul(uVar4,uVar5);
          uVar4 = int_to_float((int)(char)(&DAT_ram_000c6be4)[uVar6 * 8]);
          uVar5 = float_add(uVar4,uVar5);
        }
      }
      uVar6 = uVar6 + 1 & 0xff;
    }
  }
  iVar3 = float_cmp(0x46fffe00,uVar5);
  if (iVar3 != 0) {
    uVar4 = int_to_float((int)*(char *)(*param_1 + 0x1c));
    uVar5 = float_sub(uVar5,uVar4);
    uVar5 = float_mul(uVar5,0x42c80000);
    uVar7 = float_to_double(uVar5);
    uVar7 = round_double((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    uVar5 = double_to_float((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    sVar2 = float_to_int(uVar5);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000474ec  addi -0x20,sp,sp
ram:000474f0  st.w lp,0x1c[sp]
ram:000474f4  st.w r23,0x18[sp]
ram:000474f8  st.w r24,0x14[sp]
ram:000474fc  st.w r25,0x10[sp]
ram:00047500  st.w r26,0xc[sp]
ram:00047504  st.w r27,0x8[sp]
ram:00047508  st.w r28,0x4[sp]
ram:0004750c  st.w r29,0x0[sp]
ram:00047510  mov r6,r24
ram:00047512  mov r7,r27
ram:00047514  mov 0x0,r26
ram:00047516  movea 0x7fff,r0,r25
ram:0004751a  mov 0x46fffe00,r12
ram:00047520  mov 0x46fffe00,r28
ram:00047526  movhi 0xc,r0,r10
ram:0004752a  ld.w 0x6bf0[r10],r10
ram:0004752e  mov r10,r7
ram:00047530  mov r27,r6
ram:00047532  jarl 0x000ba0e0,lp
ram:00047536  cmp r0,r10
ram:00047538  blt 0x00047554
ram:0004753a  mov 0xc6bec,r10
ram:00047540  addi 0x88,r10,r10
ram:00047544  ld.w 0x4[r10],r10
ram:00047548  mov r10,r7
ram:0004754a  mov r27,r6
ram:0004754c  jarl 0x000ba0e0,lp
ram:00047550  cmp r0,r10
ram:00047552  ble 0x00047570
ram:00047554  LAB_ram_00047554: jarl 0x000471e8,lp
ram:00047558  ld.w 0x4[r10],r6
ram:0004755c  mov 0x2,r7
ram:0004755e  jarl 0x0002e1c2,lp
ram:00047562  mov 0xc6b98,r6
ram:00047568  jarl 0x0002e21e,lp
ram:0004756c  jr 0x000476c2
ram:00047570  LAB_ram_00047570: mov 0x0,r29
ram:00047572  jr 0x000476ae
ram:00047576  LAB_ram_00047576: mov r29,r12
ram:00047578  shl 0x3,r12
ram:0004757a  mov 0xc6bec,r13
ram:00047580  add r13,r12
ram:00047582  ld.w 0x4[r12],r12
ram:00047586  mov r12,r7
ram:00047588  mov r27,r6
ram:0004758a  jarl 0x000b9ed4,lp
ram:0004758e  mov r10,r12
ram:00047590  mov r12,r6
ram:00047592  jarl 0x000b903c,lp
ram:00047596  mov r10,r12
ram:00047598  mov r12,r6
ram:0004759a  jarl 0x000b9118,lp
ram:0004759e  mov r10,r14
ram:000475a0  mov r11,r15
ram:000475a2  mov 0x0,r13
ram:000475a4  mov 0x0,r12
ram:000475a6  mov r14,r8
ram:000475a8  mov r15,r9
ram:000475aa  mov r12,r6
ram:000475ac  mov r13,r7
ram:000475ae  jarl 0x000ba050,lp
ram:000475b2  mov r10,r12
ram:000475b4  cmp r0,r12
ram:000475b6  bne 0x000475d4
ram:000475b8  mov r29,r11
ram:000475ba  shl 0x3,r11
ram:000475bc  mov 0xc6bec,r12
ram:000475c2  add r12,r11
ram:000475c4  ld.b 0x0[r11],r11
ram:000475c8  mov r11,r6
ram:000475ca  jarl 0x000b9224,lp
ram:000475ce  mov r10,r28
ram:000475d0  mov 0x1,r26
ram:000475d2  br 0x000476aa
ram:000475d4  LAB_ram_000475d4: mov r29,r11
ram:000475d6  shl 0x3,r11
ram:000475d8  mov 0xc6bec,r12
ram:000475de  add r12,r11
ram:000475e0  ld.w 0x4[r11],r11
ram:000475e4  mov r27,r7
ram:000475e6  mov r11,r6
ram:000475e8  jarl 0x000ba0e0,lp
ram:000475ec  mov r10,r11
ram:000475ee  cmp r0,r11
ram:000475f0  ble 0x000476aa
ram:000475f2  mov 0x1,r26
ram:000475f4  mov r29,r11
ram:000475f6  shl 0x3,r11
ram:000475f8  mov 0xc6bec,r12
ram:000475fe  add r12,r11
ram:00047600  ld.b 0x0[r11],r12
ram:00047604  mov 0xc6bec,r11
ram:0004760a  addi -0x8,r11,r13
ram:0004760e  mov r29,r11
ram:00047610  shl 0x3,r11
ram:00047612  add r13,r11
ram:00047614  ld.b 0x0[r11],r13
ram:00047618  mov r12,r11
ram:0004761a  sub r13,r11
ram:0004761c  mov r11,r6
ram:0004761e  jarl 0x000b9224,lp
ram:00047622  mov r10,r23
ram:00047624  mov r29,r11
ram:00047626  shl 0x3,r11
ram:00047628  mov 0xc6bec,r12
ram:0004762e  add r12,r11
ram:00047630  mov 0xc6bec,r12
ram:00047636  addi -0x8,r12,r13
ram:0004763a  mov r29,r12
ram:0004763c  shl 0x3,r12
ram:0004763e  add r13,r12
ram:00047640  ld.w 0x4[r12],r28
ram:00047644  ld.w 0x4[r11],r11
ram:00047648  mov r28,r7
ram:0004764a  mov r11,r6
ram:0004764c  jarl 0x000b9ed4,lp
ram:00047650  mov r10,r28
ram:00047652  mov r28,r7
ram:00047654  mov r23,r6
ram:00047656  jarl 0x000b9c94,lp
ram:0004765a  mov r10,r28
ram:0004765c  mov 0xc6bec,r11
ram:00047662  addi -0x8,r11,r12
ram:00047666  mov r29,r11
ram:00047668  shl 0x3,r11
ram:0004766a  add r12,r11
ram:0004766c  ld.w 0x4[r11],r11
ram:00047670  mov r11,r7
ram:00047672  mov r27,r6
ram:00047674  jarl 0x000b9ed4,lp
ram:00047678  mov r10,r11
ram:0004767a  mov r28,r7
ram:0004767c  mov r11,r6
ram:0004767e  jarl 0x000b9dee,lp
ram:00047682  mov r10,r28
ram:00047684  mov 0xc6bec,r11
ram:0004768a  addi -0x8,r11,r12
ram:0004768e  mov r29,r11
ram:00047690  shl 0x3,r11
ram:00047692  add r12,r11
ram:00047694  ld.b 0x0[r11],r11
ram:00047698  mov r11,r6
ram:0004769a  jarl 0x000b9224,lp
ram:0004769e  mov r10,r11
ram:000476a0  mov r28,r7
ram:000476a2  mov r11,r6
ram:000476a4  jarl 0x000b9ed8,lp
ram:000476a8  mov r10,r28
ram:000476aa  LAB_ram_000476aa: add 0x1,r29
ram:000476ac  zxb r29
ram:000476ae  LAB_ram_000476ae: mov r29,r16
ram:000476b0  addi -0x12,r16,r0
ram:000476b4  bnc 0x000476b8
ram:000476b6  br 0x000476c2
ram:000476b8  LAB_ram_000476b8: mov r26,r15
ram:000476ba  cmp r0,r15
ram:000476bc  bne 0x000476c2
ram:000476be  jr 0x00047576
ram:000476c2  LAB_ram_000476c2: mov 0x46fffe00,r11
ram:000476c8  mov r28,r7
ram:000476ca  mov r11,r6
ram:000476cc  jarl 0x000ba0e0,lp
ram:000476d0  mov r10,r11
ram:000476d2  cmp r0,r11
ram:000476d4  be 0x00047726
ram:000476d6  ld.w 0x0[r24],r12
ram:000476da  ld.b 0x1c[r12],r12
ram:000476de  mov r12,r6
ram:000476e0  jarl 0x000b9224,lp
ram:000476e4  mov r10,r12
ram:000476e6  mov r12,r7
ram:000476e8  mov r28,r6
ram:000476ea  jarl 0x000b9ed4,lp
ram:000476ee  mov r10,r28
ram:000476f0  movhi 0x42c8,r0,r12
ram:000476f4  mov r12,r7
ram:000476f6  mov r28,r6
ram:000476f8  jarl 0x000b9dee,lp
ram:000476fc  mov r10,r28
ram:000476fe  mov r28,r6
ram:00047700  jarl 0x000b9118,lp
ram:00047704  mov r10,r12
ram:00047706  mov r11,r13
ram:00047708  mov r12,r6
ram:0004770a  mov r13,r7
ram:0004770c  jarl 0x000b8f90,lp
ram:00047710  mov r10,r6
ram:00047712  mov r11,r7
ram:00047714  jarl 0x000b9044,lp
ram:00047718  mov r10,r28
ram:0004771a  mov r28,r6
ram:0004771c  jarl 0x000b9438,lp
ram:00047720  mov r10,r11
ram:00047722  sxh r11
ram:00047724  mov r11,r25
ram:00047726  LAB_ram_00047726: mov r25,r14
ram:00047728  mov r14,r11
ram:0004772a  sxh r11
ram:0004772c  mov r11,r10
ram:0004772e  ld.w 0x1c[sp],lp
ram:00047732  ld.w 0x0[sp],r29
ram:00047736  ld.w 0x4[sp],r28
ram:0004773a  ld.w 0x8[sp],r27
ram:0004773e  ld.w 0xc[sp],r26
ram:00047742  ld.w 0x10[sp],r25
ram:00047746  ld.w 0x14[sp],r24
ram:0004774a  ld.w 0x18[sp],r23
ram:0004774e  addi 0x20,sp,sp
ram:00047752  jmp [lp]
*/
