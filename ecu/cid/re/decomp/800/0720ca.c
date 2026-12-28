// FuBC_init @ ram:000720ca  (866 bytes)

/* Initialises all functions, the text items and starts the 100 ms alarm */

void FuBC_init(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uStack_11;
  
  uVar4 = DAT_ram_010d3fac;
  uVar2 = os_current_task();
  alarm_register(0x19,0,uVar2);
  uVar2 = os_current_task();
  alarm_register(0xfc,0,uVar2);
  iVar3 = DistanceCounter_get();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = FuelCounter_get();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  iVar3 = ParkHeaterCounter_get();
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))(*(short *)(*(int *)(iVar3 + 0x10) + 8) + iVar3);
  uVar5 = 0;
  do {
    if (*(int *)(uVar5 * 4 + param_1 + 0x74) != 0) {
      CBoardComputer_Init(*(undefined4 *)(uVar5 * 4 + param_1 + 0x74),uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 2);
  uVar2 = FuBC_GetFunction(param_1,0,2);
  *(undefined4 *)(param_1 + 0xf6c) = uVar2;
  CWodItem_SetTwoBytesA(param_1 + 0x9878,4,4);
  CWodItem_SetTwoBytesA(param_1 + 0x9a88,4,5);
  CWodItem_SetTwoBytesA(param_1 + 0x9c98,4,6);
  CWodTitleItem_SetTextZ(param_1 + 0x9878,&PTR_DAT_ram_002d00d8_ram_000cee00);
  CWodTitleItem_AppendTextId(param_1 + 0x9878,0x9a);
  CBCFunctionItem_Execute(param_1 + 0xe5c);
  uVar2 = CWodTextItem_GetText(param_1 + 0xe5c,&uStack_11);
  CWodTitleItem_SetText(param_1 + 0x9a88,uVar2,uStack_11);
  uVar2 = UnitText_Get(&units_now,7);
  CWodTitleItem_SetTextZ(param_1 + 0x9c98,uVar2);
  if (*(int *)(param_1 + 0x7c) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x7c),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x8c18,4,8);
    CWodItem_SetTwoBytesA(param_1 + 0x8e28,4,9);
    CWodItem_SetTwoBytesA(param_1 + 0x9038,4,10);
    CWodTitleItem_SetTextId(param_1 + 0x8c18,0x10);
    iVar3 = *(int *)(param_1 + 0x7c);
    uVar2 = CBcFunction_GetTextLength(*(undefined4 *)(param_1 + 0x7c));
    CWodTitleItem_SetText(param_1 + 0x8e28,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x7c));
    CWodTitleItem_SetTextZ(param_1 + 0x9038,uVar2);
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x1a4),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x9248,4,1);
    CWodItem_SetTwoBytesA(param_1 + 0x9458,4,2);
    CWodItem_SetTwoBytesA(param_1 + 0x9668,4,3);
    uVar2 = CRange_GetName(*(undefined4 *)(param_1 + 0x1a4));
    CWodTitleItem_SetTextZ(param_1 + 0x9248,uVar2);
    CWodTitleItem_SetTextZ(param_1 + 0x9458,*(int *)(param_1 + 0x1a4) + 0x14);
    iVar3 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x1a4));
    CWodTitleItem_SetTextZ(param_1 + 0x9668,uVar2);
  }
  CBcTimer_Init(param_1 + 0x1c38);
  if (*(int *)(param_1 + 0x1a0) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x1a0),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x9ea8,4,0x22);
  }
  *(undefined1 *)(param_1 + 0x1c68) = 0;
  uVar1 = raw_696_b6_7_get();
  raw_696_b6_7_set(uVar1 | 0x10);
  CBcScreen_ApplyConfig(param_1 + 0x1c6c);
  uVar4 = CInputPowerMode_Get(param_1 + 0xa4a4);
  *(undefined4 *)(param_1 + 0xa4ac) = uVar4;
  uVar4 = os_current_task();
  alarm_set(0x19,100,uVar4);
  return;
}


/* ---- disassembly ----
ram:000720ca  addi -0x14,sp,sp
ram:000720ce  st.w lp,0x10[sp]
ram:000720d2  st.w r27,0xc[sp]
ram:000720d6  st.w r28,0x8[sp]
ram:000720da  st.w r29,0x4[sp]
ram:000720de  mov r6,r29
ram:000720e0  movhi 0x10d,r0,r27
ram:000720e4  ld.w 0x3fac[r27],r27
ram:000720e8  jarl 0x00008a92,lp
ram:000720ec  mov r10,r8
ram:000720ee  movea 0x19,r0,r6
ram:000720f2  mov 0x0,r7
ram:000720f4  jarl 0x00039632,lp
ram:000720f8  jarl 0x00008a92,lp
ram:000720fc  mov r10,r8
ram:000720fe  movea 0xfc,r0,r6
ram:00072102  mov 0x0,r7
ram:00072104  jarl 0x00039632,lp
ram:00072108  jarl 0x00070068,lp
ram:0007210c  ld.w 0x10[r10],r12
ram:00072110  add 0x8,r12
ram:00072112  ld.h 0x0[r12],r16
ram:00072116  mov r16,r17
ram:00072118  add r10,r17
ram:0007211a  mov r17,r6
ram:0007211c  ld.w 0x4[r12],r15
ram:00072120  mov 0x72128,lp
ram:00072126  jmp [r15]
ram:00072128  jarl 0x00070102,lp
ram:0007212c  ld.w 0x10[r10],r12
ram:00072130  add 0x8,r12
ram:00072132  ld.h 0x0[r12],r13
ram:00072136  mov r13,r14
ram:00072138  add r10,r14
ram:0007213a  mov r14,r6
ram:0007213c  ld.w 0x4[r12],r12
ram:00072140  mov 0x72148,lp
ram:00072146  jmp [r12]
ram:00072148  jarl 0x00070192,lp
ram:0007214c  mov r10,r13
ram:0007214e  ld.w 0x10[r13],r12
ram:00072152  add 0x8,r12
ram:00072154  ld.h 0x0[r12],r10
ram:00072158  mov r10,r11
ram:0007215a  add r13,r11
ram:0007215c  mov r11,r6
ram:0007215e  ld.w 0x4[r12],r17
ram:00072162  mov 0x7216a,lp
ram:00072168  jmp [r17]
ram:0007216a  mov 0x0,r28
ram:0007216c  LAB_ram_0007216c: mov r28,r15
ram:0007216e  shl 0x2,r15
ram:00072170  mov r15,r16
ram:00072172  movea 0x74,r29,r13
ram:00072176  mov r16,r14
ram:00072178  add r13,r14
ram:0007217a  ld.w 0x0[r14],r12
ram:0007217e  cmp r0,r12
ram:00072180  be 0x0007219a
ram:00072182  mov r28,r10
ram:00072184  shl 0x2,r10
ram:00072186  mov r10,r11
ram:00072188  movea 0x74,r29,r16
ram:0007218c  mov r11,r17
ram:0007218e  add r16,r17
ram:00072190  ld.w 0x0[r17],r6
ram:00072194  mov r27,r7
ram:00072196  jarl 0x0006f9cc,lp
ram:0007219a  LAB_ram_0007219a: add 0x1,r28
ram:0007219c  zxb r28
ram:0007219e  mov r28,r15
ram:000721a0  cmp 0x2,r15
ram:000721a2  bc 0x0007216c
ram:000721a4  mov r29,r6
ram:000721a6  mov 0x0,r7
ram:000721a8  mov 0x2,r8
ram:000721aa  jarl 0x00072f76,lp
ram:000721ae  st.w r10,0xf6c[r29]
ram:000721b2  movhi 0x1,r29,r6
ram:000721b6  movea -0x6788,r6,r6
ram:000721ba  mov 0x4,r7
ram:000721bc  mov 0x4,r8
ram:000721be  jarl 0x00089c42,lp
ram:000721c2  movhi 0x1,r29,r6
ram:000721c6  movea -0x6578,r6,r6
ram:000721ca  mov 0x4,r7
ram:000721cc  mov 0x5,r8
ram:000721ce  jarl 0x00089c42,lp
ram:000721d2  movhi 0x1,r29,r6
ram:000721d6  movea -0x6368,r6,r6
ram:000721da  mov 0x4,r7
ram:000721dc  mov 0x6,r8
ram:000721de  jarl 0x00089c42,lp
ram:000721e2  movhi 0x1,r29,r6
ram:000721e6  movea -0x6788,r6,r6
ram:000721ea  mov 0xcee00,r7
ram:000721f0  jarl 0x0008a47c,lp
ram:000721f4  movhi 0x1,r29,r6
ram:000721f8  movea -0x6788,r6,r6
ram:000721fc  movea 0x9a,r0,r7
ram:00072200  jarl 0x0008a57a,lp
ram:00072204  movea 0xe5c,r29,r6
ram:00072208  jarl 0x00078d52,lp
ram:0007220c  movea 0xe5c,r29,r6
ram:00072210  movea 0x3,sp,r7
ram:00072214  jarl 0x00089dec,lp
ram:00072218  movhi 0x1,r29,r6
ram:0007221c  movea -0x6578,r6,r6
ram:00072220  mov r10,r7
ram:00072222  ld.bu 0x3[sp],r14
ram:00072226  mov r14,r8
ram:00072228  jarl 0x0008a3f2,lp
ram:0007222c  mov 0x10c1ea8,r6
ram:00072232  mov 0x7,r7
ram:00072234  jarl 0x000a2b9e,lp
ram:00072238  movhi 0x1,r29,r6
ram:0007223c  movea -0x6368,r6,r6
ram:00072240  mov r10,r7
ram:00072242  jarl 0x0008a47c,lp
ram:00072246  ld.w 0x7c[r29],r13
ram:0007224a  cmp r0,r13
ram:0007224c  be 0x000722f4
ram:0007224e  ld.w 0x7c[r29],r12
ram:00072252  mov r12,r6
ram:00072254  mov r27,r7
ram:00072256  jarl 0x0006f0ac,lp
ram:0007225a  jarl 0x00008ac0,lp
ram:0007225e  movhi 0x1,r29,r6
ram:00072262  movea -0x73e8,r6,r6
ram:00072266  mov 0x4,r7
ram:00072268  mov 0x8,r8
ram:0007226a  jarl 0x00089c42,lp
ram:0007226e  movhi 0x1,r29,r6
ram:00072272  movea -0x71d8,r6,r6
ram:00072276  mov 0x4,r7
ram:00072278  mov 0x9,r8
ram:0007227a  jarl 0x00089c42,lp
ram:0007227e  movhi 0x1,r29,r6
ram:00072282  movea -0x6fc8,r6,r6
ram:00072286  mov 0x4,r7
ram:00072288  mov 0xa,r8
ram:0007228a  jarl 0x00089c42,lp
ram:0007228e  movhi 0x1,r29,r6
ram:00072292  movea -0x73e8,r6,r6
ram:00072296  movea 0x10,r0,r7
ram:0007229a  jarl 0x0008a5a8,lp
ram:0007229e  ld.w 0x7c[r29],r11
ram:000722a2  mov r11,r28
ram:000722a4  ld.w 0x7c[r29],r10
ram:000722a8  mov r10,r6
ram:000722aa  jarl 0x0006f7e0,lp
ram:000722ae  movhi 0x1,r29,r6
ram:000722b2  movea -0x71d8,r6,r6
ram:000722b6  movea 0x14,r28,r7
ram:000722ba  mov r10,r8
ram:000722bc  jarl 0x0008a3f2,lp
ram:000722c0  ld.w 0x7c[r29],r17
ram:000722c4  ld.w 0x64[r17],r10
ram:000722c8  addi 0x40,r10,r10
ram:000722cc  ld.h 0x0[r10],r15
ram:000722d0  ld.w 0x7c[r29],r14
ram:000722d4  mov r15,r16
ram:000722d6  add r14,r16
ram:000722d8  mov r16,r6
ram:000722da  ld.w 0x4[r10],r13
ram:000722de  mov 0x722e6,lp
ram:000722e4  jmp [r13]
ram:000722e6  movhi 0x1,r29,r6
ram:000722ea  movea -0x6fc8,r6,r6
ram:000722ee  mov r10,r7
ram:000722f0  jarl 0x0008a47c,lp
ram:000722f4  LAB_ram_000722f4: ld.w 0x1a4[r29],r12
ram:000722f8  cmp r0,r12
ram:000722fa  be 0x0007239a
ram:000722fc  ld.w 0x1a4[r29],r11
ram:00072300  mov r11,r6
ram:00072302  mov r27,r7
ram:00072304  jarl 0x0006f0ac,lp
ram:00072308  jarl 0x00008ac0,lp
ram:0007230c  movhi 0x1,r29,r6
ram:00072310  movea -0x6db8,r6,r6
ram:00072314  mov 0x4,r7
ram:00072316  mov 0x1,r8
ram:00072318  jarl 0x00089c42,lp
ram:0007231c  movhi 0x1,r29,r6
ram:00072320  movea -0x6ba8,r6,r6
ram:00072324  mov 0x4,r7
ram:00072326  mov 0x2,r8
ram:00072328  jarl 0x00089c42,lp
ram:0007232c  movhi 0x1,r29,r6
ram:00072330  movea -0x6998,r6,r6
ram:00072334  mov 0x4,r7
ram:00072336  mov 0x3,r8
ram:00072338  jarl 0x00089c42,lp
ram:0007233c  ld.w 0x1a4[r29],r6
ram:00072340  jarl 0x0007ec6a,lp
ram:00072344  movhi 0x1,r29,r6
ram:00072348  movea -0x6db8,r6,r6
ram:0007234c  mov r10,r7
ram:0007234e  jarl 0x0008a47c,lp
ram:00072352  ld.w 0x1a4[r29],r10
ram:00072356  movhi 0x1,r29,r6
ram:0007235a  movea -0x6ba8,r6,r6
ram:0007235e  movea 0x14,r10,r7
ram:00072362  jarl 0x0008a47c,lp
ram:00072366  ld.w 0x1a4[r29],r17
ram:0007236a  ld.w 0x64[r17],r10
ram:0007236e  addi 0x40,r10,r10
ram:00072372  ld.h 0x0[r10],r15
ram:00072376  ld.w 0x1a4[r29],r14
ram:0007237a  mov r15,r16
ram:0007237c  add r14,r16
ram:0007237e  mov r16,r6
ram:00072380  ld.w 0x4[r10],r13
ram:00072384  mov 0x7238c,lp
ram:0007238a  jmp [r13]
ram:0007238c  movhi 0x1,r29,r6
ram:00072390  movea -0x6998,r6,r6
ram:00072394  mov r10,r7
ram:00072396  jarl 0x0008a47c,lp
ram:0007239a  LAB_ram_0007239a: movea 0x1c38,r29,r6
ram:0007239e  jarl 0x0007d8a2,lp
ram:000723a2  ld.w 0x1a0[r29],r12
ram:000723a6  cmp r0,r12
ram:000723a8  be 0x000723cc
ram:000723aa  ld.w 0x1a0[r29],r11
ram:000723ae  mov r11,r6
ram:000723b0  mov r27,r7
ram:000723b2  jarl 0x0006f0ac,lp
ram:000723b6  jarl 0x00008ac0,lp
ram:000723ba  movhi 0x1,r29,r6
ram:000723be  movea -0x6158,r6,r6
ram:000723c2  mov 0x4,r7
ram:000723c4  movea 0x22,r0,r8
ram:000723c8  jarl 0x00089c42,lp
ram:000723cc  LAB_ram_000723cc: st.b r0,0x1c68[r29]
ram:000723d0  jarl 0x0001930e,lp
ram:000723d4  ori 0x10,r10,r17
ram:000723d8  mov r17,r16
ram:000723da  zxh r16
ram:000723dc  mov r16,r15
ram:000723de  mov r15,r6
ram:000723e0  jarl 0x000192c0,lp
ram:000723e4  movea 0x1c6c,r29,r6
ram:000723e8  jarl 0x00079dbe,lp
ram:000723ec  movhi 0x1,r29,r6
ram:000723f0  movea -0x5b5c,r6,r6
ram:000723f4  jarl 0x00079fe2,lp
ram:000723f8  movhi 0x1,r29,r18
ram:000723fc  movea -0x5b54,r18,r18
ram:00072400  st.w r10,0x0[r18]
ram:00072404  jarl 0x00008a92,lp
ram:00072408  mov r10,r8
ram:0007240a  movea 0x19,r0,r6
ram:0007240e  movea 0x64,r0,r7
ram:00072412  jarl 0x0003a01e,lp
ram:00072416  ld.w 0x10[sp],lp
ram:0007241a  ld.w 0x4[sp],r29
ram:0007241e  ld.w 0x8[sp],r28
ram:00072422  ld.w 0xc[sp],r27
ram:00072426  addi 0x14,sp,sp
ram:0007242a  jmp [lp]
*/
