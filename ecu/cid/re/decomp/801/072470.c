// FuBC_init @ ram:00072470  (1052 bytes)

/* Initialises all functions, the text items and starts the 100 ms alarm */

void FuBC_init(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uStack_11;
  
  uVar4 = DAT_ram_010d48d4;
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
  *(undefined4 *)(param_1 + 0x1090) = uVar2;
  CWodItem_SetTwoBytesA(nm_set_node_request + param_1,4,4);
  CWodItem_SetTwoBytesA(param_1 + 0xa284,4,5);
  CWodItem_SetTwoBytesA(param_1 + 0xa494,4,6);
  CWodTitleItem_SetTextZ(nm_set_node_request + param_1,&PTR_DAT_ram_002d00d8_ram_000cfe20);
  CWodTitleItem_AppendTextId(nm_set_node_request + param_1,0x9a);
  CBCFunctionItem_Execute(param_1 + 0xf80);
  uVar2 = CWodTextItem_GetText(param_1 + 0xf80,&uStack_11);
  CWodTitleItem_SetText(param_1 + 0xa284,uVar2,uStack_11);
  uVar2 = UnitText_Get(&units_now,7);
  CWodTitleItem_SetTextZ(param_1 + 0xa494,uVar2);
  if (*(int *)(param_1 + 0x7c) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x7c),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x8de4,4,8);
    CWodItem_SetTwoBytesA(param_1 + 0x8ff4,4,9);
    CWodItem_SetTwoBytesA(param_1 + 0x9204,4,10);
    CWodTitleItem_SetTextId(param_1 + 0x8de4,0x10);
    iVar3 = *(int *)(param_1 + 0x7c);
    uVar2 = CBcFunction_GetTextLength(*(undefined4 *)(param_1 + 0x7c));
    CWodTitleItem_SetText(param_1 + 0x8ff4,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x7c));
    CWodTitleItem_SetTextZ(param_1 + 0x9204,uVar2);
  }
  if ((*(int *)(param_1 + 0x80) != 0) && (iVar3 = cfg_bc_speed_enabled(), iVar3 != 0)) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x80),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x9414,4,0xb);
    CWodItem_SetTwoBytesA(param_1 + 0x9624,4,0xc);
    CWodItem_SetTwoBytesA(param_1 + 0x9834,4,0xd);
    CWodTitleItem_SetTextId(param_1 + 0x9414,0x9e);
    iVar3 = *(int *)(param_1 + 0x80);
    uVar2 = CBcFunction_GetTextLength(*(undefined4 *)(param_1 + 0x80));
    CWodTitleItem_SetText(param_1 + 0x9624,iVar3 + 0x14,uVar2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x80));
    CWodTitleItem_SetTextZ(param_1 + 0x9834,uVar2);
  }
  if (*(int *)(param_1 + 0x2c8) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x2c8),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0x9a44,4,1);
    CWodItem_SetTwoBytesA(param_1 + 0x9c54,4,2);
    CWodItem_SetTwoBytesA(param_1 + 0x9e64,4,3);
    uVar2 = CRange_GetName(*(undefined4 *)(param_1 + 0x2c8));
    CWodTitleItem_SetTextZ(param_1 + 0x9a44,uVar2);
    CWodTitleItem_SetTextZ(param_1 + 0x9c54,*(int *)(param_1 + 0x2c8) + 0x14);
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    uVar2 = (**(code **)(iVar3 + 0x44))((int)*(short *)(iVar3 + 0x40) + *(int *)(param_1 + 0x2c8));
    CWodTitleItem_SetTextZ(param_1 + 0x9e64,uVar2);
  }
  CBcTimer_Init(param_1 + 0x1e04);
  if (*(int *)(param_1 + 0x2c4) != 0) {
    CBcFunction_Init(*(undefined4 *)(param_1 + 0x2c4),uVar4);
    os_schedule();
    CWodItem_SetTwoBytesA(param_1 + 0xa6a4,4,0x22);
  }
  *(undefined1 *)(param_1 + 0x1e34) = 0;
  uVar1 = raw_696_b6_7_get();
  raw_696_b6_7_set(uVar1 | 0x10);
  CBcScreen_ApplyConfig(param_1 + 0x1e38);
  uVar4 = CInputPowerMode_Get(param_1 + 0xaca0);
  *(undefined4 *)(param_1 + 0xaca8) = uVar4;
  uVar4 = os_current_task();
  alarm_set(0x19,100,uVar4);
  return;
}


/* ---- disassembly ----
ram:00072470  addi -0x14,sp,sp
ram:00072474  st.w lp,0x10[sp]
ram:00072478  st.w r27,0xc[sp]
ram:0007247c  st.w r28,0x8[sp]
ram:00072480  st.w r29,0x4[sp]
ram:00072484  mov r6,r29
ram:00072486  movhi 0x10d,r0,r27
ram:0007248a  ld.w 0x48d4[r27],r27
ram:0007248e  jarl 0x00008a92,lp
ram:00072492  mov r10,r8
ram:00072494  movea 0x19,r0,r6
ram:00072498  mov 0x0,r7
ram:0007249a  jarl 0x00039650,lp
ram:0007249e  jarl 0x00008a92,lp
ram:000724a2  mov r10,r8
ram:000724a4  movea 0xfc,r0,r6
ram:000724a8  mov 0x0,r7
ram:000724aa  jarl 0x00039650,lp
ram:000724ae  jarl 0x0007020c,lp
ram:000724b2  ld.w 0x10[r10],r12
ram:000724b6  add 0x8,r12
ram:000724b8  ld.h 0x0[r12],r16
ram:000724bc  mov r16,r17
ram:000724be  add r10,r17
ram:000724c0  mov r17,r6
ram:000724c2  ld.w 0x4[r12],r15
ram:000724c6  mov 0x724ce,lp
ram:000724cc  jmp [r15]
ram:000724ce  jarl 0x000702a6,lp
ram:000724d2  ld.w 0x10[r10],r12
ram:000724d6  add 0x8,r12
ram:000724d8  ld.h 0x0[r12],r13
ram:000724dc  mov r13,r14
ram:000724de  add r10,r14
ram:000724e0  mov r14,r6
ram:000724e2  ld.w 0x4[r12],r12
ram:000724e6  mov 0x724ee,lp
ram:000724ec  jmp [r12]
ram:000724ee  jarl 0x00070336,lp
ram:000724f2  mov r10,r13
ram:000724f4  ld.w 0x10[r13],r12
ram:000724f8  add 0x8,r12
ram:000724fa  ld.h 0x0[r12],r10
ram:000724fe  mov r10,r11
ram:00072500  add r13,r11
ram:00072502  mov r11,r6
ram:00072504  ld.w 0x4[r12],r17
ram:00072508  mov 0x72510,lp
ram:0007250e  jmp [r17]
ram:00072510  mov 0x0,r28
ram:00072512  LAB_ram_00072512: mov r28,r15
ram:00072514  shl 0x2,r15
ram:00072516  mov r15,r16
ram:00072518  movea 0x74,r29,r13
ram:0007251c  mov r16,r14
ram:0007251e  add r13,r14
ram:00072520  ld.w 0x0[r14],r12
ram:00072524  cmp r0,r12
ram:00072526  be 0x00072540
ram:00072528  mov r28,r10
ram:0007252a  shl 0x2,r10
ram:0007252c  mov r10,r11
ram:0007252e  movea 0x74,r29,r16
ram:00072532  mov r11,r17
ram:00072534  add r16,r17
ram:00072536  ld.w 0x0[r17],r6
ram:0007253a  mov r27,r7
ram:0007253c  jarl 0x0006fb70,lp
ram:00072540  LAB_ram_00072540: add 0x1,r28
ram:00072542  zxb r28
ram:00072544  mov r28,r15
ram:00072546  cmp 0x2,r15
ram:00072548  bc 0x00072512
ram:0007254a  mov r29,r6
ram:0007254c  mov 0x0,r7
ram:0007254e  mov 0x2,r8
ram:00072550  jarl 0x000733d6,lp
ram:00072554  st.w r10,0x1090[r29]
ram:00072558  movhi 0x1,r29,r6
ram:0007255c  movea -0x5f8c,r6,r6
ram:00072560  mov 0x4,r7
ram:00072562  mov 0x4,r8
ram:00072564  jarl 0x0008a6f0,lp
ram:00072568  movhi 0x1,r29,r6
ram:0007256c  movea -0x5d7c,r6,r6
ram:00072570  mov 0x4,r7
ram:00072572  mov 0x5,r8
ram:00072574  jarl 0x0008a6f0,lp
ram:00072578  movhi 0x1,r29,r6
ram:0007257c  movea -0x5b6c,r6,r6
ram:00072580  mov 0x4,r7
ram:00072582  mov 0x6,r8
ram:00072584  jarl 0x0008a6f0,lp
ram:00072588  movhi 0x1,r29,r6
ram:0007258c  movea -0x5f8c,r6,r6
ram:00072590  mov 0xcfe20,r7
ram:00072596  jarl 0x0008af2a,lp
ram:0007259a  movhi 0x1,r29,r6
ram:0007259e  movea -0x5f8c,r6,r6
ram:000725a2  movea 0x9a,r0,r7
ram:000725a6  jarl 0x0008b028,lp
ram:000725aa  movea 0xf80,r29,r6
ram:000725ae  jarl 0x000792dc,lp
ram:000725b2  movea 0xf80,r29,r6
ram:000725b6  movea 0x3,sp,r7
ram:000725ba  jarl 0x0008a89a,lp
ram:000725be  movhi 0x1,r29,r6
ram:000725c2  movea -0x5d7c,r6,r6
ram:000725c6  mov r10,r7
ram:000725c8  ld.bu 0x3[sp],r14
ram:000725cc  mov r14,r8
ram:000725ce  jarl 0x0008aea0,lp
ram:000725d2  mov 0x10c27d0,r6
ram:000725d8  mov 0x7,r7
ram:000725da  jarl 0x000a3a50,lp
ram:000725de  movhi 0x1,r29,r6
ram:000725e2  movea -0x5b6c,r6,r6
ram:000725e6  mov r10,r7
ram:000725e8  jarl 0x0008af2a,lp
ram:000725ec  ld.w 0x7c[r29],r13
ram:000725f0  cmp r0,r13
ram:000725f2  be 0x0007269a
ram:000725f4  ld.w 0x7c[r29],r12
ram:000725f8  mov r12,r6
ram:000725fa  mov r27,r7
ram:000725fc  jarl 0x0006f250,lp
ram:00072600  jarl 0x00008ac0,lp
ram:00072604  movhi 0x1,r29,r6
ram:00072608  movea -0x721c,r6,r6
ram:0007260c  mov 0x4,r7
ram:0007260e  mov 0x8,r8
ram:00072610  jarl 0x0008a6f0,lp
ram:00072614  movhi 0x1,r29,r6
ram:00072618  movea -0x700c,r6,r6
ram:0007261c  mov 0x4,r7
ram:0007261e  mov 0x9,r8
ram:00072620  jarl 0x0008a6f0,lp
ram:00072624  movhi 0x1,r29,r6
ram:00072628  movea -0x6dfc,r6,r6
ram:0007262c  mov 0x4,r7
ram:0007262e  mov 0xa,r8
ram:00072630  jarl 0x0008a6f0,lp
ram:00072634  movhi 0x1,r29,r6
ram:00072638  movea -0x721c,r6,r6
ram:0007263c  movea 0x10,r0,r7
ram:00072640  jarl 0x0008b056,lp
ram:00072644  ld.w 0x7c[r29],r11
ram:00072648  mov r11,r28
ram:0007264a  ld.w 0x7c[r29],r10
ram:0007264e  mov r10,r6
ram:00072650  jarl 0x0006f984,lp
ram:00072654  movhi 0x1,r29,r6
ram:00072658  movea -0x700c,r6,r6
ram:0007265c  movea 0x14,r28,r7
ram:00072660  mov r10,r8
ram:00072662  jarl 0x0008aea0,lp
ram:00072666  ld.w 0x7c[r29],r17
ram:0007266a  ld.w 0x64[r17],r10
ram:0007266e  addi 0x40,r10,r10
ram:00072672  ld.h 0x0[r10],r15
ram:00072676  ld.w 0x7c[r29],r14
ram:0007267a  mov r15,r16
ram:0007267c  add r14,r16
ram:0007267e  mov r16,r6
ram:00072680  ld.w 0x4[r10],r13
ram:00072684  mov 0x7268c,lp
ram:0007268a  jmp [r13]
ram:0007268c  movhi 0x1,r29,r6
ram:00072690  movea -0x6dfc,r6,r6
ram:00072694  mov r10,r7
ram:00072696  jarl 0x0008af2a,lp
ram:0007269a  LAB_ram_0007269a: ld.w 0x80[r29],r12
ram:0007269e  cmp r0,r12
ram:000726a0  be 0x00072750
ram:000726a2  jarl 0x0003938c,lp
ram:000726a6  cmp r0,r10
ram:000726a8  be 0x00072750
ram:000726aa  ld.w 0x80[r29],r11
ram:000726ae  mov r11,r6
ram:000726b0  mov r27,r7
ram:000726b2  jarl 0x0006f250,lp
ram:000726b6  jarl 0x00008ac0,lp
ram:000726ba  movhi 0x1,r29,r6
ram:000726be  movea -0x6bec,r6,r6
ram:000726c2  mov 0x4,r7
ram:000726c4  mov 0xb,r8
ram:000726c6  jarl 0x0008a6f0,lp
ram:000726ca  movhi 0x1,r29,r6
ram:000726ce  movea -0x69dc,r6,r6
ram:000726d2  mov 0x4,r7
ram:000726d4  mov 0xc,r8
ram:000726d6  jarl 0x0008a6f0,lp
ram:000726da  movhi 0x1,r29,r6
ram:000726de  movea -0x67cc,r6,r6
ram:000726e2  mov 0x4,r7
ram:000726e4  mov 0xd,r8
ram:000726e6  jarl 0x0008a6f0,lp
ram:000726ea  movhi 0x1,r29,r6
ram:000726ee  movea -0x6bec,r6,r6
ram:000726f2  movea 0x9e,r0,r7
ram:000726f6  jarl 0x0008b056,lp
ram:000726fa  ld.w 0x80[r29],r10
ram:000726fe  mov r10,r28
ram:00072700  ld.w 0x80[r29],r17
ram:00072704  mov r17,r6
ram:00072706  jarl 0x0006f984,lp
ram:0007270a  movhi 0x1,r29,r6
ram:0007270e  movea -0x69dc,r6,r6
ram:00072712  movea 0x14,r28,r7
ram:00072716  mov r10,r8
ram:00072718  jarl 0x0008aea0,lp
ram:0007271c  ld.w 0x80[r29],r16
ram:00072720  ld.w 0x64[r16],r10
ram:00072724  addi 0x40,r10,r10
ram:00072728  ld.h 0x0[r10],r14
ram:0007272c  ld.w 0x80[r29],r13
ram:00072730  mov r14,r15
ram:00072732  add r13,r15
ram:00072734  mov r15,r6
ram:00072736  ld.w 0x4[r10],r12
ram:0007273a  mov 0x72742,lp
ram:00072740  jmp [r12]
ram:00072742  movhi 0x1,r29,r6
ram:00072746  movea -0x67cc,r6,r6
ram:0007274a  mov r10,r7
ram:0007274c  jarl 0x0008af2a,lp
ram:00072750  LAB_ram_00072750: ld.w 0x2c8[r29],r11
ram:00072754  cmp r0,r11
ram:00072756  be 0x000727f8
ram:00072758  ld.w 0x2c8[r29],r10
ram:0007275c  mov r10,r6
ram:0007275e  mov r27,r7
ram:00072760  jarl 0x0006f250,lp
ram:00072764  jarl 0x00008ac0,lp
ram:00072768  movhi 0x1,r29,r6
ram:0007276c  movea -0x65bc,r6,r6
ram:00072770  mov 0x4,r7
ram:00072772  mov 0x1,r8
ram:00072774  jarl 0x0008a6f0,lp
ram:00072778  movhi 0x1,r29,r6
ram:0007277c  movea -0x63ac,r6,r6
ram:00072780  mov 0x4,r7
ram:00072782  mov 0x2,r8
ram:00072784  jarl 0x0008a6f0,lp
ram:00072788  movhi 0x1,r29,r6
ram:0007278c  movea -0x619c,r6,r6
ram:00072790  mov 0x4,r7
ram:00072792  mov 0x3,r8
ram:00072794  jarl 0x0008a6f0,lp
ram:00072798  ld.w 0x2c8[r29],r6
ram:0007279c  jarl 0x0007f1f4,lp
ram:000727a0  movhi 0x1,r29,r6
ram:000727a4  movea -0x65bc,r6,r6
ram:000727a8  mov r10,r7
ram:000727aa  jarl 0x0008af2a,lp
ram:000727ae  ld.w 0x2c8[r29],r17
ram:000727b2  mov r17,r10
ram:000727b4  movhi 0x1,r29,r6
ram:000727b8  movea -0x63ac,r6,r6
ram:000727bc  movea 0x14,r10,r7
ram:000727c0  jarl 0x0008af2a,lp
ram:000727c4  ld.w 0x2c8[r29],r16
ram:000727c8  ld.w 0x64[r16],r10
ram:000727cc  addi 0x40,r10,r10
ram:000727d0  ld.h 0x0[r10],r14
ram:000727d4  ld.w 0x2c8[r29],r13
ram:000727d8  mov r14,r15
ram:000727da  add r13,r15
ram:000727dc  mov r15,r6
ram:000727de  ld.w 0x4[r10],r12
ram:000727e2  mov 0x727ea,lp
ram:000727e8  jmp [r12]
ram:000727ea  movhi 0x1,r29,r6
ram:000727ee  movea -0x619c,r6,r6
ram:000727f2  mov r10,r7
ram:000727f4  jarl 0x0008af2a,lp
ram:000727f8  LAB_ram_000727f8: movea 0x1e04,r29,r6
ram:000727fc  jarl 0x0007de2c,lp
ram:00072800  ld.w 0x2c4[r29],r11
ram:00072804  cmp r0,r11
ram:00072806  be 0x0007282a
ram:00072808  ld.w 0x2c4[r29],r10
ram:0007280c  mov r10,r6
ram:0007280e  mov r27,r7
ram:00072810  jarl 0x0006f250,lp
ram:00072814  jarl 0x00008ac0,lp
ram:00072818  movhi 0x1,r29,r6
ram:0007281c  movea -0x595c,r6,r6
ram:00072820  mov 0x4,r7
ram:00072822  movea 0x22,r0,r8
ram:00072826  jarl 0x0008a6f0,lp
ram:0007282a  LAB_ram_0007282a: st.b r0,0x1e34[r29]
ram:0007282e  jarl 0x0001930e,lp
ram:00072832  mov r10,r17
ram:00072834  ori 0x10,r17,r16
ram:00072838  mov r16,r15
ram:0007283a  zxh r15
ram:0007283c  mov r15,r14
ram:0007283e  mov r14,r6
ram:00072840  jarl 0x000192c0,lp
ram:00072844  movea 0x1e38,r29,r6
ram:00072848  jarl 0x0007a348,lp
ram:0007284c  movhi 0x1,r29,r6
ram:00072850  movea -0x5360,r6,r6
ram:00072854  jarl 0x0007a56c,lp
ram:00072858  movhi 0x1,r29,r18
ram:0007285c  movea -0x5358,r18,r18
ram:00072860  st.w r10,0x0[r18]
ram:00072864  jarl 0x00008a92,lp
ram:00072868  mov r10,r8
ram:0007286a  movea 0x19,r0,r6
ram:0007286e  movea 0x64,r0,r7
ram:00072872  jarl 0x0003a03c,lp
ram:00072876  ld.w 0x10[sp],lp
ram:0007287a  ld.w 0x4[sp],r29
ram:0007287e  ld.w 0x8[sp],r28
ram:00072882  ld.w 0xc[sp],r27
ram:00072886  addi 0x14,sp,sp
ram:0007288a  jmp [lp]
*/
