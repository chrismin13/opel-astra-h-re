// OAT_WriteSnapshotValues @ ram:000763e8  (384 bytes)

/* Stores the same, every second */

void OAT_WriteSnapshotValues(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  log_begin(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()+++\n");
  iVar1 = rtc_ram_write(DAT_ram_000d13b8,param_1 + 0x70,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d13b9,param_1 + 0x74,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d13ba,param_1 + 0x75,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d13bb,param_1 + 0x76,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d13bc,param_1 + 0x82,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_alarmId failed");
  }
  uStack_a = OAT_Checksum(param_1);
  iVar1 = rtc_ram_write(DAT_ram_000d13bd,&uStack_a,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write checksum failed");
  }
  log_begin(0xf,8);
  log_printf("OAT: %i, state: %i, flag: %x, tcidx: %i, chkSum: %x\n",
             (int)((int)*(short *)(param_1 + 0x70) +
                  ((uint)((int)*(short *)(param_1 + 0x70) >> 0x1f) >> 0x1d)) >> 3,
             *(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x76),
             *(undefined4 *)(param_1 + 0x6c),uStack_a);
  log_begin(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:000763e8  addi -0x14,sp,sp
ram:000763ec  st.w lp,0x10[sp]
ram:000763f0  st.w r29,0xc[sp]
ram:000763f4  mov r6,r29
ram:000763f6  mov 0xf,r6
ram:000763f8  movea 0x20,r0,r7
ram:000763fc  jarl 0x0002e1e8,lp
ram:00076400  mov 0xd107c,r6
ram:00076406  jarl 0x0002e230,lp
ram:0007640a  movhi 0xd,r0,r17
ram:0007640e  ld.bu 0x13b8[r17],r17
ram:00076412  mov r17,r16
ram:00076414  mov r16,r6
ram:00076416  movea 0x70,r29,r7
ram:0007641a  mov 0x2,r8
ram:0007641c  jarl 0x000a70f6,lp
ram:00076420  cmp r0,r10
ram:00076422  bne 0x00076432
ram:00076424  mov r29,r6
ram:00076426  mov 0x1,r7
ram:00076428  mov 0xd109c,r8
ram:0007642e  jarl 0x0006fa14,lp
ram:00076432  LAB_ram_00076432: movhi 0xd,r0,r15
ram:00076436  ld.bu 0x13b9[r15],r15
ram:0007643a  mov r15,r14
ram:0007643c  mov r14,r6
ram:0007643e  movea 0x74,r29,r7
ram:00076442  mov 0x1,r8
ram:00076444  jarl 0x000a70f6,lp
ram:00076448  cmp r0,r10
ram:0007644a  bne 0x0007645a
ram:0007644c  mov r29,r6
ram:0007644e  mov 0x1,r7
ram:00076450  mov 0xd10c8,r8
ram:00076456  jarl 0x0006fa14,lp
ram:0007645a  LAB_ram_0007645a: movhi 0xd,r0,r13
ram:0007645e  ld.bu 0x13ba[r13],r13
ram:00076462  mov r13,r12
ram:00076464  mov r12,r6
ram:00076466  movea 0x75,r29,r7
ram:0007646a  mov 0x1,r8
ram:0007646c  jarl 0x000a70f6,lp
ram:00076470  cmp r0,r10
ram:00076472  bne 0x00076482
ram:00076474  mov r29,r6
ram:00076476  mov 0x1,r7
ram:00076478  mov 0xd1014,r8
ram:0007647e  jarl 0x0006fa14,lp
ram:00076482  LAB_ram_00076482: movhi 0xd,r0,r11
ram:00076486  ld.bu 0x13bb[r11],r11
ram:0007648a  mov r11,r10
ram:0007648c  mov r10,r6
ram:0007648e  movea 0x76,r29,r7
ram:00076492  mov 0x1,r8
ram:00076494  jarl 0x000a70f6,lp
ram:00076498  cmp r0,r10
ram:0007649a  bne 0x000764aa
ram:0007649c  mov r29,r6
ram:0007649e  mov 0x1,r7
ram:000764a0  mov 0xd103c,r8
ram:000764a6  jarl 0x0006fa14,lp
ram:000764aa  LAB_ram_000764aa: movhi 0xd,r0,r17
ram:000764ae  ld.bu 0x13bc[r17],r17
ram:000764b2  mov r17,r16
ram:000764b4  mov r16,r6
ram:000764b6  movea 0x82,r29,r7
ram:000764ba  mov 0x1,r8
ram:000764bc  jarl 0x000a70f6,lp
ram:000764c0  cmp r0,r10
ram:000764c2  bne 0x000764d2
ram:000764c4  mov r29,r6
ram:000764c6  mov 0x1,r7
ram:000764c8  mov 0xd10f0,r8
ram:000764ce  jarl 0x0006fa14,lp
ram:000764d2  LAB_ram_000764d2: mov r29,r6
ram:000764d4  jarl 0x00076b1e,lp
ram:000764d8  st.h r10,0xa[sp]
ram:000764dc  movhi 0xd,r0,r15
ram:000764e0  ld.bu 0x13bd[r15],r15
ram:000764e4  mov r15,r14
ram:000764e6  mov r14,r6
ram:000764e8  movea 0xa,sp,r7
ram:000764ec  mov 0x2,r8
ram:000764ee  jarl 0x000a70f6,lp
ram:000764f2  cmp r0,r10
ram:000764f4  bne 0x00076504
ram:000764f6  mov r29,r6
ram:000764f8  mov 0x1,r7
ram:000764fa  mov 0xd1060,r8
ram:00076500  jarl 0x0006fa14,lp
ram:00076504  LAB_ram_00076504: mov 0xf,r6
ram:00076506  mov 0x8,r7
ram:00076508  jarl 0x0002e1e8,lp
ram:0007650c  ld.h 0x70[r29],r10
ram:00076510  mov r10,r13
ram:00076512  sar 0x1f,r13
ram:00076514  mov r13,r12
ram:00076516  shr 0x1d,r12
ram:00076518  mov r10,r11
ram:0007651a  add r12,r11
ram:0007651c  mov r11,r10
ram:0007651e  sar 0x3,r10
ram:00076520  mov r10,r7
ram:00076522  ld.w 0x30[r29],r8
ram:00076526  ld.bu 0x76[r29],r17
ram:0007652a  mov r17,r9
ram:0007652c  ld.w 0x6c[r29],r16
ram:00076530  st.w r16,0x0[sp]
ram:00076534  ld.hu 0xa[sp],r15
ram:00076538  st.w r15,0x4[sp]
ram:0007653c  mov 0xd110c,r6
ram:00076542  jarl 0x0002e230,lp
ram:00076546  mov 0xf,r6
ram:00076548  movea 0x20,r0,r7
ram:0007654c  jarl 0x0002e1e8,lp
ram:00076550  mov 0xd1144,r6
ram:00076556  jarl 0x0002e230,lp
ram:0007655a  ld.w 0x10[sp],lp
ram:0007655e  ld.w 0xc[sp],r29
ram:00076562  addi 0x14,sp,sp
ram:00076566  jmp [lp]
*/
