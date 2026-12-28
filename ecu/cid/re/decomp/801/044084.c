// DisplayCtrl_LogTemps @ ram:00044084  (246 bytes)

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
ram:00044084  addi -0x24,sp,sp
ram:00044088  st.w lp,0x20[sp]
ram:0004408c  st.w r27,0x1c[sp]
ram:00044090  st.w r28,0x18[sp]
ram:00044094  st.w r29,0x14[sp]
ram:00044098  mov r6,r29
ram:0004409a  st.b r0,0x11[sp]
ram:0004409e  st.b r0,0x12[sp]
ram:000440a2  st.b r0,0x13[sp]
ram:000440a6  mov r29,r6
ram:000440a8  jarl 0x00043318,lp
ram:000440ac  mov r10,r28
ram:000440ae  mov r29,r6
ram:000440b0  jarl 0x00043c16,lp
ram:000440b4  mov r10,r27
ram:000440b6  movea 0x11,sp,r6
ram:000440ba  movea 0x12,sp,r7
ram:000440be  movea 0x13,sp,r8
ram:000440c2  jarl 0x000a98c2,lp
ram:000440c6  ld.w 0x1c0[r29],r17
ram:000440ca  cmp r0,r17
ram:000440cc  bne 0x0004411e
ram:000440ce  jarl 0x00041fbc,lp
ram:000440d2  ld.w 0x4[r10],r6
ram:000440d6  mov 0x8,r7
ram:000440d8  jarl 0x0002e1d4,lp
ram:000440dc  ld.bu 0x11[sp],r16
ram:000440e0  mov r16,r7
ram:000440e2  ld.bu 0x12[sp],r15
ram:000440e6  mov r15,r8
ram:000440e8  ld.bu 0x13[sp],r14
ram:000440ec  mov r14,r9
ram:000440ee  ld.h 0x238[r29],r13
ram:000440f2  st.w r13,0x0[sp]
ram:000440f6  movea 0x238,r29,r11
ram:000440fa  addi 0x4,r11,r12
ram:000440fe  ld.h 0x0[r12],r10
ram:00044102  st.w r10,0x4[sp]
ram:00044106  mov r28,r17
ram:00044108  st.w r17,0x8[sp]
ram:0004410c  mov r27,r16
ram:0004410e  st.w r16,0xc[sp]
ram:00044112  mov 0xc6ae4,r6
ram:00044118  jarl 0x0002e230,lp
ram:0004411c  br 0x00044164
ram:0004411e  LAB_ram_0004411e: jarl 0x00041fbc,lp
ram:00044122  ld.w 0x4[r10],r6
ram:00044126  mov 0x8,r7
ram:00044128  jarl 0x0002e1d4,lp
ram:0004412c  ld.bu 0x11[sp],r15
ram:00044130  mov r15,r7
ram:00044132  ld.bu 0x12[sp],r14
ram:00044136  mov r14,r8
ram:00044138  ld.bu 0x13[sp],r13
ram:0004413c  mov r13,r9
ram:0004413e  movea 0x238,r29,r11
ram:00044142  addi 0x4,r11,r12
ram:00044146  ld.h 0x0[r12],r10
ram:0004414a  st.w r10,0x0[sp]
ram:0004414e  mov r28,r17
ram:00044150  st.w r17,0x4[sp]
ram:00044154  mov r27,r16
ram:00044156  st.w r16,0x8[sp]
ram:0004415a  mov 0xc6b40,r6
ram:00044160  jarl 0x0002e230,lp
ram:00044164  LAB_ram_00044164: ld.w 0x20[sp],lp
ram:00044168  ld.w 0x14[sp],r29
ram:0004416c  ld.w 0x18[sp],r28
ram:00044170  ld.w 0x1c[sp],r27
ram:00044174  addi 0x24,sp,sp
ram:00044178  jmp [lp]
*/
