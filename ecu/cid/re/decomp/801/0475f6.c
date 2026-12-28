// CidLcdTempCalc_Lookup @ ram:000475f6  (616 bytes)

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
  iVar3 = float_cmp(param_2,DAT_ram_000c7b2c);
  if ((iVar3 < 0) || (iVar3 = float_cmp(param_2,_DAT_ram_000c7bb4), 0 < iVar3)) {
    iVar3 = DisplayCtrl_Instance3();
    log_begin_module(*(undefined4 *)(iVar3 + 4),2);
    log_printf("Quotient is outside valid interval");
  }
  else {
    uVar6 = 0;
    while ((uVar6 < 0x12 && (!bVar1))) {
      uVar4 = float_sub(param_2,(&DAT_ram_000c7b2c)[uVar6 * 2]);
      uVar4 = fabsf(uVar4);
      uVar7 = float_to_double(uVar4);
      iVar3 = double_cmp(0,0,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
      if (iVar3 == 0) {
        uVar5 = int_to_float((int)(char)(&lcd_ntc_table)[uVar6 * 8]);
        bVar1 = true;
      }
      else {
        iVar3 = float_cmp((&DAT_ram_000c7b2c)[uVar6 * 2],param_2);
        if (0 < iVar3) {
          bVar1 = true;
          uVar5 = int_to_float((int)(char)(&lcd_ntc_table)[uVar6 * 8] -
                               (int)(char)(&DAT_ram_000c7b20)[uVar6 * 8]);
          uVar4 = float_sub((&DAT_ram_000c7b2c)[uVar6 * 2],
                            (&PTR_TempCalcBaseLcd_HasError_ram_000c7b24)[uVar6 * 2]);
          uVar5 = float_div(uVar5,uVar4);
          uVar4 = float_sub(param_2,(&PTR_TempCalcBaseLcd_HasError_ram_000c7b24)[uVar6 * 2]);
          uVar5 = float_mul(uVar4,uVar5);
          uVar4 = int_to_float((int)(char)(&DAT_ram_000c7b20)[uVar6 * 8]);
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
ram:000475f6  addi -0x20,sp,sp
ram:000475fa  st.w lp,0x1c[sp]
ram:000475fe  st.w r23,0x18[sp]
ram:00047602  st.w r24,0x14[sp]
ram:00047606  st.w r25,0x10[sp]
ram:0004760a  st.w r26,0xc[sp]
ram:0004760e  st.w r27,0x8[sp]
ram:00047612  st.w r28,0x4[sp]
ram:00047616  st.w r29,0x0[sp]
ram:0004761a  mov r6,r24
ram:0004761c  mov r7,r27
ram:0004761e  mov 0x0,r26
ram:00047620  movea 0x7fff,r0,r25
ram:00047624  mov 0x46fffe00,r12
ram:0004762a  mov 0x46fffe00,r28
ram:00047630  movhi 0xc,r0,r10
ram:00047634  ld.w 0x7b2c[r10],r10
ram:00047638  mov r10,r7
ram:0004763a  mov r27,r6
ram:0004763c  jarl 0x000baf90,lp
ram:00047640  cmp r0,r10
ram:00047642  blt 0x0004765e
ram:00047644  mov 0xc7b28,r10
ram:0004764a  addi 0x88,r10,r10
ram:0004764e  ld.w 0x4[r10],r10
ram:00047652  mov r10,r7
ram:00047654  mov r27,r6
ram:00047656  jarl 0x000baf90,lp
ram:0004765a  cmp r0,r10
ram:0004765c  ble 0x0004767a
ram:0004765e  LAB_ram_0004765e: jarl 0x000472f2,lp
ram:00047662  ld.w 0x4[r10],r6
ram:00047666  mov 0x2,r7
ram:00047668  jarl 0x0002e1d4,lp
ram:0004766c  mov 0xc7ad4,r6
ram:00047672  jarl 0x0002e230,lp
ram:00047676  jr 0x000477cc
ram:0004767a  LAB_ram_0004767a: mov 0x0,r29
ram:0004767c  jr 0x000477b8
ram:00047680  LAB_ram_00047680: mov r29,r12
ram:00047682  shl 0x3,r12
ram:00047684  mov 0xc7b28,r13
ram:0004768a  add r13,r12
ram:0004768c  ld.w 0x4[r12],r12
ram:00047690  mov r12,r7
ram:00047692  mov r27,r6
ram:00047694  jarl 0x000bad84,lp
ram:00047698  mov r10,r12
ram:0004769a  mov r12,r6
ram:0004769c  jarl 0x000b9eec,lp
ram:000476a0  mov r10,r12
ram:000476a2  mov r12,r6
ram:000476a4  jarl 0x000b9fc8,lp
ram:000476a8  mov r10,r14
ram:000476aa  mov r11,r15
ram:000476ac  mov 0x0,r13
ram:000476ae  mov 0x0,r12
ram:000476b0  mov r14,r8
ram:000476b2  mov r15,r9
ram:000476b4  mov r12,r6
ram:000476b6  mov r13,r7
ram:000476b8  jarl 0x000baf00,lp
ram:000476bc  mov r10,r12
ram:000476be  cmp r0,r12
ram:000476c0  bne 0x000476de
ram:000476c2  mov r29,r11
ram:000476c4  shl 0x3,r11
ram:000476c6  mov 0xc7b28,r12
ram:000476cc  add r12,r11
ram:000476ce  ld.b 0x0[r11],r11
ram:000476d2  mov r11,r6
ram:000476d4  jarl 0x000ba0d4,lp
ram:000476d8  mov r10,r28
ram:000476da  mov 0x1,r26
ram:000476dc  br 0x000477b4
ram:000476de  LAB_ram_000476de: mov r29,r11
ram:000476e0  shl 0x3,r11
ram:000476e2  mov 0xc7b28,r12
ram:000476e8  add r12,r11
ram:000476ea  ld.w 0x4[r11],r11
ram:000476ee  mov r27,r7
ram:000476f0  mov r11,r6
ram:000476f2  jarl 0x000baf90,lp
ram:000476f6  mov r10,r11
ram:000476f8  cmp r0,r11
ram:000476fa  ble 0x000477b4
ram:000476fc  mov 0x1,r26
ram:000476fe  mov r29,r11
ram:00047700  shl 0x3,r11
ram:00047702  mov 0xc7b28,r12
ram:00047708  add r12,r11
ram:0004770a  ld.b 0x0[r11],r12
ram:0004770e  mov 0xc7b28,r11
ram:00047714  addi -0x8,r11,r13
ram:00047718  mov r29,r11
ram:0004771a  shl 0x3,r11
ram:0004771c  add r13,r11
ram:0004771e  ld.b 0x0[r11],r13
ram:00047722  mov r12,r11
ram:00047724  sub r13,r11
ram:00047726  mov r11,r6
ram:00047728  jarl 0x000ba0d4,lp
ram:0004772c  mov r10,r23
ram:0004772e  mov r29,r11
ram:00047730  shl 0x3,r11
ram:00047732  mov 0xc7b28,r12
ram:00047738  add r12,r11
ram:0004773a  mov 0xc7b28,r12
ram:00047740  addi -0x8,r12,r13
ram:00047744  mov r29,r12
ram:00047746  shl 0x3,r12
ram:00047748  add r13,r12
ram:0004774a  ld.w 0x4[r12],r28
ram:0004774e  ld.w 0x4[r11],r11
ram:00047752  mov r28,r7
ram:00047754  mov r11,r6
ram:00047756  jarl 0x000bad84,lp
ram:0004775a  mov r10,r28
ram:0004775c  mov r28,r7
ram:0004775e  mov r23,r6
ram:00047760  jarl 0x000bab44,lp
ram:00047764  mov r10,r28
ram:00047766  mov 0xc7b28,r11
ram:0004776c  addi -0x8,r11,r12
ram:00047770  mov r29,r11
ram:00047772  shl 0x3,r11
ram:00047774  add r12,r11
ram:00047776  ld.w 0x4[r11],r11
ram:0004777a  mov r11,r7
ram:0004777c  mov r27,r6
ram:0004777e  jarl 0x000bad84,lp
ram:00047782  mov r10,r11
ram:00047784  mov r28,r7
ram:00047786  mov r11,r6
ram:00047788  jarl 0x000bac9e,lp
ram:0004778c  mov r10,r28
ram:0004778e  mov 0xc7b28,r11
ram:00047794  addi -0x8,r11,r12
ram:00047798  mov r29,r11
ram:0004779a  shl 0x3,r11
ram:0004779c  add r12,r11
ram:0004779e  ld.b 0x0[r11],r11
ram:000477a2  mov r11,r6
ram:000477a4  jarl 0x000ba0d4,lp
ram:000477a8  mov r10,r11
ram:000477aa  mov r28,r7
ram:000477ac  mov r11,r6
ram:000477ae  jarl 0x000bad88,lp
ram:000477b2  mov r10,r28
ram:000477b4  LAB_ram_000477b4: add 0x1,r29
ram:000477b6  zxb r29
ram:000477b8  LAB_ram_000477b8: mov r29,r16
ram:000477ba  addi -0x12,r16,r0
ram:000477be  bnc 0x000477c2
ram:000477c0  br 0x000477cc
ram:000477c2  LAB_ram_000477c2: mov r26,r15
ram:000477c4  cmp r0,r15
ram:000477c6  bne 0x000477cc
ram:000477c8  jr 0x00047680
ram:000477cc  LAB_ram_000477cc: mov 0x46fffe00,r11
ram:000477d2  mov r28,r7
ram:000477d4  mov r11,r6
ram:000477d6  jarl 0x000baf90,lp
ram:000477da  mov r10,r11
ram:000477dc  cmp r0,r11
ram:000477de  be 0x00047830
ram:000477e0  ld.w 0x0[r24],r12
ram:000477e4  ld.b 0x1c[r12],r12
ram:000477e8  mov r12,r6
ram:000477ea  jarl 0x000ba0d4,lp
ram:000477ee  mov r10,r12
ram:000477f0  mov r12,r7
ram:000477f2  mov r28,r6
ram:000477f4  jarl 0x000bad84,lp
ram:000477f8  mov r10,r28
ram:000477fa  movhi 0x42c8,r0,r12
ram:000477fe  mov r12,r7
ram:00047800  mov r28,r6
ram:00047802  jarl 0x000bac9e,lp
ram:00047806  mov r10,r28
ram:00047808  mov r28,r6
ram:0004780a  jarl 0x000b9fc8,lp
ram:0004780e  mov r10,r12
ram:00047810  mov r11,r13
ram:00047812  mov r12,r6
ram:00047814  mov r13,r7
ram:00047816  jarl 0x000b9e40,lp
ram:0004781a  mov r10,r6
ram:0004781c  mov r11,r7
ram:0004781e  jarl 0x000b9ef4,lp
ram:00047822  mov r10,r28
ram:00047824  mov r28,r6
ram:00047826  jarl 0x000ba2e8,lp
ram:0004782a  mov r10,r11
ram:0004782c  sxh r11
ram:0004782e  mov r11,r25
ram:00047830  LAB_ram_00047830: mov r25,r14
ram:00047832  mov r14,r11
ram:00047834  sxh r11
ram:00047836  mov r11,r10
ram:00047838  ld.w 0x1c[sp],lp
ram:0004783c  ld.w 0x0[sp],r29
ram:00047840  ld.w 0x4[sp],r28
ram:00047844  ld.w 0x8[sp],r27
ram:00047848  ld.w 0xc[sp],r26
ram:0004784c  ld.w 0x10[sp],r25
ram:00047850  ld.w 0x14[sp],r24
ram:00047854  ld.w 0x18[sp],r23
ram:00047858  addi 0x20,sp,sp
ram:0004785c  jmp [lp]
*/
