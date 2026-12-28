// FuBC_update_screen @ ram:00073634  (904 bytes)

/* Once per second: sends all data items of the main page (inst. consumption, range, fuel used,
   temperature) as window data */

void FuBC_update_screen(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int *piStack_14;
  
  piStack_14 = (int *)FuRuCom_GetBuffer(0x1000);
  if (piStack_14 == (int *)0x0) {
    log_begin(0xf,1);
    log_printf("BC:No buffer available from FURUCOM!");
  }
  else {
    iVar1 = radio_cfg3_bit2();
    if (iVar1 == 0) {
      CWodTitleItem_SetTextZ(param_1 + 0x8c18,&DAT_ram_000cedfc);
      CWodTitleItem_SetTextZ(param_1 + 0x9038,&DAT_ram_000cedfc);
    }
    else {
      CWodTitleItem_SetTextId(param_1 + 0x8c18,0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x7c));
      CWodTitleItem_SetTextZ(param_1 + 0x9038,uVar2);
    }
    uStack_16 = 0;
    uVar2 = CWodTextItem_GetText(param_1 + 0x80,&uStack_16);
    CWodTitleItem_SetText(param_1 + 0x8e28,uVar2,uStack_16);
    iVar1 = *(int *)(param_1 + 0x1a0);
    uVar2 = CBcFunction_GetTextLength(*(undefined4 *)(param_1 + 0x1a0));
    CWodTitleItem_SetText(param_1 + 0x9ea8,iVar1 + 0x14,uVar2);
    uVar2 = CRange_GetName(*(undefined4 *)(param_1 + 0x1a4));
    CWodTitleItem_SetTextZ(param_1 + 0x9248,uVar2);
    CWodTitleItem_SetTextZ(param_1 + 0x9458,*(int *)(param_1 + 0x1a4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x1a4));
    CWodTitleItem_SetTextZ(param_1 + 0x9668,uVar2);
    iVar1 = radio_cfg3_bit3();
    if (iVar1 == 0) {
      CWodTitleItem_SetTextZ(param_1 + 0x9878,&DAT_ram_000cedfc);
      CWodTitleItem_SetTextZ(param_1 + 0x9c98,&DAT_ram_000cedfc);
    }
    else {
      CWodTitleItem_SetTextZ(param_1 + 0x9878,&PTR_DAT_ram_002d00d8_ram_000cee00);
      CWodTitleItem_AppendTextId(param_1 + 0x9878,0x9a);
      iVar1 = CBoardComputer_GetFunction(param_1 + 0xf84,2);
      uVar2 = (**(code **)(*(int *)(iVar1 + 100) + 0x44))
                        (*(short *)(*(int *)(iVar1 + 100) + 0x40) + iVar1);
      CWodTitleItem_SetTextZ(param_1 + 0x9c98,uVar2);
    }
    CBCFunctionItem_Execute(param_1 + 0xe5c);
    uVar2 = CWodTextItem_GetText(param_1 + 0xe5c,&uStack_15);
    CWodTitleItem_SetText(param_1 + 0x9a88,uVar2,uStack_15);
    uVar3 = CWodTitleItem_Build(param_1 + 0x8e28,4,*piStack_14);
    iVar1 = CWodTitleItem_Build(param_1 + 0x9038,4,(uVar3 & 0xffff) + *piStack_14);
    uVar3 = (uVar3 & 0xffff) + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x8c18,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9248,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9458,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9668,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9ea8,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9a88,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9c98,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9878,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1;
    if ((uVar3 & 0xffff) == 0) {
      FuRuCom_ReleaseBuffer(piStack_14);
    }
    else {
      *(short *)(piStack_14 + 1) = (short)uVar3;
      cs_call_subscribers(0x76,&piStack_14,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073634  addi -0x18,sp,sp
ram:00073638  st.w lp,0x14[sp]
ram:0007363c  st.w r27,0x10[sp]
ram:00073640  st.w r28,0xc[sp]
ram:00073644  st.w r29,0x8[sp]
ram:00073648  mov r6,r28
ram:0007364a  mov 0x0,r29
ram:0007364c  movea 0x1000,r0,r6
ram:00073650  jarl 0x0006d0e0,lp
ram:00073654  st.w r10,0x4[sp]
ram:00073658  ld.w 0x4[sp],r17
ram:0007365c  cmp r0,r17
ram:0007365e  bne 0x00073664
ram:00073660  jr 0x00073994
ram:00073664  LAB_ram_00073664: jarl 0x000392cc,lp
ram:00073668  cmp r0,r10
ram:0007366a  be 0x000736b2
ram:0007366c  movhi 0x1,r28,r6
ram:00073670  movea -0x73e8,r6,r6
ram:00073674  movea 0x10,r0,r7
ram:00073678  jarl 0x0008a5a8,lp
ram:0007367c  ld.w 0x7c[r28],r16
ram:00073680  ld.w 0x64[r16],r10
ram:00073684  addi 0x40,r10,r10
ram:00073688  ld.h 0x0[r10],r14
ram:0007368c  ld.w 0x7c[r28],r13
ram:00073690  mov r14,r15
ram:00073692  add r13,r15
ram:00073694  mov r15,r6
ram:00073696  ld.w 0x4[r10],r12
ram:0007369a  mov 0x736a2,lp
ram:000736a0  jmp [r12]
ram:000736a2  movhi 0x1,r28,r6
ram:000736a6  movea -0x6fc8,r6,r6
ram:000736aa  mov r10,r7
ram:000736ac  jarl 0x0008a47c,lp
ram:000736b0  br 0x000736d6
ram:000736b2  LAB_ram_000736b2: movhi 0x1,r28,r6
ram:000736b6  movea -0x73e8,r6,r6
ram:000736ba  mov 0xcedfc,r7
ram:000736c0  jarl 0x0008a47c,lp
ram:000736c4  movhi 0x1,r28,r6
ram:000736c8  movea -0x6fc8,r6,r6
ram:000736cc  mov 0xcedfc,r7
ram:000736d2  jarl 0x0008a47c,lp
ram:000736d6  LAB_ram_000736d6: st.b r0,0x2[sp]
ram:000736da  movea 0x80,r28,r6
ram:000736de  movea 0x2,sp,r7
ram:000736e2  jarl 0x00089dec,lp
ram:000736e6  movhi 0x1,r28,r6
ram:000736ea  movea -0x71d8,r6,r6
ram:000736ee  mov r10,r7
ram:000736f0  ld.bu 0x2[sp],r11
ram:000736f4  mov r11,r8
ram:000736f6  jarl 0x0008a3f2,lp
ram:000736fa  ld.w 0x1a0[r28],r10
ram:000736fe  mov r10,r27
ram:00073700  ld.w 0x1a0[r28],r17
ram:00073704  mov r17,r6
ram:00073706  jarl 0x0006f7e0,lp
ram:0007370a  movhi 0x1,r28,r6
ram:0007370e  movea -0x6158,r6,r6
ram:00073712  movea 0x14,r27,r7
ram:00073716  mov r10,r8
ram:00073718  jarl 0x0008a3f2,lp
ram:0007371c  ld.w 0x1a4[r28],r6
ram:00073720  jarl 0x0007ec6a,lp
ram:00073724  movhi 0x1,r28,r6
ram:00073728  movea -0x6db8,r6,r6
ram:0007372c  mov r10,r7
ram:0007372e  jarl 0x0008a47c,lp
ram:00073732  ld.w 0x1a4[r28],r16
ram:00073736  mov r16,r27
ram:00073738  movhi 0x1,r28,r6
ram:0007373c  movea -0x6ba8,r6,r6
ram:00073740  movea 0x14,r27,r7
ram:00073744  jarl 0x0008a47c,lp
ram:00073748  ld.w 0x1a4[r28],r15
ram:0007374c  ld.w 0x64[r15],r10
ram:00073750  addi 0x40,r10,r10
ram:00073754  ld.h 0x0[r10],r13
ram:00073758  ld.w 0x1a4[r28],r12
ram:0007375c  mov r13,r14
ram:0007375e  add r12,r14
ram:00073760  mov r14,r6
ram:00073762  ld.w 0x4[r10],r11
ram:00073766  mov 0x7376e,lp
ram:0007376c  jmp [r11]
ram:0007376e  movhi 0x1,r28,r6
ram:00073772  movea -0x6998,r6,r6
ram:00073776  mov r10,r7
ram:00073778  jarl 0x0008a47c,lp
ram:0007377c  jarl 0x00039300,lp
ram:00073780  cmp r0,r10
ram:00073782  be 0x000737e0
ram:00073784  movhi 0x1,r28,r6
ram:00073788  movea -0x6788,r6,r6
ram:0007378c  mov 0xcee00,r7
ram:00073792  jarl 0x0008a47c,lp
ram:00073796  movhi 0x1,r28,r6
ram:0007379a  movea -0x6788,r6,r6
ram:0007379e  movea 0x9a,r0,r7
ram:000737a2  jarl 0x0008a57a,lp
ram:000737a6  movea 0xf84,r28,r6
ram:000737aa  mov 0x2,r7
ram:000737ac  jarl 0x0006fb40,lp
ram:000737b0  mov r10,r12
ram:000737b2  ld.w 0x64[r12],r11
ram:000737b6  addi 0x40,r11,r11
ram:000737ba  ld.h 0x0[r11],r17
ram:000737be  mov r17,r10
ram:000737c0  add r12,r10
ram:000737c2  mov r10,r6
ram:000737c4  ld.w 0x4[r11],r16
ram:000737c8  mov 0x737d0,lp
ram:000737ce  jmp [r16]
ram:000737d0  movhi 0x1,r28,r6
ram:000737d4  movea -0x6368,r6,r6
ram:000737d8  mov r10,r7
ram:000737da  jarl 0x0008a47c,lp
ram:000737de  br 0x00073804
ram:000737e0  LAB_ram_000737e0: movhi 0x1,r28,r6
ram:000737e4  movea -0x6788,r6,r6
ram:000737e8  mov 0xcedfc,r7
ram:000737ee  jarl 0x0008a47c,lp
ram:000737f2  movhi 0x1,r28,r6
ram:000737f6  movea -0x6368,r6,r6
ram:000737fa  mov 0xcedfc,r7
ram:00073800  jarl 0x0008a47c,lp
ram:00073804  LAB_ram_00073804: movea 0xe5c,r28,r6
ram:00073808  jarl 0x00078d52,lp
ram:0007380c  movea 0xe5c,r28,r6
ram:00073810  movea 0x3,sp,r7
ram:00073814  jarl 0x00089dec,lp
ram:00073818  movhi 0x1,r28,r6
ram:0007381c  movea -0x6578,r6,r6
ram:00073820  mov r10,r7
ram:00073822  ld.bu 0x3[sp],r15
ram:00073826  mov r15,r8
ram:00073828  jarl 0x0008a3f2,lp
ram:0007382c  movhi 0x1,r28,r6
ram:00073830  movea -0x71d8,r6,r6
ram:00073834  ld.w 0x4[sp],r14
ram:00073838  ld.w 0x0[r14],r12
ram:0007383c  mov r29,r13
ram:0007383e  add r12,r13
ram:00073840  mov r13,r8
ram:00073842  mov 0x4,r7
ram:00073844  jarl 0x0008a6ae,lp
ram:00073848  add r10,r29
ram:0007384a  zxh r29
ram:0007384c  movhi 0x1,r28,r6
ram:00073850  movea -0x6fc8,r6,r6
ram:00073854  ld.w 0x4[sp],r11
ram:00073858  ld.w 0x0[r11],r17
ram:0007385c  mov r29,r10
ram:0007385e  add r17,r10
ram:00073860  mov r10,r8
ram:00073862  mov 0x4,r7
ram:00073864  jarl 0x0008a6ae,lp
ram:00073868  add r10,r29
ram:0007386a  zxh r29
ram:0007386c  movhi 0x1,r28,r6
ram:00073870  movea -0x73e8,r6,r6
ram:00073874  ld.w 0x4[sp],r16
ram:00073878  ld.w 0x0[r16],r14
ram:0007387c  mov r29,r15
ram:0007387e  add r14,r15
ram:00073880  mov r15,r8
ram:00073882  mov 0x4,r7
ram:00073884  jarl 0x0008a6ae,lp
ram:00073888  add r10,r29
ram:0007388a  zxh r29
ram:0007388c  movhi 0x1,r28,r6
ram:00073890  movea -0x6db8,r6,r6
ram:00073894  ld.w 0x4[sp],r13
ram:00073898  ld.w 0x0[r13],r11
ram:0007389c  mov r29,r12
ram:0007389e  add r11,r12
ram:000738a0  mov r12,r8
ram:000738a2  mov 0x4,r7
ram:000738a4  jarl 0x0008a6ae,lp
ram:000738a8  add r10,r29
ram:000738aa  zxh r29
ram:000738ac  movhi 0x1,r28,r6
ram:000738b0  movea -0x6ba8,r6,r6
ram:000738b4  ld.w 0x4[sp],r10
ram:000738b8  ld.w 0x0[r10],r16
ram:000738bc  mov r29,r17
ram:000738be  add r16,r17
ram:000738c0  mov r17,r8
ram:000738c2  mov 0x4,r7
ram:000738c4  jarl 0x0008a6ae,lp
ram:000738c8  add r10,r29
ram:000738ca  zxh r29
ram:000738cc  movhi 0x1,r28,r6
ram:000738d0  movea -0x6998,r6,r6
ram:000738d4  ld.w 0x4[sp],r15
ram:000738d8  ld.w 0x0[r15],r13
ram:000738dc  mov r29,r14
ram:000738de  add r13,r14
ram:000738e0  mov r14,r8
ram:000738e2  mov 0x4,r7
ram:000738e4  jarl 0x0008a6ae,lp
ram:000738e8  add r10,r29
ram:000738ea  zxh r29
ram:000738ec  movhi 0x1,r28,r6
ram:000738f0  movea -0x6158,r6,r6
ram:000738f4  ld.w 0x4[sp],r12
ram:000738f8  ld.w 0x0[r12],r10
ram:000738fc  mov r29,r11
ram:000738fe  add r10,r11
ram:00073900  mov r11,r8
ram:00073902  mov 0x4,r7
ram:00073904  jarl 0x0008a6ae,lp
ram:00073908  add r10,r29
ram:0007390a  zxh r29
ram:0007390c  movhi 0x1,r28,r6
ram:00073910  movea -0x6578,r6,r6
ram:00073914  ld.w 0x4[sp],r17
ram:00073918  ld.w 0x0[r17],r15
ram:0007391c  mov r29,r16
ram:0007391e  add r15,r16
ram:00073920  mov r16,r8
ram:00073922  mov 0x4,r7
ram:00073924  jarl 0x0008a6ae,lp
ram:00073928  add r10,r29
ram:0007392a  zxh r29
ram:0007392c  movhi 0x1,r28,r6
ram:00073930  movea -0x6368,r6,r6
ram:00073934  ld.w 0x4[sp],r14
ram:00073938  ld.w 0x0[r14],r12
ram:0007393c  mov r29,r13
ram:0007393e  add r12,r13
ram:00073940  mov r13,r8
ram:00073942  mov 0x4,r7
ram:00073944  jarl 0x0008a6ae,lp
ram:00073948  add r10,r29
ram:0007394a  zxh r29
ram:0007394c  movhi 0x1,r28,r6
ram:00073950  movea -0x6788,r6,r6
ram:00073954  ld.w 0x4[sp],r11
ram:00073958  ld.w 0x0[r11],r17
ram:0007395c  mov r29,r10
ram:0007395e  add r17,r10
ram:00073960  mov r10,r8
ram:00073962  mov 0x4,r7
ram:00073964  jarl 0x0008a6ae,lp
ram:00073968  add r10,r29
ram:0007396a  zxh r29
ram:0007396c  mov r29,r16
ram:0007396e  cmp r0,r16
ram:00073970  be 0x0007398a
ram:00073972  ld.w 0x4[sp],r15
ram:00073976  st.h r29,0x4[r15]
ram:0007397a  movea 0x4,sp,r7
ram:0007397e  movea 0x76,r0,r6
ram:00073982  mov 0x4,r8
ram:00073984  jarl 0x00039a90,lp
ram:00073988  br 0x000739a6
ram:0007398a  LAB_ram_0007398a: ld.w 0x4[sp],r6
ram:0007398e  jarl 0x0006d158,lp
ram:00073992  br 0x000739a6
ram:00073994  LAB_ram_00073994: mov 0xf,r6
ram:00073996  mov 0x1,r7
ram:00073998  jarl 0x0002e1d6,lp
ram:0007399c  mov 0xcf384,r6
ram:000739a2  jarl 0x0002e21e,lp
ram:000739a6  LAB_ram_000739a6: ld.w 0x14[sp],lp
ram:000739aa  ld.w 0x8[sp],r29
ram:000739ae  ld.w 0xc[sp],r28
ram:000739b2  ld.w 0x10[sp],r27
ram:000739b6  addi 0x18,sp,sp
ram:000739ba  jmp [lp]
*/
