// CTyrePressurePage_ctor @ ram:000785e8  (1190 bytes)

/* Page template 0x32: four tyre pressures */

undefined4 * CTyrePressurePage_ctor(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x73c), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CBcResetItemBase_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CTyrePressurePage_vt;
    param_1[0x23] = &CBcResetItemBase_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CBcResetItemBase_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CBcResetItemBase_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CBcResetItemBase_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CBcResetItemBase_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodTextItem_vt;
    param_1[0x77] = &CBcResetItemBase_vt;
    param_1[0x77] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined1 *)((int)param_1 + 0x1e1) = 0;
    *(undefined2 *)((int)param_1 + 0x1e2) = 0;
    *(undefined1 *)(param_1 + 0x79) = 1;
    param_1[0x77] = &CWodTextItem_vt;
    param_1[0xbb] = &CBcResetItemBase_vt;
    param_1[0xbb] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)((int)param_1 + 0x2f1) = 0;
    *(undefined2 *)((int)param_1 + 0x2f2) = 0;
    *(undefined1 *)(param_1 + 0xbd) = 1;
    param_1[0xbb] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xbe) = 0;
    *(undefined1 *)((int)param_1 + 0x2f9) = 0;
    param_1[0xbf] = &CBcResetItemBase_vt;
    param_1[0xbf] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xc0) = 0;
    *(undefined1 *)((int)param_1 + 0x301) = 0;
    *(undefined2 *)((int)param_1 + 0x302) = 0;
    *(undefined1 *)(param_1 + 0xc1) = 1;
    param_1[0xbf] = &CWodTextItem_vt;
    param_1[0x103] = &CBcResetItemBase_vt;
    param_1[0x103] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x104) = 0;
    *(undefined1 *)((int)param_1 + 0x411) = 0;
    *(undefined2 *)((int)param_1 + 0x412) = 0;
    *(undefined1 *)(param_1 + 0x105) = 1;
    param_1[0x103] = &CWodTextItem_vt;
    param_1[0x147] = &CBcResetItemBase_vt;
    param_1[0x147] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x148) = 0;
    *(undefined1 *)((int)param_1 + 0x521) = 0;
    *(undefined2 *)((int)param_1 + 0x522) = 0;
    *(undefined1 *)(param_1 + 0x149) = 1;
    param_1[0x147] = &CWodTextItem_vt;
    param_1[0x18b] = &CBcResetItemBase_vt;
    param_1[0x18b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)((int)param_1 + 0x631) = 0;
    *(undefined2 *)((int)param_1 + 0x632) = 0;
    *(undefined1 *)(param_1 + 0x18d) = 1;
    param_1[0x18b] = &CWodTextItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 1;
    CWodItem_SetAttribute(param_1 + 0x23,0);
    CWodItem_SetIcon(param_1 + 0x23,0x60,0);
    *(undefined1 *)(param_1 + 0x28) = 2;
    CWodItem_SetAttribute(param_1 + 0x27,0);
    CWodItem_SetTwoBytesA(param_1 + 0x27,4,7);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    CWodItem_SetAttribute(param_1 + 0x2b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2b,4,0x22);
    *(undefined1 *)(param_1 + 0x30) = 4;
    CWodItem_SetAttribute(param_1 + 0x2f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2f,0xc,0x20);
    *(undefined1 *)(param_1 + 0x34) = 5;
    CWodItem_SetAttribute(param_1 + 0x33,0x200);
    *(undefined1 *)(param_1 + 0x78) = 6;
    CWodItem_SetAttribute(param_1 + 0x77,0x200);
    *(undefined1 *)(param_1 + 0xbc) = 7;
    CWodItem_SetAttribute(param_1 + 0xbb,0);
    CWodItem_SetIconCode(param_1 + 0xbb,0xfe);
    *(undefined1 *)(param_1 + 0xc0) = 8;
    CWodItem_SetAttribute(param_1 + 0xbf,0);
    *(undefined1 *)(param_1 + 0x104) = 9;
    CWodItem_SetAttribute(param_1 + 0x103,0);
    *(undefined1 *)(param_1 + 0x148) = 10;
    CWodItem_SetAttribute(param_1 + 0x147,0);
    *(undefined1 *)(param_1 + 0x18c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x18b,0);
    if (units_now == 0) {
      ppuVar1 = &PTR_DAT_ram_002e002d_ram_000d0654;
    }
    else {
      ppuVar1 = (undefined **)L"--.-";
    }
    CWodTextItem_SetTextZ(param_1 + 0xbf,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x103,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x147,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x18b,ppuVar1);
    CTyrePressurePage_SetUnitText(param_1);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x77);
    CWodPage_AddItem(param_1,param_1 + 0xbb);
    CWodPage_AddItem(param_1,param_1 + 0xbf);
    CWodPage_AddItem(param_1,param_1 + 0x103);
    CWodPage_AddItem(param_1,param_1 + 0x147);
    CWodPage_AddItem(param_1,param_1 + 0x18b);
    *(undefined1 *)(param_1 + 3) = 0x32;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000785e8  add -0xc,sp
ram:000785ea  st.w lp,0x8[sp]
ram:000785ee  st.w r28,0x4[sp]
ram:000785f2  st.w r29,0x0[sp]
ram:000785f6  mov r6,r29
ram:000785f8  cmp r0,r29
ram:000785fa  bne 0x00078610
ram:000785fc  movea 0x73c,r0,r6
ram:00078600  jarl 0x000afbec,lp
ram:00078604  mov r10,r11
ram:00078606  mov r11,r29
ram:00078608  cmp r0,r29
ram:0007860a  bne 0x00078610
ram:0007860c  jr 0x00078a7a
ram:00078610  LAB_ram_00078610: mov 0xd065c,r17
ram:00078616  st.w r17,0x0[r29]
ram:0007861a  mov 0xd44f8,r16
ram:00078620  st.w r16,0x0[r29]
ram:00078624  st.w r0,0x4[r29]
ram:00078628  st.b r0,0x8[r29]
ram:0007862c  mov 0x1,r15
ram:0007862e  st.b r15,0x9[r29]
ram:00078632  st.b r0,0xa[r29]
ram:00078636  st.b r0,0xb[r29]
ram:0007863a  st.b r0,0xc[r29]
ram:0007863e  st.b r0,0xd[r29]
ram:00078642  st.b r0,0xe[r29]
ram:00078646  st.h r0,0x10[r29]
ram:0007864a  mov 0xd0710,r14
ram:00078650  st.w r14,0x0[r29]
ram:00078654  mov 0xd065c,r13
ram:0007865a  st.w r13,0x8c[r29]
ram:0007865e  mov 0xd42b0,r12
ram:00078664  st.w r12,0x8c[r29]
ram:00078668  st.b r0,0x90[r29]
ram:0007866c  st.b r0,0x91[r29]
ram:00078670  st.h r0,0x92[r29]
ram:00078674  mov 0x1,r11
ram:00078676  st.b r11,0x94[r29]
ram:0007867a  mov 0xd42f0,r10
ram:00078680  st.w r10,0x8c[r29]
ram:00078684  st.b r0,0x98[r29]
ram:00078688  movea 0x98,r29,r16
ram:0007868c  addi 0x1,r16,r17
ram:00078690  st.b r0,0x0[r17]
ram:00078694  mov 0xd065c,r15
ram:0007869a  st.w r15,0x9c[r29]
ram:0007869e  mov 0xd42b0,r14
ram:000786a4  st.w r14,0x9c[r29]
ram:000786a8  st.b r0,0xa0[r29]
ram:000786ac  st.b r0,0xa1[r29]
ram:000786b0  st.h r0,0xa2[r29]
ram:000786b4  mov 0x1,r13
ram:000786b6  st.b r13,0xa4[r29]
ram:000786ba  mov 0xd42f0,r12
ram:000786c0  st.w r12,0x9c[r29]
ram:000786c4  st.b r0,0xa8[r29]
ram:000786c8  movea 0xa8,r29,r10
ram:000786cc  addi 0x1,r10,r11
ram:000786d0  st.b r0,0x0[r11]
ram:000786d4  mov 0xd065c,r17
ram:000786da  st.w r17,0xac[r29]
ram:000786de  mov 0xd42b0,r16
ram:000786e4  st.w r16,0xac[r29]
ram:000786e8  st.b r0,0xb0[r29]
ram:000786ec  st.b r0,0xb1[r29]
ram:000786f0  st.h r0,0xb2[r29]
ram:000786f4  mov 0x1,r15
ram:000786f6  st.b r15,0xb4[r29]
ram:000786fa  mov 0xd42f0,r14
ram:00078700  st.w r14,0xac[r29]
ram:00078704  st.b r0,0xb8[r29]
ram:00078708  movea 0xb8,r29,r12
ram:0007870c  addi 0x1,r12,r13
ram:00078710  st.b r0,0x0[r13]
ram:00078714  mov 0xd065c,r11
ram:0007871a  st.w r11,0xbc[r29]
ram:0007871e  mov 0xd42b0,r10
ram:00078724  st.w r10,0xbc[r29]
ram:00078728  st.b r0,0xc0[r29]
ram:0007872c  st.b r0,0xc1[r29]
ram:00078730  st.h r0,0xc2[r29]
ram:00078734  mov 0x1,r17
ram:00078736  st.b r17,0xc4[r29]
ram:0007873a  mov 0xd42f0,r16
ram:00078740  st.w r16,0xbc[r29]
ram:00078744  st.b r0,0xc8[r29]
ram:00078748  movea 0xc8,r29,r14
ram:0007874c  addi 0x1,r14,r15
ram:00078750  st.b r0,0x0[r15]
ram:00078754  mov 0xd065c,r13
ram:0007875a  st.w r13,0xcc[r29]
ram:0007875e  mov 0xd42b0,r12
ram:00078764  st.w r12,0xcc[r29]
ram:00078768  st.b r0,0xd0[r29]
ram:0007876c  st.b r0,0xd1[r29]
ram:00078770  st.h r0,0xd2[r29]
ram:00078774  mov 0x1,r11
ram:00078776  st.b r11,0xd4[r29]
ram:0007877a  mov 0xd43b0,r10
ram:00078780  st.w r10,0xcc[r29]
ram:00078784  mov 0xd065c,r17
ram:0007878a  st.w r17,0x1dc[r29]
ram:0007878e  mov 0xd42b0,r16
ram:00078794  st.w r16,0x1dc[r29]
ram:00078798  st.b r0,0x1e0[r29]
ram:0007879c  st.b r0,0x1e1[r29]
ram:000787a0  st.h r0,0x1e2[r29]
ram:000787a4  mov 0x1,r15
ram:000787a6  st.b r15,0x1e4[r29]
ram:000787aa  mov 0xd43b0,r14
ram:000787b0  st.w r14,0x1dc[r29]
ram:000787b4  mov 0xd065c,r13
ram:000787ba  st.w r13,0x2ec[r29]
ram:000787be  mov 0xd42b0,r12
ram:000787c4  st.w r12,0x2ec[r29]
ram:000787c8  st.b r0,0x2f0[r29]
ram:000787cc  st.b r0,0x2f1[r29]
ram:000787d0  st.h r0,0x2f2[r29]
ram:000787d4  mov 0x1,r11
ram:000787d6  st.b r11,0x2f4[r29]
ram:000787da  mov 0xd42f0,r10
ram:000787e0  st.w r10,0x2ec[r29]
ram:000787e4  st.b r0,0x2f8[r29]
ram:000787e8  movea 0x2f8,r29,r16
ram:000787ec  addi 0x1,r16,r17
ram:000787f0  st.b r0,0x0[r17]
ram:000787f4  mov 0xd065c,r15
ram:000787fa  st.w r15,0x2fc[r29]
ram:000787fe  mov 0xd42b0,r14
ram:00078804  st.w r14,0x2fc[r29]
ram:00078808  st.b r0,0x300[r29]
ram:0007880c  st.b r0,0x301[r29]
ram:00078810  st.h r0,0x302[r29]
ram:00078814  mov 0x1,r13
ram:00078816  st.b r13,0x304[r29]
ram:0007881a  mov 0xd43b0,r12
ram:00078820  st.w r12,0x2fc[r29]
ram:00078824  mov 0xd065c,r11
ram:0007882a  st.w r11,0x40c[r29]
ram:0007882e  mov 0xd42b0,r10
ram:00078834  st.w r10,0x40c[r29]
ram:00078838  st.b r0,0x410[r29]
ram:0007883c  st.b r0,0x411[r29]
ram:00078840  st.h r0,0x412[r29]
ram:00078844  mov 0x1,r17
ram:00078846  st.b r17,0x414[r29]
ram:0007884a  mov 0xd43b0,r16
ram:00078850  st.w r16,0x40c[r29]
ram:00078854  mov 0xd065c,r15
ram:0007885a  st.w r15,0x51c[r29]
ram:0007885e  mov 0xd42b0,r14
ram:00078864  st.w r14,0x51c[r29]
ram:00078868  st.b r0,0x520[r29]
ram:0007886c  st.b r0,0x521[r29]
ram:00078870  st.h r0,0x522[r29]
ram:00078874  mov 0x1,r13
ram:00078876  st.b r13,0x524[r29]
ram:0007887a  mov 0xd43b0,r12
ram:00078880  st.w r12,0x51c[r29]
ram:00078884  mov 0xd065c,r11
ram:0007888a  st.w r11,0x62c[r29]
ram:0007888e  mov 0xd42b0,r10
ram:00078894  st.w r10,0x62c[r29]
ram:00078898  st.b r0,0x630[r29]
ram:0007889c  st.b r0,0x631[r29]
ram:000788a0  st.h r0,0x632[r29]
ram:000788a4  mov 0x1,r17
ram:000788a6  st.b r17,0x634[r29]
ram:000788aa  mov 0xd43b0,r16
ram:000788b0  st.w r16,0x62c[r29]
ram:000788b4  mov 0x1,r15
ram:000788b6  st.b r15,0x90[r29]
ram:000788ba  movea 0x8c,r29,r6
ram:000788be  mov 0x0,r7
ram:000788c0  jarl 0x00089aea,lp
ram:000788c4  movea 0x8c,r29,r6
ram:000788c8  movea 0x60,r0,r7
ram:000788cc  mov 0x0,r8
ram:000788ce  jarl 0x00089c64,lp
ram:000788d2  mov 0x2,r14
ram:000788d4  st.b r14,0xa0[r29]
ram:000788d8  movea 0x9c,r29,r6
ram:000788dc  mov 0x0,r7
ram:000788de  jarl 0x00089aea,lp
ram:000788e2  movea 0x9c,r29,r6
ram:000788e6  mov 0x4,r7
ram:000788e8  mov 0x7,r8
ram:000788ea  jarl 0x00089c42,lp
ram:000788ee  mov 0x3,r13
ram:000788f0  st.b r13,0xb0[r29]
ram:000788f4  movea 0xac,r29,r6
ram:000788f8  mov 0x0,r7
ram:000788fa  jarl 0x00089aea,lp
ram:000788fe  movea 0xac,r29,r6
ram:00078902  mov 0x4,r7
ram:00078904  movea 0x22,r0,r8
ram:00078908  jarl 0x00089c42,lp
ram:0007890c  mov 0x4,r12
ram:0007890e  st.b r12,0xc0[r29]
ram:00078912  movea 0xbc,r29,r6
ram:00078916  mov 0x0,r7
ram:00078918  jarl 0x00089aea,lp
ram:0007891c  movea 0xbc,r29,r6
ram:00078920  mov 0xc,r7
ram:00078922  movea 0x20,r0,r8
ram:00078926  jarl 0x00089c42,lp
ram:0007892a  mov 0x5,r11
ram:0007892c  st.b r11,0xd0[r29]
ram:00078930  movea 0xcc,r29,r6
ram:00078934  movea 0x200,r0,r7
ram:00078938  jarl 0x00089aea,lp
ram:0007893c  mov 0x6,r10
ram:0007893e  st.b r10,0x1e0[r29]
ram:00078942  movea 0x1dc,r29,r6
ram:00078946  movea 0x200,r0,r7
ram:0007894a  jarl 0x00089aea,lp
ram:0007894e  mov 0x7,r17
ram:00078950  st.b r17,0x2f0[r29]
ram:00078954  movea 0x2ec,r29,r6
ram:00078958  mov 0x0,r7
ram:0007895a  jarl 0x00089aea,lp
ram:0007895e  movea 0x2ec,r29,r6
ram:00078962  movea 0xfe,r0,r7
ram:00078966  jarl 0x00089c86,lp
ram:0007896a  mov 0x8,r16
ram:0007896c  st.b r16,0x300[r29]
ram:00078970  movea 0x2fc,r29,r6
ram:00078974  mov 0x0,r7
ram:00078976  jarl 0x00089aea,lp
ram:0007897a  mov 0x9,r15
ram:0007897c  st.b r15,0x410[r29]
ram:00078980  movea 0x40c,r29,r6
ram:00078984  mov 0x0,r7
ram:00078986  jarl 0x00089aea,lp
ram:0007898a  mov 0xa,r14
ram:0007898c  st.b r14,0x520[r29]
ram:00078990  movea 0x51c,r29,r6
ram:00078994  mov 0x0,r7
ram:00078996  jarl 0x00089aea,lp
ram:0007899a  mov 0xb,r13
ram:0007899c  st.b r13,0x630[r29]
ram:000789a0  movea 0x62c,r29,r6
ram:000789a4  mov 0x0,r7
ram:000789a6  jarl 0x00089aea,lp
ram:000789aa  movhi 0x10c,r0,r10
ram:000789ae  ld.w 0x1ea8[r10],r10
ram:000789b2  cmp r0,r10
ram:000789b4  bne 0x000789be
ram:000789b6  mov 0xd0654,r10
ram:000789bc  br 0x000789c4
ram:000789be  LAB_ram_000789be: mov 0xd0674,r10
ram:000789c4  LAB_ram_000789c4: mov r10,r28
ram:000789c6  movea 0x2fc,r29,r6
ram:000789ca  mov r28,r7
ram:000789cc  jarl 0x00089d30,lp
ram:000789d0  movea 0x40c,r29,r6
ram:000789d4  mov r28,r7
ram:000789d6  jarl 0x00089d30,lp
ram:000789da  movea 0x51c,r29,r6
ram:000789de  mov r28,r7
ram:000789e0  jarl 0x00089d30,lp
ram:000789e4  movea 0x62c,r29,r6
ram:000789e8  mov r28,r7
ram:000789ea  jarl 0x00089d30,lp
ram:000789ee  mov r29,r6
ram:000789f0  jarl 0x00078aba,lp
ram:000789f4  mov r29,r6
ram:000789f6  movea 0x8c,r29,r7
ram:000789fa  jarl 0x0008cdec,lp
ram:000789fe  mov r29,r6
ram:00078a00  movea 0x9c,r29,r7
ram:00078a04  jarl 0x0008cdec,lp
ram:00078a08  mov r29,r6
ram:00078a0a  movea 0xac,r29,r7
ram:00078a0e  jarl 0x0008cdec,lp
ram:00078a12  mov r29,r6
ram:00078a14  movea 0xbc,r29,r7
ram:00078a18  jarl 0x0008cdec,lp
ram:00078a1c  mov r29,r6
ram:00078a1e  movea 0xcc,r29,r7
ram:00078a22  jarl 0x0008cdec,lp
ram:00078a26  mov r29,r6
ram:00078a28  movea 0x1dc,r29,r7
ram:00078a2c  jarl 0x0008cdec,lp
ram:00078a30  mov r29,r6
ram:00078a32  movea 0x2ec,r29,r7
ram:00078a36  jarl 0x0008cdec,lp
ram:00078a3a  mov r29,r6
ram:00078a3c  movea 0x2fc,r29,r7
ram:00078a40  jarl 0x0008cdec,lp
ram:00078a44  mov r29,r6
ram:00078a46  movea 0x40c,r29,r7
ram:00078a4a  jarl 0x0008cdec,lp
ram:00078a4e  mov r29,r6
ram:00078a50  movea 0x51c,r29,r7
ram:00078a54  jarl 0x0008cdec,lp
ram:00078a58  mov r29,r6
ram:00078a5a  movea 0x62c,r29,r7
ram:00078a5e  jarl 0x0008cdec,lp
ram:00078a62  movea 0x32,r0,r12
ram:00078a66  st.b r12,0xc[r29]
ram:00078a6a  mov r29,r6
ram:00078a6c  mov 0x0,r7
ram:00078a6e  jarl 0x0008d000,lp
ram:00078a72  mov r29,r6
ram:00078a74  mov 0x0,r7
ram:00078a76  jarl 0x0008cfe8,lp
ram:00078a7a  LAB_ram_00078a7a: mov r29,r11
ram:00078a7c  mov r11,r10
ram:00078a7e  ld.w 0x8[sp],lp
ram:00078a82  ld.w 0x0[sp],r29
ram:00078a86  ld.w 0x4[sp],r28
ram:00078a8a  add 0xc,sp
ram:00078a8c  jmp [lp]
*/
