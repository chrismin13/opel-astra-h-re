// OAT_CalculateFunctionValue @ ram:0007562e  (622 bytes)

/* First-order filter with different rise and fall times */

int OAT_CalculateFunctionValue(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_11;
  
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()+++\n");
  uVar1 = DAT_ram_010d3fac;
  iVar2 = CInputOutsideTemp_Get(param_1 + 0x90);
  log_begin(0xf,8);
  log_printf("OAT calc fcn val: in %i\n",(int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1d)) >> 3);
  if (*(char *)(param_1 + 0x7c) == '\0') {
    if (*(short *)(param_1 + 0x70) < iVar2) {
      uVar4 = CInputSpeed_Get(param_1 + 0x88);
      if (*(char *)(param_1 + 0x75) == '\x01') {
        if ((uVar4 < 10000) || ((uVar4 < 0x32c9 && (oat_moving == 0)))) {
          oat_moving = 0;
          eeprom_read(DAT_ram_000d035f,&bStack_11,1);
          oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        else if ((13000 < uVar4) || ((9999 < uVar4 && (oat_moving == 1)))) {
          oat_moving = 1;
          if (uVar1 < oat_hold_end) {
            *(undefined4 *)(param_1 + 0x6c) = 4;
          }
          else if (uVar4 < 60000) {
            *(undefined4 *)(param_1 + 0x6c) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x6c) = 2;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 2;
      }
    }
    else {
      if (*(char *)(param_1 + 0x7d) == '\0') {
        *(undefined4 *)(param_1 + 0x6c) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 5;
      }
      eeprom_read(DAT_ram_000d035f,&bStack_11,1);
      oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    }
    iVar2 = OAT_Filter(param_1,iVar2);
    *(short *)(param_1 + 0x70) = (short)iVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(short *)(param_1 + 0x70) = (short)iVar2;
    uVar3 = int_to_float(iVar2 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    eeprom_read(DAT_ram_000d035f,&bStack_11,1);
    oat_hold_end = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  log_begin(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()---\n");
  return (int)(short)iVar2;
}


/* ---- disassembly ----
ram:0007562e  addi -0x14,sp,sp
ram:00075632  st.w lp,0x10[sp]
ram:00075636  st.w r27,0xc[sp]
ram:0007563a  st.w r28,0x8[sp]
ram:0007563e  st.w r29,0x4[sp]
ram:00075642  mov r6,r29
ram:00075644  mov 0xf,r6
ram:00075646  movea 0x20,r0,r7
ram:0007564a  jarl 0x0002e1d6,lp
ram:0007564e  mov 0xcfd60,r6
ram:00075654  jarl 0x0002e21e,lp
ram:00075658  movhi 0x10d,r0,r27
ram:0007565c  ld.w 0x3fac[r27],r27
ram:00075660  movea 0x90,r29,r6
ram:00075664  jarl 0x0007a2b6,lp
ram:00075668  mov r10,r28
ram:0007566a  mov 0xf,r6
ram:0007566c  mov 0x8,r7
ram:0007566e  jarl 0x0002e1d6,lp
ram:00075672  mov r28,r10
ram:00075674  mov r10,r17
ram:00075676  sar 0x1f,r17
ram:00075678  mov r17,r16
ram:0007567a  shr 0x1d,r16
ram:0007567c  mov r10,r15
ram:0007567e  add r16,r15
ram:00075680  mov r15,r14
ram:00075682  sar 0x3,r14
ram:00075684  mov r14,r7
ram:00075686  mov 0xcfda8,r6
ram:0007568c  jarl 0x0002e21e,lp
ram:00075690  ld.bu 0x7c[r29],r13
ram:00075694  cmp r0,r13
ram:00075696  be 0x00075708
ram:00075698  st.b r0,0x7c[r29]
ram:0007569c  st.h r28,0x70[r29]
ram:000756a0  mov r28,r11
ram:000756a2  shl 0x6,r11
ram:000756a4  mov r11,r6
ram:000756a6  jarl 0x000b9224,lp
ram:000756aa  st.w r10,0x78[r29]
ram:000756ae  movhi 0xd,r0,r12
ram:000756b2  ld.bu 0x35f[r12],r12
ram:000756b6  mov r12,r11
ram:000756b8  mov r11,r6
ram:000756ba  movea 0x3,sp,r7
ram:000756be  mov 0x1,r8
ram:000756c0  jarl 0x00069348,lp
ram:000756c4  ld.bu 0x3[sp],r17
ram:000756c8  mulhi 0x3e8,r17,r10
ram:000756cc  movea 0x3e8,r0,r14
ram:000756d0  mov r14,r15
ram:000756d2  mul r10,r15,r0
ram:000756d6  mov r15,r16
ram:000756d8  addi 0x3e7,r16,r13
ram:000756dc  movea 0x3e8,r0,r11
ram:000756e0  mov r13,r10
ram:000756e2  divh r11,r10
ram:000756e4  mov r10,r12
ram:000756e6  movhi 0x10b,r0,r1
ram:000756ea  st.w r12,0x4e08[r1]
ram:000756ee  movhi 0x10b,r0,r19
ram:000756f2  ld.w 0x4e08[r19],r19
ram:000756f6  add r27,r19
ram:000756f8  movhi 0x10b,r0,r1
ram:000756fc  st.w r19,0x4e08[r1]
ram:00075700  st.w r0,0x6c[r29]
ram:00075704  jr 0x0007586a
ram:00075708  LAB_ram_00075708: mov r28,r17
ram:0007570a  ld.h 0x70[r29],r16
ram:0007570e  cmp r16,r17
ram:00075710  ble 0x000757f2
ram:00075712  movea 0x88,r29,r6
ram:00075716  jarl 0x0007a050,lp
ram:0007571a  ld.bu 0x75[r29],r15
ram:0007571e  cmp 0x1,r15
ram:00075720  bne 0x000757ea
ram:00075722  addi -0x2710,r10,r0
ram:00075726  bnc 0x0007573a
ram:00075728  addi -0x32c9,r10,r0
ram:0007572c  bc 0x0007579c
ram:0007572e  movhi 0x108,r0,r19
ram:00075732  ld.w 0x2794[r19],r19
ram:00075736  cmp r0,r19
ram:00075738  bne 0x0007579c
ram:0007573a  LAB_ram_0007573a: mov 0x0,r19
ram:0007573c  movhi 0x108,r0,r1
ram:00075740  st.w r19,0x2794[r1]
ram:00075744  movhi 0xd,r0,r14
ram:00075748  ld.bu 0x35f[r14],r14
ram:0007574c  mov r14,r13
ram:0007574e  mov r13,r6
ram:00075750  movea 0x3,sp,r7
ram:00075754  mov 0x1,r8
ram:00075756  jarl 0x00069348,lp
ram:0007575a  ld.bu 0x3[sp],r11
ram:0007575e  mulhi 0x3e8,r11,r12
ram:00075762  movea 0x3e8,r0,r16
ram:00075766  mov r16,r17
ram:00075768  mul r12,r17,r0
ram:0007576c  mov r17,r10
ram:0007576e  addi 0x3e7,r10,r15
ram:00075772  movea 0x3e8,r0,r13
ram:00075776  mov r15,r12
ram:00075778  divh r13,r12
ram:0007577a  mov r12,r14
ram:0007577c  movhi 0x10b,r0,r1
ram:00075780  st.w r14,0x4e08[r1]
ram:00075784  movhi 0x10b,r0,r19
ram:00075788  ld.w 0x4e08[r19],r19
ram:0007578c  add r27,r19
ram:0007578e  movhi 0x10b,r0,r1
ram:00075792  st.w r19,0x4e08[r1]
ram:00075796  st.w r0,0x6c[r29]
ram:0007579a  br 0x0007585a
ram:0007579c  LAB_ram_0007579c: addi -0x32c9,r10,r0
ram:000757a0  bc 0x000757b4
ram:000757a2  addi -0x2710,r10,r0
ram:000757a6  bnc 0x0007585a
ram:000757a8  movhi 0x108,r0,r19
ram:000757ac  ld.w 0x2794[r19],r19
ram:000757b0  cmp 0x1,r19
ram:000757b2  bne 0x0007585a
ram:000757b4  LAB_ram_000757b4: mov 0x1,r19
ram:000757b6  movhi 0x108,r0,r1
ram:000757ba  st.w r19,0x2794[r1]
ram:000757be  movhi 0x10b,r0,r18
ram:000757c2  ld.w 0x4e08[r18],r18
ram:000757c6  cmp r18,r27
ram:000757c8  bc 0x000757e2
ram:000757ca  ori 0xea60,r0,r11
ram:000757ce  cmp r11,r10
ram:000757d0  bnc 0x000757da
ram:000757d2  mov 0x1,r10
ram:000757d4  st.w r10,0x6c[r29]
ram:000757d8  br 0x0007585a
ram:000757da  LAB_ram_000757da: mov 0x2,r17
ram:000757dc  st.w r17,0x6c[r29]
ram:000757e0  br 0x0007585a
ram:000757e2  LAB_ram_000757e2: mov 0x4,r16
ram:000757e4  st.w r16,0x6c[r29]
ram:000757e8  br 0x0007585a
ram:000757ea  LAB_ram_000757ea: mov 0x2,r15
ram:000757ec  st.w r15,0x6c[r29]
ram:000757f0  br 0x0007585a
ram:000757f2  LAB_ram_000757f2: ld.bu 0x7d[r29],r14
ram:000757f6  cmp r0,r14
ram:000757f8  be 0x00075802
ram:000757fa  mov 0x5,r13
ram:000757fc  st.w r13,0x6c[r29]
ram:00075800  br 0x00075808
ram:00075802  LAB_ram_00075802: mov 0x3,r12
ram:00075804  st.w r12,0x6c[r29]
ram:00075808  LAB_ram_00075808: movhi 0xd,r0,r11
ram:0007580c  ld.bu 0x35f[r11],r11
ram:00075810  mov r11,r10
ram:00075812  mov r10,r6
ram:00075814  movea 0x3,sp,r7
ram:00075818  mov 0x1,r8
ram:0007581a  jarl 0x00069348,lp
ram:0007581e  ld.bu 0x3[sp],r16
ram:00075822  mulhi 0x3e8,r16,r17
ram:00075826  movea 0x3e8,r0,r13
ram:0007582a  mov r13,r14
ram:0007582c  mul r17,r14,r0
ram:00075830  mov r14,r15
ram:00075832  addi 0x3e7,r15,r12
ram:00075836  movea 0x3e8,r0,r10
ram:0007583a  mov r12,r17
ram:0007583c  divh r10,r17
ram:0007583e  mov r17,r11
ram:00075840  movhi 0x10b,r0,r1
ram:00075844  st.w r11,0x4e08[r1]
ram:00075848  movhi 0x10b,r0,r19
ram:0007584c  ld.w 0x4e08[r19],r19
ram:00075850  add r27,r19
ram:00075852  movhi 0x10b,r0,r1
ram:00075856  st.w r19,0x4e08[r1]
ram:0007585a  LAB_ram_0007585a: mov r29,r6
ram:0007585c  mov r28,r16
ram:0007585e  mov r16,r7
ram:00075860  jarl 0x00076142,lp
ram:00075864  mov r10,r28
ram:00075866  st.h r28,0x70[r29]
ram:0007586a  LAB_ram_0007586a: mov 0xf,r6
ram:0007586c  movea 0x20,r0,r7
ram:00075870  jarl 0x0002e1d6,lp
ram:00075874  mov 0xcfd84,r6
ram:0007587a  jarl 0x0002e21e,lp
ram:0007587e  mov r28,r15
ram:00075880  mov r15,r11
ram:00075882  sxh r11
ram:00075884  mov r11,r10
ram:00075886  ld.w 0x10[sp],lp
ram:0007588a  ld.w 0x4[sp],r29
ram:0007588e  ld.w 0x8[sp],r28
ram:00075892  ld.w 0xc[sp],r27
ram:00075896  addi 0x14,sp,sp
ram:0007589a  jmp [lp]
*/
