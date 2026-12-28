// alarm_register @ ram:00039632  (532 bytes)

/* (alarm, parameter, task) Up to 10 per task */

void alarm_register(int param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = 0;
  do {
    uVar5 = DAT_ram_000c0628;
    uVar4 = DAT_ram_000c0624;
    uVar3 = DAT_ram_000c0620;
    uVar2 = DAT_ram_000c061c;
    uVar1 = DAT_ram_000c0618;
    if (*(int *)(&DAT_ram_01087458 + uVar7 * 4 + param_3 * 0x144) == 0) {
      puVar6 = (undefined4 *)(uVar7 * 0x18 + param_3 * 0x144 + 0x1087368);
      *puVar6 = DAT_ram_000c0614;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar3;
      puVar6[4] = uVar4;
      puVar6[5] = uVar5;
      *(uint *)(&DAT_ram_01087458 + uVar7 * 4 + param_3 * 0x144) =
           uVar7 * 0x18 + param_3 * 0x144 + 0x1087368;
      *(int *)(&DAT_ram_01087480 + uVar7 * 4 + param_3 * 0x144) = param_1;
      alarm_set_param(*(undefined4 *)(&DAT_ram_01087458 + uVar7 * 4 + param_3 * 0x144),param_2);
      return;
    }
    if (*(int *)(&DAT_ram_01087480 + uVar7 * 4 + param_3 * 0x144) == param_1) {
      log_begin_module(DAT_ram_010848c0,1);
      log_printf("Alarm %s already registered for task %d","MSG_INVALID" + (short)param_1 * 0x32,
                 param_3);
    }
    uVar7 = uVar7 + 1 & 0xffff;
  } while (uVar7 < 10);
  log_begin_module(DAT_ram_010848c0,1);
  log_printf("No free alarm slots!\n");
  return;
}


/* ---- disassembly ----
ram:00039632  addi -0x2c,sp,sp
ram:00039636  st.w lp,0x28[sp]
ram:0003963a  st.w r26,0x24[sp]
ram:0003963e  st.w r27,0x20[sp]
ram:00039642  st.w r28,0x1c[sp]
ram:00039646  st.w r29,0x18[sp]
ram:0003964a  mov r6,r27
ram:0003964c  mov r7,r26
ram:0003964e  mov r8,r28
ram:00039650  mov 0x0,r29
ram:00039652  LAB_ram_00039652: mov r28,r17
ram:00039654  sxh r17
ram:00039656  mulhi 0x144,r17,r16
ram:0003965a  mov 0x1087364,r14
ram:00039660  mov r16,r15
ram:00039662  add r14,r15
ram:00039664  mov r29,r12
ram:00039666  shl 0x2,r12
ram:00039668  mov r12,r13
ram:0003966a  movea 0xf4,r15,r10
ram:0003966e  mov r13,r11
ram:00039670  add r10,r11
ram:00039672  ld.w 0x0[r11],r17
ram:00039676  cmp r0,r17
ram:00039678  be 0x0003967e
ram:0003967a  jr 0x000397a6
ram:0003967e  LAB_ram_0003967e: mov 0xc0614,r16
ram:00039684  movea 0x0,sp,r15
ram:00039688  ld.w 0x0[r16],r14
ram:0003968c  st.w r14,0x0[r15]
ram:00039690  ld.w 0x4[r16],r13
ram:00039694  st.w r13,0x4[r15]
ram:00039698  ld.w 0x8[r16],r12
ram:0003969c  st.w r12,0x8[r15]
ram:000396a0  ld.w 0xc[r16],r11
ram:000396a4  st.w r11,0xc[r15]
ram:000396a8  ld.w 0x10[r16],r10
ram:000396ac  st.w r10,0x10[r15]
ram:000396b0  ld.w 0x14[r16],r17
ram:000396b4  st.w r17,0x14[r15]
ram:000396b8  mov r28,r16
ram:000396ba  sxh r16
ram:000396bc  mulhi 0x144,r16,r15
ram:000396c0  mov 0x1087364,r13
ram:000396c6  mov r15,r14
ram:000396c8  add r13,r14
ram:000396ca  mov r29,r11
ram:000396cc  mul 0x18,r11,r0
ram:000396d0  mov r11,r12
ram:000396d2  movea 0x4,r14,r17
ram:000396d6  mov r12,r10
ram:000396d8  add r17,r10
ram:000396da  movea 0x0,sp,r16
ram:000396de  mov r10,r15
ram:000396e0  ld.w 0x0[r16],r14
ram:000396e4  st.w r14,0x0[r15]
ram:000396e8  ld.w 0x4[r16],r13
ram:000396ec  st.w r13,0x4[r15]
ram:000396f0  ld.w 0x8[r16],r12
ram:000396f4  st.w r12,0x8[r15]
ram:000396f8  ld.w 0xc[r16],r11
ram:000396fc  st.w r11,0xc[r15]
ram:00039700  ld.w 0x10[r16],r17
ram:00039704  st.w r17,0x10[r15]
ram:00039708  ld.w 0x14[r16],r10
ram:0003970c  st.w r10,0x14[r15]
ram:00039710  mov r28,r16
ram:00039712  sxh r16
ram:00039714  mulhi 0x144,r16,r15
ram:00039718  mov 0x1087364,r13
ram:0003971e  mov r15,r14
ram:00039720  add r13,r14
ram:00039722  mov r29,r11
ram:00039724  shl 0x2,r11
ram:00039726  mov r11,r12
ram:00039728  movea 0xf4,r14,r17
ram:0003972c  mov r12,r10
ram:0003972e  add r17,r10
ram:00039730  mov r28,r16
ram:00039732  sxh r16
ram:00039734  mulhi 0x144,r16,r15
ram:00039738  mov 0x1087364,r13
ram:0003973e  mov r15,r14
ram:00039740  add r13,r14
ram:00039742  mov r29,r11
ram:00039744  mul 0x18,r11,r0
ram:00039748  mov r11,r12
ram:0003974a  movea 0x4,r14,r16
ram:0003974e  mov r12,r17
ram:00039750  add r16,r17
ram:00039752  st.w r17,0x0[r10]
ram:00039756  mov r28,r15
ram:00039758  sxh r15
ram:0003975a  mulhi 0x144,r15,r14
ram:0003975e  mov 0x1087364,r12
ram:00039764  mov r14,r13
ram:00039766  add r12,r13
ram:00039768  mov r29,r10
ram:0003976a  shl 0x2,r10
ram:0003976c  mov r10,r11
ram:0003976e  movea 0x11c,r13,r16
ram:00039772  mov r11,r17
ram:00039774  add r16,r17
ram:00039776  st.w r27,0x0[r17]
ram:0003977a  mov r28,r15
ram:0003977c  sxh r15
ram:0003977e  mulhi 0x144,r15,r14
ram:00039782  mov 0x1087364,r12
ram:00039788  mov r14,r13
ram:0003978a  add r12,r13
ram:0003978c  mov r29,r10
ram:0003978e  shl 0x2,r10
ram:00039790  mov r10,r11
ram:00039792  movea 0xf4,r13,r16
ram:00039796  mov r11,r17
ram:00039798  add r16,r17
ram:0003979a  ld.w 0x0[r17],r6
ram:0003979e  mov r26,r7
ram:000397a0  jarl 0x0003814a,lp
ram:000397a4  br 0x0003982c
ram:000397a6  LAB_ram_000397a6: mov r28,r15
ram:000397a8  sxh r15
ram:000397aa  mulhi 0x144,r15,r14
ram:000397ae  mov 0x1087364,r12
ram:000397b4  mov r14,r13
ram:000397b6  add r12,r13
ram:000397b8  mov r29,r10
ram:000397ba  shl 0x2,r10
ram:000397bc  mov r10,r11
ram:000397be  movea 0x11c,r13,r16
ram:000397c2  mov r11,r17
ram:000397c4  add r16,r17
ram:000397c6  ld.w 0x0[r17],r15
ram:000397ca  cmp r27,r15
ram:000397cc  bne 0x00039806
ram:000397ce  movhi 0x108,r0,r6
ram:000397d2  ld.w 0x48c0[r6],r6
ram:000397d6  mov 0x1,r7
ram:000397d8  jarl 0x0002e1c2,lp
ram:000397dc  mov r27,r14
ram:000397de  zxh r14
ram:000397e0  mov r14,r13
ram:000397e2  sxh r13
ram:000397e4  mulhi 0x32,r13,r12
ram:000397e8  mov 0xc08d4,r10
ram:000397ee  mov r12,r11
ram:000397f0  add r10,r11
ram:000397f2  mov r11,r7
ram:000397f4  mov r28,r17
ram:000397f6  zxh r17
ram:000397f8  mov r17,r16
ram:000397fa  mov r16,r8
ram:000397fc  mov 0xc062c,r6
ram:00039802  jarl 0x0002e21e,lp
ram:00039806  LAB_ram_00039806: add 0x1,r29
ram:00039808  zxh r29
ram:0003980a  mov r29,r15
ram:0003980c  cmp 0xa,r15
ram:0003980e  bnc 0x00039814
ram:00039810  jr 0x00039652
ram:00039814  LAB_ram_00039814: movhi 0x108,r0,r6
ram:00039818  ld.w 0x48c0[r6],r6
ram:0003981c  mov 0x1,r7
ram:0003981e  jarl 0x0002e1c2,lp
ram:00039822  mov 0xc0654,r6
ram:00039828  jarl 0x0002e21e,lp
ram:0003982c  LAB_ram_0003982c: ld.w 0x28[sp],lp
ram:00039830  ld.w 0x18[sp],r29
ram:00039834  ld.w 0x1c[sp],r28
ram:00039838  ld.w 0x20[sp],r27
ram:0003983c  ld.w 0x24[sp],r26
ram:00039840  addi 0x2c,sp,sp
ram:00039844  jmp [lp]
*/
