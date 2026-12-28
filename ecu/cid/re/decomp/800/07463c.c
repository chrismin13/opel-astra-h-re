// IC_DpidRequest @ ram:0007463c  (448 bytes)

/* DPID 0E and 10 */

void IC_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined2 uStack_16;
  
  log_begin(0xf,0x20);
  log_printf("IC::DpidRequest()+++\n");
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0xe) {
      CInputSpeed_DpidRequest(param_1 + 200,0xe,param_3);
    }
    else if (param_2 == 0x10) {
      if ((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
          (*(int *)(param_1 + 0x30) == 7)) ||
         (((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)) ||
          ((iVar1 = CBcFunction_IsBcEnabled(param_1), iVar1 == 0 || (*(int *)(param_1 + 0x30) == 8))
          )))) {
        *param_3 = 0;
        param_3[1] = 0;
      }
      else {
        uStack_16 = IC_CalculateFunctionValue(param_1);
        IC_LimitValue(param_1,&uStack_16);
        *param_3 = (char)uStack_16;
        param_3[1] = (char)((ushort)uStack_16 >> 8);
      }
      iVar1 = CInputFuelCutOff_IsActive(param_1 + 0xf8);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xfe;
      }
      else {
        param_3[6] = param_3[6] | 1;
      }
      if (*(int *)(param_1 + 0xd0) == 1) {
        param_3[6] = param_3[6] | 2;
      }
      else {
        param_3[6] = param_3[6] & 0xfd;
      }
      iVar1 = CInputParticleFilter_IsActive(param_1 + 0x100);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xbf;
      }
      else {
        param_3[6] = param_3[6] | 0x40;
      }
    }
    else {
      log_begin(0xf,2);
      log_printf("IC: Unknown DPID id!\n");
    }
  }
  log_begin(0xf,0x20);
  log_printf("IC::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:0007463c  addi -0x18,sp,sp
ram:00074640  st.w lp,0x14[sp]
ram:00074644  st.w r26,0x10[sp]
ram:00074648  st.w r27,0xc[sp]
ram:0007464c  st.w r28,0x8[sp]
ram:00074650  st.w r29,0x4[sp]
ram:00074654  mov r6,r28
ram:00074656  mov r7,r26
ram:00074658  mov r8,r29
ram:0007465a  mov 0xf,r6
ram:0007465c  movea 0x20,r0,r7
ram:00074660  jarl 0x0002e1d6,lp
ram:00074664  mov 0xcf754,r6
ram:0007466a  jarl 0x0002e21e,lp
ram:0007466e  mov 0x1,r27
ram:00074670  cmp r0,r29
ram:00074672  bne 0x00074678
ram:00074674  jr 0x000747ce
ram:00074678  LAB_ram_00074678: mov r26,r10
ram:0007467a  cmp 0xe,r10
ram:0007467c  bne 0x00074682
ram:0007467e  jr 0x000747ae
ram:00074682  LAB_ram_00074682: movea 0x10,r0,r18
ram:00074686  cmp r18,r10
ram:00074688  be 0x0007468e
ram:0007468a  jr 0x000747bc
ram:0007468e  LAB_ram_0007468e: ld.w 0x30[r28],r17
ram:00074692  cmp 0x4,r17
ram:00074694  be 0x000746c8
ram:00074696  ld.w 0x30[r28],r16
ram:0007469a  cmp 0x5,r16
ram:0007469c  be 0x000746c8
ram:0007469e  ld.w 0x30[r28],r15
ram:000746a2  cmp 0x7,r15
ram:000746a4  be 0x000746c8
ram:000746a6  ld.w 0x30[r28],r14
ram:000746aa  cmp r0,r14
ram:000746ac  be 0x000746c8
ram:000746ae  ld.w 0x30[r28],r13
ram:000746b2  cmp 0x1,r13
ram:000746b4  be 0x000746c8
ram:000746b6  mov r28,r6
ram:000746b8  jarl 0x0006f800,lp
ram:000746bc  cmp r0,r10
ram:000746be  be 0x000746c8
ram:000746c0  ld.w 0x30[r28],r12
ram:000746c4  cmp 0x8,r12
ram:000746c6  bne 0x000746d6
ram:000746c8  LAB_ram_000746c8: st.b r0,0x0[r29]
ram:000746cc  addi 0x1,r29,r11
ram:000746d0  st.b r0,0x0[r11]
ram:000746d4  br 0x00074712
ram:000746d6  LAB_ram_000746d6: mov r28,r6
ram:000746d8  jarl 0x0007436e,lp
ram:000746dc  st.h r10,0x2[sp]
ram:000746e0  mov r28,r6
ram:000746e2  movea 0x2,sp,r7
ram:000746e6  jarl 0x00074cc0,lp
ram:000746ea  ld.hu 0x2[sp],r10
ram:000746ee  andi 0xff,r10,r17
ram:000746f2  mov r17,r16
ram:000746f4  zxb r16
ram:000746f6  st.b r16,0x0[r29]
ram:000746fa  addi 0x1,r29,r15
ram:000746fe  ld.hu 0x2[sp],r14
ram:00074702  mov r14,r13
ram:00074704  sar 0x8,r13
ram:00074706  andi 0xff,r13,r12
ram:0007470a  mov r12,r11
ram:0007470c  zxb r11
ram:0007470e  st.b r11,0x0[r15]
ram:00074712  LAB_ram_00074712: mov 0x1,r27
ram:00074714  movea 0xf8,r28,r6
ram:00074718  jarl 0x0007a1d4,lp
ram:0007471c  cmp r0,r10
ram:0007471e  be 0x00074734
ram:00074720  mov r27,r10
ram:00074722  mov r10,r17
ram:00074724  addi 0x6,r29,r16
ram:00074728  ld.bu 0x0[r16],r15
ram:0007472c  or r17,r15
ram:0007472e  st.b r15,0x0[r16]
ram:00074732  br 0x00074746
ram:00074734  LAB_ram_00074734: mov r27,r14
ram:00074736  not r14,r13
ram:00074738  addi 0x6,r29,r12
ram:0007473c  ld.bu 0x0[r12],r11
ram:00074740  and r13,r11
ram:00074742  st.b r11,0x0[r12]
ram:00074746  LAB_ram_00074746: mov 0x2,r27
ram:00074748  ld.w 0xd0[r28],r10
ram:0007474c  cmp 0x1,r10
ram:0007474e  bne 0x00074764
ram:00074750  mov r27,r17
ram:00074752  mov r17,r16
ram:00074754  addi 0x6,r29,r15
ram:00074758  ld.bu 0x0[r15],r14
ram:0007475c  or r16,r14
ram:0007475e  st.b r14,0x0[r15]
ram:00074762  br 0x00074776
ram:00074764  LAB_ram_00074764: mov r27,r13
ram:00074766  not r13,r12
ram:00074768  addi 0x6,r29,r11
ram:0007476c  ld.bu 0x0[r11],r10
ram:00074770  and r12,r10
ram:00074772  st.b r10,0x0[r11]
ram:00074776  LAB_ram_00074776: movea 0x40,r0,r27
ram:0007477a  movea 0x100,r28,r6
ram:0007477e  jarl 0x0007a278,lp
ram:00074782  cmp r0,r10
ram:00074784  be 0x0007479a
ram:00074786  mov r27,r17
ram:00074788  mov r17,r16
ram:0007478a  addi 0x6,r29,r15
ram:0007478e  ld.bu 0x0[r15],r14
ram:00074792  or r16,r14
ram:00074794  st.b r14,0x0[r15]
ram:00074798  br 0x000747ce
ram:0007479a  LAB_ram_0007479a: mov r27,r13
ram:0007479c  not r13,r12
ram:0007479e  addi 0x6,r29,r11
ram:000747a2  ld.bu 0x0[r11],r10
ram:000747a6  and r12,r10
ram:000747a8  st.b r10,0x0[r11]
ram:000747ac  br 0x000747ce
ram:000747ae  LAB_ram_000747ae: movea 0xc8,r28,r6
ram:000747b2  mov r26,r7
ram:000747b4  mov r29,r8
ram:000747b6  jarl 0x0007a0c6,lp
ram:000747ba  br 0x000747ce
ram:000747bc  LAB_ram_000747bc: mov 0xf,r6
ram:000747be  mov 0x2,r7
ram:000747c0  jarl 0x0002e1d6,lp
ram:000747c4  mov 0xcf76c,r6
ram:000747ca  jarl 0x0002e21e,lp
ram:000747ce  LAB_ram_000747ce: mov 0xf,r6
ram:000747d0  movea 0x20,r0,r7
ram:000747d4  jarl 0x0002e1d6,lp
ram:000747d8  mov 0xcf784,r6
ram:000747de  jarl 0x0002e21e,lp
ram:000747e2  ld.w 0x14[sp],lp
ram:000747e6  ld.w 0x4[sp],r29
ram:000747ea  ld.w 0x8[sp],r28
ram:000747ee  ld.w 0xc[sp],r27
ram:000747f2  ld.w 0x10[sp],r26
ram:000747f6  addi 0x18,sp,sp
ram:000747fa  jmp [lp]
*/
