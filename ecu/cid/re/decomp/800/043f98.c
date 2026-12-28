// DisplayCtrl_LogTemps @ ram:00043f98  (246 bytes)

/* Log line "Temperatures @" */

void DisplayCtrl_LogTemps(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  uVar1 = DisplayCtrl_GetLcdTemp(param_1);
  uVar2 = DisplayCtrl_GetCorrectedTempC(param_1);
  clock_get_time(&uStack_13,&uStack_12,&uStack_11);
  if (*(int *)(param_1 + 0x1c0) == 0) {
    iVar3 = DisplayCtrl_Instance();
    log_begin_module(*(undefined4 *)(iVar3 + 4),8);
    log_printf("Temperatures @;%d:%d:%d; LCD_TEMP;%d; Temp_Board;%d; TLCD_Average;%d; TLCD_Corrected;%d\n"
               ,uStack_13,uStack_12,uStack_11,(int)*(short *)(param_1 + 0x238),
               (int)*(short *)(param_1 + 0x23c),uVar1,uVar2);
  }
  else {
    iVar3 = DisplayCtrl_Instance();
    log_begin_module(*(undefined4 *)(iVar3 + 4),8);
    log_printf("Temperatures @;%d:%d:%d; Temp_Board;%d; TLCD_Average;%d; TLCD_Corrected;%d\n",
               uStack_13,uStack_12,uStack_11,(int)*(short *)(param_1 + 0x23c),uVar1,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00043f98  addi -0x24,sp,sp
ram:00043f9c  st.w lp,0x20[sp]
ram:00043fa0  st.w r27,0x1c[sp]
ram:00043fa4  st.w r28,0x18[sp]
ram:00043fa8  st.w r29,0x14[sp]
ram:00043fac  mov r6,r29
ram:00043fae  st.b r0,0x11[sp]
ram:00043fb2  st.b r0,0x12[sp]
ram:00043fb6  st.b r0,0x13[sp]
ram:00043fba  mov r29,r6
ram:00043fbc  jarl 0x0004322c,lp
ram:00043fc0  mov r10,r28
ram:00043fc2  mov r29,r6
ram:00043fc4  jarl 0x00043b2a,lp
ram:00043fc8  mov r10,r27
ram:00043fca  movea 0x11,sp,r6
ram:00043fce  movea 0x12,sp,r7
ram:00043fd2  movea 0x13,sp,r8
ram:00043fd6  jarl 0x000a8a10,lp
ram:00043fda  ld.w 0x1c0[r29],r17
ram:00043fde  cmp r0,r17
ram:00043fe0  bne 0x00044032
ram:00043fe2  jarl 0x00041ee2,lp
ram:00043fe6  ld.w 0x4[r10],r6
ram:00043fea  mov 0x8,r7
ram:00043fec  jarl 0x0002e1c2,lp
ram:00043ff0  ld.bu 0x11[sp],r16
ram:00043ff4  mov r16,r7
ram:00043ff6  ld.bu 0x12[sp],r15
ram:00043ffa  mov r15,r8
ram:00043ffc  ld.bu 0x13[sp],r14
ram:00044000  mov r14,r9
ram:00044002  ld.h 0x238[r29],r13
ram:00044006  st.w r13,0x0[sp]
ram:0004400a  movea 0x238,r29,r11
ram:0004400e  addi 0x4,r11,r12
ram:00044012  ld.h 0x0[r12],r10
ram:00044016  st.w r10,0x4[sp]
ram:0004401a  mov r28,r17
ram:0004401c  st.w r17,0x8[sp]
ram:00044020  mov r27,r16
ram:00044022  st.w r16,0xc[sp]
ram:00044026  mov 0xc5be0,r6
ram:0004402c  jarl 0x0002e21e,lp
ram:00044030  br 0x00044078
ram:00044032  LAB_ram_00044032: jarl 0x00041ee2,lp
ram:00044036  ld.w 0x4[r10],r6
ram:0004403a  mov 0x8,r7
ram:0004403c  jarl 0x0002e1c2,lp
ram:00044040  ld.bu 0x11[sp],r15
ram:00044044  mov r15,r7
ram:00044046  ld.bu 0x12[sp],r14
ram:0004404a  mov r14,r8
ram:0004404c  ld.bu 0x13[sp],r13
ram:00044050  mov r13,r9
ram:00044052  movea 0x238,r29,r11
ram:00044056  addi 0x4,r11,r12
ram:0004405a  ld.h 0x0[r12],r10
ram:0004405e  st.w r10,0x0[sp]
ram:00044062  mov r28,r17
ram:00044064  st.w r17,0x4[sp]
ram:00044068  mov r27,r16
ram:0004406a  st.w r16,0x8[sp]
ram:0004406e  mov 0xc5c3c,r6
ram:00044074  jarl 0x0002e21e,lp
ram:00044078  LAB_ram_00044078: ld.w 0x20[sp],lp
ram:0004407c  ld.w 0x14[sp],r29
ram:00044080  ld.w 0x18[sp],r28
ram:00044084  ld.w 0x1c[sp],r27
ram:00044088  addi 0x24,sp,sp
ram:0004408c  jmp [lp]
*/
