// alarm_register @ ram:00039650  (532 bytes)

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
    uVar5 = DAT_ram_000c14f4;
    uVar4 = DAT_ram_000c14f0;
    uVar3 = DAT_ram_000c14ec;
    uVar2 = DAT_ram_000c14e8;
    uVar1 = DAT_ram_000c14e4;
    if (*(int *)(&DAT_ram_01087458 + uVar7 * 4 + param_3 * 0x144) == 0) {
      puVar6 = (undefined4 *)(uVar7 * 0x18 + param_3 * 0x144 + 0x1087368);
      *puVar6 = DAT_ram_000c14e0;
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
ram:00039650  addi -0x2c,sp,sp
ram:00039654  st.w lp,0x28[sp]
ram:00039658  st.w r26,0x24[sp]
ram:0003965c  st.w r27,0x20[sp]
ram:00039660  st.w r28,0x1c[sp]
ram:00039664  st.w r29,0x18[sp]
ram:00039668  mov r6,r27
ram:0003966a  mov r7,r26
ram:0003966c  mov r8,r28
ram:0003966e  mov 0x0,r29
ram:00039670  LAB_ram_00039670: mov r28,r17
ram:00039672  sxh r17
ram:00039674  mulhi 0x144,r17,r16
ram:00039678  mov 0x1087364,r14
ram:0003967e  mov r16,r15
ram:00039680  add r14,r15
ram:00039682  mov r29,r12
ram:00039684  shl 0x2,r12
ram:00039686  mov r12,r13
ram:00039688  movea 0xf4,r15,r10
ram:0003968c  mov r13,r11
ram:0003968e  add r10,r11
ram:00039690  ld.w 0x0[r11],r17
ram:00039694  cmp r0,r17
ram:00039696  be 0x0003969c
ram:00039698  jr 0x000397c4
ram:0003969c  LAB_ram_0003969c: mov 0xc14e0,r16
ram:000396a2  movea 0x0,sp,r15
ram:000396a6  ld.w 0x0[r16],r14
ram:000396aa  st.w r14,0x0[r15]
ram:000396ae  ld.w 0x4[r16],r13
ram:000396b2  st.w r13,0x4[r15]
ram:000396b6  ld.w 0x8[r16],r12
ram:000396ba  st.w r12,0x8[r15]
ram:000396be  ld.w 0xc[r16],r11
ram:000396c2  st.w r11,0xc[r15]
ram:000396c6  ld.w 0x10[r16],r10
ram:000396ca  st.w r10,0x10[r15]
ram:000396ce  ld.w 0x14[r16],r17
ram:000396d2  st.w r17,0x14[r15]
ram:000396d6  mov r28,r16
ram:000396d8  sxh r16
ram:000396da  mulhi 0x144,r16,r15
ram:000396de  mov 0x1087364,r13
ram:000396e4  mov r15,r14
ram:000396e6  add r13,r14
ram:000396e8  mov r29,r11
ram:000396ea  mul 0x18,r11,r0
ram:000396ee  mov r11,r12
ram:000396f0  movea 0x4,r14,r17
ram:000396f4  mov r12,r10
ram:000396f6  add r17,r10
ram:000396f8  movea 0x0,sp,r16
ram:000396fc  mov r10,r15
ram:000396fe  ld.w 0x0[r16],r14
ram:00039702  st.w r14,0x0[r15]
ram:00039706  ld.w 0x4[r16],r13
ram:0003970a  st.w r13,0x4[r15]
ram:0003970e  ld.w 0x8[r16],r12
ram:00039712  st.w r12,0x8[r15]
ram:00039716  ld.w 0xc[r16],r11
ram:0003971a  st.w r11,0xc[r15]
ram:0003971e  ld.w 0x10[r16],r17
ram:00039722  st.w r17,0x10[r15]
ram:00039726  ld.w 0x14[r16],r10
ram:0003972a  st.w r10,0x14[r15]
ram:0003972e  mov r28,r16
ram:00039730  sxh r16
ram:00039732  mulhi 0x144,r16,r15
ram:00039736  mov 0x1087364,r13
ram:0003973c  mov r15,r14
ram:0003973e  add r13,r14
ram:00039740  mov r29,r11
ram:00039742  shl 0x2,r11
ram:00039744  mov r11,r12
ram:00039746  movea 0xf4,r14,r17
ram:0003974a  mov r12,r10
ram:0003974c  add r17,r10
ram:0003974e  mov r28,r16
ram:00039750  sxh r16
ram:00039752  mulhi 0x144,r16,r15
ram:00039756  mov 0x1087364,r13
ram:0003975c  mov r15,r14
ram:0003975e  add r13,r14
ram:00039760  mov r29,r11
ram:00039762  mul 0x18,r11,r0
ram:00039766  mov r11,r12
ram:00039768  movea 0x4,r14,r16
ram:0003976c  mov r12,r17
ram:0003976e  add r16,r17
ram:00039770  st.w r17,0x0[r10]
ram:00039774  mov r28,r15
ram:00039776  sxh r15
ram:00039778  mulhi 0x144,r15,r14
ram:0003977c  mov 0x1087364,r12
ram:00039782  mov r14,r13
ram:00039784  add r12,r13
ram:00039786  mov r29,r10
ram:00039788  shl 0x2,r10
ram:0003978a  mov r10,r11
ram:0003978c  movea 0x11c,r13,r16
ram:00039790  mov r11,r17
ram:00039792  add r16,r17
ram:00039794  st.w r27,0x0[r17]
ram:00039798  mov r28,r15
ram:0003979a  sxh r15
ram:0003979c  mulhi 0x144,r15,r14
ram:000397a0  mov 0x1087364,r12
ram:000397a6  mov r14,r13
ram:000397a8  add r12,r13
ram:000397aa  mov r29,r10
ram:000397ac  shl 0x2,r10
ram:000397ae  mov r10,r11
ram:000397b0  movea 0xf4,r13,r16
ram:000397b4  mov r11,r17
ram:000397b6  add r16,r17
ram:000397b8  ld.w 0x0[r17],r6
ram:000397bc  mov r26,r7
ram:000397be  jarl 0x0003815c,lp
ram:000397c2  br 0x0003984a
ram:000397c4  LAB_ram_000397c4: mov r28,r15
ram:000397c6  sxh r15
ram:000397c8  mulhi 0x144,r15,r14
ram:000397cc  mov 0x1087364,r12
ram:000397d2  mov r14,r13
ram:000397d4  add r12,r13
ram:000397d6  mov r29,r10
ram:000397d8  shl 0x2,r10
ram:000397da  mov r10,r11
ram:000397dc  movea 0x11c,r13,r16
ram:000397e0  mov r11,r17
ram:000397e2  add r16,r17
ram:000397e4  ld.w 0x0[r17],r15
ram:000397e8  cmp r27,r15
ram:000397ea  bne 0x00039824
ram:000397ec  movhi 0x108,r0,r6
ram:000397f0  ld.w 0x48c0[r6],r6
ram:000397f4  mov 0x1,r7
ram:000397f6  jarl 0x0002e1d4,lp
ram:000397fa  mov r27,r14
ram:000397fc  zxh r14
ram:000397fe  mov r14,r13
ram:00039800  sxh r13
ram:00039802  mulhi 0x32,r13,r12
ram:00039806  mov 0xc17a0,r10
ram:0003980c  mov r12,r11
ram:0003980e  add r10,r11
ram:00039810  mov r11,r7
ram:00039812  mov r28,r17
ram:00039814  zxh r17
ram:00039816  mov r17,r16
ram:00039818  mov r16,r8
ram:0003981a  mov 0xc14f8,r6
ram:00039820  jarl 0x0002e230,lp
ram:00039824  LAB_ram_00039824: add 0x1,r29
ram:00039826  zxh r29
ram:00039828  mov r29,r15
ram:0003982a  cmp 0xa,r15
ram:0003982c  bnc 0x00039832
ram:0003982e  jr 0x00039670
ram:00039832  LAB_ram_00039832: movhi 0x108,r0,r6
ram:00039836  ld.w 0x48c0[r6],r6
ram:0003983a  mov 0x1,r7
ram:0003983c  jarl 0x0002e1d4,lp
ram:00039840  mov 0xc1520,r6
ram:00039846  jarl 0x0002e230,lp
ram:0003984a  LAB_ram_0003984a: ld.w 0x28[sp],lp
ram:0003984e  ld.w 0x18[sp],r29
ram:00039852  ld.w 0x1c[sp],r28
ram:00039856  ld.w 0x20[sp],r27
ram:0003985a  ld.w 0x24[sp],r26
ram:0003985e  addi 0x2c,sp,sp
ram:00039862  jmp [lp]
*/
