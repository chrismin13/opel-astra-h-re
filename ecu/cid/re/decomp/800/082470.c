// CTimerOptPage_ctor @ ram:00082470  (720 bytes)

/* Page template 0x16 with three check boxes (items 6-8) */

undefined4 * CTimerOptPage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x400), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTimerOptItem_vt;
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
    *param_1 = &CTimerOptPage_vt;
    param_1[0x23] = &CTimerOptItem_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CTimerOptItem_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CTimerOptItem_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CTimerOptItem_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    cxx_vec_new_default(param_1 + 0x33,3,0x110,CTimerOptItem_ctor);
    param_1[0xff] = 1;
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
    *(undefined1 *)(param_1 + 0x34) = 6;
    CWodItem_SetAttribute(param_1 + 0x33,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0x78) = 7;
    CWodItem_SetAttribute(param_1 + 0x77,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0xbc) = 8;
    CWodItem_SetAttribute(param_1 + 0xbb,&DAT_ram_00008014);
    CTimerOptPage_SetTexts(param_1);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x77);
    CWodPage_AddItem(param_1,param_1 + 0xbb);
    *(undefined1 *)(param_1 + 3) = 0x16;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00082470  add -0x8,sp
ram:00082472  st.w lp,0x4[sp]
ram:00082476  st.w r29,0x0[sp]
ram:0008247a  mov r6,r29
ram:0008247c  cmp r0,r29
ram:0008247e  bne 0x00082494
ram:00082480  movea 0x400,r0,r6
ram:00082484  jarl 0x000afbec,lp
ram:00082488  mov r10,r11
ram:0008248a  mov r11,r29
ram:0008248c  cmp r0,r29
ram:0008248e  bne 0x00082494
ram:00082490  jr 0x00082730
ram:00082494  LAB_ram_00082494: mov 0xd25f0,r17
ram:0008249a  st.w r17,0x0[r29]
ram:0008249e  mov 0xd44f8,r16
ram:000824a4  st.w r16,0x0[r29]
ram:000824a8  st.w r0,0x4[r29]
ram:000824ac  st.b r0,0x8[r29]
ram:000824b0  mov 0x1,r15
ram:000824b2  st.b r15,0x9[r29]
ram:000824b6  st.b r0,0xa[r29]
ram:000824ba  st.b r0,0xb[r29]
ram:000824be  st.b r0,0xc[r29]
ram:000824c2  st.b r0,0xd[r29]
ram:000824c6  st.b r0,0xe[r29]
ram:000824ca  st.h r0,0x10[r29]
ram:000824ce  mov 0xd2714,r14
ram:000824d4  st.w r14,0x0[r29]
ram:000824d8  mov 0xd25f0,r13
ram:000824de  st.w r13,0x8c[r29]
ram:000824e2  mov 0xd42b0,r12
ram:000824e8  st.w r12,0x8c[r29]
ram:000824ec  st.b r0,0x90[r29]
ram:000824f0  st.b r0,0x91[r29]
ram:000824f4  st.h r0,0x92[r29]
ram:000824f8  mov 0x1,r11
ram:000824fa  st.b r11,0x94[r29]
ram:000824fe  mov 0xd42f0,r10
ram:00082504  st.w r10,0x8c[r29]
ram:00082508  st.b r0,0x98[r29]
ram:0008250c  movea 0x98,r29,r16
ram:00082510  addi 0x1,r16,r17
ram:00082514  st.b r0,0x0[r17]
ram:00082518  mov 0xd25f0,r15
ram:0008251e  st.w r15,0x9c[r29]
ram:00082522  mov 0xd42b0,r14
ram:00082528  st.w r14,0x9c[r29]
ram:0008252c  st.b r0,0xa0[r29]
ram:00082530  st.b r0,0xa1[r29]
ram:00082534  st.h r0,0xa2[r29]
ram:00082538  mov 0x1,r13
ram:0008253a  st.b r13,0xa4[r29]
ram:0008253e  mov 0xd42f0,r12
ram:00082544  st.w r12,0x9c[r29]
ram:00082548  st.b r0,0xa8[r29]
ram:0008254c  movea 0xa8,r29,r10
ram:00082550  addi 0x1,r10,r11
ram:00082554  st.b r0,0x0[r11]
ram:00082558  mov 0xd25f0,r17
ram:0008255e  st.w r17,0xac[r29]
ram:00082562  mov 0xd42b0,r16
ram:00082568  st.w r16,0xac[r29]
ram:0008256c  st.b r0,0xb0[r29]
ram:00082570  st.b r0,0xb1[r29]
ram:00082574  st.h r0,0xb2[r29]
ram:00082578  mov 0x1,r15
ram:0008257a  st.b r15,0xb4[r29]
ram:0008257e  mov 0xd42f0,r14
ram:00082584  st.w r14,0xac[r29]
ram:00082588  st.b r0,0xb8[r29]
ram:0008258c  movea 0xb8,r29,r12
ram:00082590  addi 0x1,r12,r13
ram:00082594  st.b r0,0x0[r13]
ram:00082598  mov 0xd25f0,r11
ram:0008259e  st.w r11,0xbc[r29]
ram:000825a2  mov 0xd42b0,r10
ram:000825a8  st.w r10,0xbc[r29]
ram:000825ac  st.b r0,0xc0[r29]
ram:000825b0  st.b r0,0xc1[r29]
ram:000825b4  st.h r0,0xc2[r29]
ram:000825b8  mov 0x1,r17
ram:000825ba  st.b r17,0xc4[r29]
ram:000825be  mov 0xd42f0,r16
ram:000825c4  st.w r16,0xbc[r29]
ram:000825c8  st.b r0,0xc8[r29]
ram:000825cc  movea 0xc8,r29,r14
ram:000825d0  addi 0x1,r14,r15
ram:000825d4  st.b r0,0x0[r15]
ram:000825d8  movea 0xcc,r29,r6
ram:000825dc  mov 0x81d88,r9
ram:000825e2  mov 0x3,r7
ram:000825e4  movea 0x110,r0,r8
ram:000825e8  jarl 0x000af85e,lp
ram:000825ec  mov 0x1,r13
ram:000825ee  st.w r13,0x3fc[r29]
ram:000825f2  mov 0x1,r12
ram:000825f4  st.b r12,0x90[r29]
ram:000825f8  movea 0x8c,r29,r6
ram:000825fc  mov 0x0,r7
ram:000825fe  jarl 0x00089aea,lp
ram:00082602  movea 0x8c,r29,r6
ram:00082606  movea 0x60,r0,r7
ram:0008260a  mov 0x0,r8
ram:0008260c  jarl 0x00089c64,lp
ram:00082610  mov 0x2,r11
ram:00082612  st.b r11,0xa0[r29]
ram:00082616  movea 0x9c,r29,r6
ram:0008261a  mov 0x0,r7
ram:0008261c  jarl 0x00089aea,lp
ram:00082620  movea 0x9c,r29,r6
ram:00082624  mov 0x4,r7
ram:00082626  mov 0x7,r8
ram:00082628  jarl 0x00089c42,lp
ram:0008262c  mov 0x3,r10
ram:0008262e  st.b r10,0xb0[r29]
ram:00082632  movea 0xac,r29,r6
ram:00082636  mov 0x0,r7
ram:00082638  jarl 0x00089aea,lp
ram:0008263c  movea 0xac,r29,r6
ram:00082640  mov 0x4,r7
ram:00082642  movea 0x22,r0,r8
ram:00082646  jarl 0x00089c42,lp
ram:0008264a  mov 0x4,r17
ram:0008264c  st.b r17,0xc0[r29]
ram:00082650  movea 0xbc,r29,r6
ram:00082654  mov 0x0,r7
ram:00082656  jarl 0x00089aea,lp
ram:0008265a  movea 0xbc,r29,r6
ram:0008265e  mov 0xc,r7
ram:00082660  movea 0x20,r0,r8
ram:00082664  jarl 0x00089c42,lp
ram:00082668  movea 0xcc,r29,r10
ram:0008266c  mov 0x6,r16
ram:0008266e  st.b r16,0x4[r10]
ram:00082672  movea 0xcc,r29,r6
ram:00082676  ori 0x8014,r0,r7
ram:0008267a  jarl 0x00089aea,lp
ram:0008267e  movea 0xcc,r29,r14
ram:00082682  addi 0x110,r14,r15
ram:00082686  mov r15,r10
ram:00082688  mov 0x7,r13
ram:0008268a  st.b r13,0x4[r10]
ram:0008268e  movea 0xcc,r29,r11
ram:00082692  addi 0x110,r11,r12
ram:00082696  mov r12,r6
ram:00082698  ori 0x8014,r0,r7
ram:0008269c  jarl 0x00089aea,lp
ram:000826a0  movea 0xcc,r29,r17
ram:000826a4  addi 0x220,r17,r10
ram:000826a8  mov 0x8,r16
ram:000826aa  st.b r16,0x4[r10]
ram:000826ae  movea 0xcc,r29,r14
ram:000826b2  addi 0x220,r14,r15
ram:000826b6  mov r15,r6
ram:000826b8  ori 0x8014,r0,r7
ram:000826bc  jarl 0x00089aea,lp
ram:000826c0  mov r29,r6
ram:000826c2  jarl 0x00082740,lp
ram:000826c6  mov r29,r6
ram:000826c8  movea 0x8c,r29,r7
ram:000826cc  jarl 0x0008cdec,lp
ram:000826d0  mov r29,r6
ram:000826d2  movea 0x9c,r29,r7
ram:000826d6  jarl 0x0008cdec,lp
ram:000826da  mov r29,r6
ram:000826dc  movea 0xac,r29,r7
ram:000826e0  jarl 0x0008cdec,lp
ram:000826e4  mov r29,r6
ram:000826e6  movea 0xbc,r29,r7
ram:000826ea  jarl 0x0008cdec,lp
ram:000826ee  mov r29,r6
ram:000826f0  movea 0xcc,r29,r7
ram:000826f4  jarl 0x0008cdec,lp
ram:000826f8  mov r29,r6
ram:000826fa  movea 0xcc,r29,r12
ram:000826fe  addi 0x110,r12,r13
ram:00082702  mov r13,r7
ram:00082704  jarl 0x0008cdec,lp
ram:00082708  mov r29,r6
ram:0008270a  movea 0xcc,r29,r10
ram:0008270e  addi 0x220,r10,r11
ram:00082712  mov r11,r7
ram:00082714  jarl 0x0008cdec,lp
ram:00082718  movea 0x16,r0,r17
ram:0008271c  st.b r17,0xc[r29]
ram:00082720  mov r29,r6
ram:00082722  mov 0x1,r7
ram:00082724  jarl 0x0008d000,lp
ram:00082728  mov r29,r6
ram:0008272a  mov 0x0,r7
ram:0008272c  jarl 0x0008cfe8,lp
ram:00082730  LAB_ram_00082730: mov r29,r11
ram:00082732  mov r11,r10
ram:00082734  ld.w 0x4[sp],lp
ram:00082738  ld.w 0x0[sp],r29
ram:0008273c  add 0x8,sp
ram:0008273e  jmp [lp]
*/
