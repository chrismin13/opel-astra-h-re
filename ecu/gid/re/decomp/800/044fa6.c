// FUN_ram_00044fa6 @ ram:00044fa6  (294 bytes)

void FUN_ram_00044fa6(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  short sStack_16;
  
  uStack_19 = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  uVar1 = FUN_ram_00043d7e(param_1);
  uVar2 = FUN_ram_00044adc(param_1);
  FUN_ram_000aaa22(&uStack_19,&uStack_18,&uStack_17);
  uVar3 = FUN_ram_000428d4();
  uVar3 = FUN_ram_00049252(uVar3);
  iVar4 = FUN_ram_00042984();
  FUN_ram_00047c24(iVar4 + 10,&sStack_16);
  iVar4 = FUN_ram_00042984();
  FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  log_printf("Temperatures @;%d:%d:%d; LCD_MASTER_TEMP;%d; LCD_SLAVE_TEMP;%d; TLCD_Average;%d; Heater model;%d; TLCD_Corrected;%d; Temp_LED;%d; Temp_Board;%d; Contrast commanded PWM;%d; Heater status flag;%d\n"
             ,uStack_19,uStack_18,uStack_17,(int)*(short *)(param_1 + 0x128),
             (int)*(short *)(param_1 + 0x12a),uVar1,uVar3,uVar2,(int)*(short *)(param_1 + 0x130),
             (int)*(short *)(param_1 + 300),(int)sStack_16,(undefined1)DAT_ram_0104548c);
  return;
}


/* ---- disassembly ----
ram:00044fa6  addi -0x40,sp,sp
ram:00044faa  st.w lp,0x3c[sp]
ram:00044fae  st.w r26,0x38[sp]
ram:00044fb2  st.w r27,0x34[sp]
ram:00044fb6  st.w r28,0x30[sp]
ram:00044fba  st.w r29,0x2c[sp]
ram:00044fbe  mov r6,r29
ram:00044fc0  st.b r0,0x27[sp]
ram:00044fc4  st.b r0,0x28[sp]
ram:00044fc8  st.b r0,0x29[sp]
ram:00044fcc  mov r29,r6
ram:00044fce  jarl 0x00043d7e,lp
ram:00044fd2  mov r10,r28
ram:00044fd4  mov r29,r6
ram:00044fd6  jarl 0x00044adc,lp
ram:00044fda  mov r10,r27
ram:00044fdc  movea 0x27,sp,r6
ram:00044fe0  movea 0x28,sp,r7
ram:00044fe4  movea 0x29,sp,r8
ram:00044fe8  jarl 0x000aaa22,lp
ram:00044fec  jarl 0x000428d4,lp
ram:00044ff0  mov r10,r6
ram:00044ff2  jarl 0x00049252,lp
ram:00044ff6  mov r10,r26
ram:00044ff8  jarl 0x00042984,lp
ram:00044ffc  movea 0xa,r10,r6
ram:00045000  movea 0x2a,sp,r7
ram:00045004  jarl 0x00047c24,lp
ram:00045008  jarl 0x00042984,lp
ram:0004500c  ld.w 0x4[r10],r6
ram:00045010  mov 0x8,r7
ram:00045012  jarl 0x0002ed06,lp
ram:00045016  movhi 0x104,r0,r17
ram:0004501a  ld.w 0x5470[r17],r17
ram:0004501e  cmp r0,r17
ram:00045020  bne 0x00045036
ram:00045022  mov 0x1,r16
ram:00045024  movhi 0x104,r0,r1
ram:00045028  st.w r16,0x5470[r1]
ram:0004502c  mov 0x1045474,r6
ram:00045032  jarl 0x00042960,lp
ram:00045036  LAB_ram_00045036: mov 0x1045474,lp
ram:0004503c  ld.bu 0x27[sp],r15
ram:00045040  mov r15,r7
ram:00045042  ld.bu 0x28[sp],r14
ram:00045046  mov r14,r8
ram:00045048  ld.bu 0x29[sp],r13
ram:0004504c  mov r13,r9
ram:0004504e  ld.h 0x128[r29],r12
ram:00045052  st.w r12,0x0[sp]
ram:00045056  movea 0x128,r29,r10
ram:0004505a  addi 0x2,r10,r11
ram:0004505e  ld.h 0x0[r11],r17
ram:00045062  st.w r17,0x4[sp]
ram:00045066  mov r28,r16
ram:00045068  st.w r16,0x8[sp]
ram:0004506c  mov r26,r15
ram:0004506e  st.w r15,0xc[sp]
ram:00045072  mov r27,r14
ram:00045074  st.w r14,0x10[sp]
ram:00045078  movea 0x128,r29,r10
ram:0004507c  addi 0x8,r10,r11
ram:00045080  ld.h 0x0[r11],r10
ram:00045084  st.w r10,0x14[sp]
ram:00045088  movea 0x128,r29,r10
ram:0004508c  addi 0x4,r10,r11
ram:00045090  ld.h 0x0[r11],r10
ram:00045094  st.w r10,0x18[sp]
ram:00045098  ld.h 0x2a[sp],r11
ram:0004509c  st.w r11,0x1c[sp]
ram:000450a0  ld.bu 0x18[lp],r10
ram:000450a4  st.w r10,0x20[sp]
ram:000450a8  mov 0xcb700,r6
ram:000450ae  jarl 0x0002ed62,lp
ram:000450b2  ld.w 0x3c[sp],lp
ram:000450b6  ld.w 0x2c[sp],r29
ram:000450ba  ld.w 0x30[sp],r28
ram:000450be  ld.w 0x34[sp],r27
ram:000450c2  ld.w 0x38[sp],r26
ram:000450c6  addi 0x40,sp,sp
ram:000450ca  jmp [lp]
*/
