// CTimerOptPage_ctor @ ram:00082f1e  (720 bytes)

/* Page template 0x16 with three check boxes (items 6-8) */

undefined4 * CTimerOptPage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x400), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d3780;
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
    param_1[0x23] = &DAT_ram_000d3780;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &DAT_ram_000d3780;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &DAT_ram_000d3780;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &DAT_ram_000d3780;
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
ram:00082f1e  add -0x8,sp
ram:00082f20  st.w lp,0x4[sp]
ram:00082f24  st.w r29,0x0[sp]
ram:00082f28  mov r6,r29
ram:00082f2a  cmp r0,r29
ram:00082f2c  bne 0x00082f42
ram:00082f2e  movea 0x400,r0,r6
ram:00082f32  jarl 0x000b0a9c,lp
ram:00082f36  mov r10,r11
ram:00082f38  mov r11,r29
ram:00082f3a  cmp r0,r29
ram:00082f3c  bne 0x00082f42
ram:00082f3e  jr 0x000831de
ram:00082f42  LAB_ram_00082f42: mov 0xd3780,r17
ram:00082f48  st.w r17,0x0[r29]
ram:00082f4c  mov 0xd5688,r16
ram:00082f52  st.w r16,0x0[r29]
ram:00082f56  st.w r0,0x4[r29]
ram:00082f5a  st.b r0,0x8[r29]
ram:00082f5e  mov 0x1,r15
ram:00082f60  st.b r15,0x9[r29]
ram:00082f64  st.b r0,0xa[r29]
ram:00082f68  st.b r0,0xb[r29]
ram:00082f6c  st.b r0,0xc[r29]
ram:00082f70  st.b r0,0xd[r29]
ram:00082f74  st.b r0,0xe[r29]
ram:00082f78  st.h r0,0x10[r29]
ram:00082f7c  mov 0xd38a4,r14
ram:00082f82  st.w r14,0x0[r29]
ram:00082f86  mov 0xd3780,r13
ram:00082f8c  st.w r13,0x8c[r29]
ram:00082f90  mov 0xd5440,r12
ram:00082f96  st.w r12,0x8c[r29]
ram:00082f9a  st.b r0,0x90[r29]
ram:00082f9e  st.b r0,0x91[r29]
ram:00082fa2  st.h r0,0x92[r29]
ram:00082fa6  mov 0x1,r11
ram:00082fa8  st.b r11,0x94[r29]
ram:00082fac  mov 0xd5480,r10
ram:00082fb2  st.w r10,0x8c[r29]
ram:00082fb6  st.b r0,0x98[r29]
ram:00082fba  movea 0x98,r29,r16
ram:00082fbe  addi 0x1,r16,r17
ram:00082fc2  st.b r0,0x0[r17]
ram:00082fc6  mov 0xd3780,r15
ram:00082fcc  st.w r15,0x9c[r29]
ram:00082fd0  mov 0xd5440,r14
ram:00082fd6  st.w r14,0x9c[r29]
ram:00082fda  st.b r0,0xa0[r29]
ram:00082fde  st.b r0,0xa1[r29]
ram:00082fe2  st.h r0,0xa2[r29]
ram:00082fe6  mov 0x1,r13
ram:00082fe8  st.b r13,0xa4[r29]
ram:00082fec  mov 0xd5480,r12
ram:00082ff2  st.w r12,0x9c[r29]
ram:00082ff6  st.b r0,0xa8[r29]
ram:00082ffa  movea 0xa8,r29,r10
ram:00082ffe  addi 0x1,r10,r11
ram:00083002  st.b r0,0x0[r11]
ram:00083006  mov 0xd3780,r17
ram:0008300c  st.w r17,0xac[r29]
ram:00083010  mov 0xd5440,r16
ram:00083016  st.w r16,0xac[r29]
ram:0008301a  st.b r0,0xb0[r29]
ram:0008301e  st.b r0,0xb1[r29]
ram:00083022  st.h r0,0xb2[r29]
ram:00083026  mov 0x1,r15
ram:00083028  st.b r15,0xb4[r29]
ram:0008302c  mov 0xd5480,r14
ram:00083032  st.w r14,0xac[r29]
ram:00083036  st.b r0,0xb8[r29]
ram:0008303a  movea 0xb8,r29,r12
ram:0008303e  addi 0x1,r12,r13
ram:00083042  st.b r0,0x0[r13]
ram:00083046  mov 0xd3780,r11
ram:0008304c  st.w r11,0xbc[r29]
ram:00083050  mov 0xd5440,r10
ram:00083056  st.w r10,0xbc[r29]
ram:0008305a  st.b r0,0xc0[r29]
ram:0008305e  st.b r0,0xc1[r29]
ram:00083062  st.h r0,0xc2[r29]
ram:00083066  mov 0x1,r17
ram:00083068  st.b r17,0xc4[r29]
ram:0008306c  mov 0xd5480,r16
ram:00083072  st.w r16,0xbc[r29]
ram:00083076  st.b r0,0xc8[r29]
ram:0008307a  movea 0xc8,r29,r14
ram:0008307e  addi 0x1,r14,r15
ram:00083082  st.b r0,0x0[r15]
ram:00083086  movea 0xcc,r29,r6
ram:0008308a  mov 0x82836,r9
ram:00083090  mov 0x3,r7
ram:00083092  movea 0x110,r0,r8
ram:00083096  jarl 0x000b070e,lp
ram:0008309a  mov 0x1,r13
ram:0008309c  st.w r13,0x3fc[r29]
ram:000830a0  mov 0x1,r12
ram:000830a2  st.b r12,0x90[r29]
ram:000830a6  movea 0x8c,r29,r6
ram:000830aa  mov 0x0,r7
ram:000830ac  jarl 0x0008a598,lp
ram:000830b0  movea 0x8c,r29,r6
ram:000830b4  movea 0x60,r0,r7
ram:000830b8  mov 0x0,r8
ram:000830ba  jarl 0x0008a712,lp
ram:000830be  mov 0x2,r11
ram:000830c0  st.b r11,0xa0[r29]
ram:000830c4  movea 0x9c,r29,r6
ram:000830c8  mov 0x0,r7
ram:000830ca  jarl 0x0008a598,lp
ram:000830ce  movea 0x9c,r29,r6
ram:000830d2  mov 0x4,r7
ram:000830d4  mov 0x7,r8
ram:000830d6  jarl 0x0008a6f0,lp
ram:000830da  mov 0x3,r10
ram:000830dc  st.b r10,0xb0[r29]
ram:000830e0  movea 0xac,r29,r6
ram:000830e4  mov 0x0,r7
ram:000830e6  jarl 0x0008a598,lp
ram:000830ea  movea 0xac,r29,r6
ram:000830ee  mov 0x4,r7
ram:000830f0  movea 0x22,r0,r8
ram:000830f4  jarl 0x0008a6f0,lp
ram:000830f8  mov 0x4,r17
ram:000830fa  st.b r17,0xc0[r29]
ram:000830fe  movea 0xbc,r29,r6
ram:00083102  mov 0x0,r7
ram:00083104  jarl 0x0008a598,lp
ram:00083108  movea 0xbc,r29,r6
ram:0008310c  mov 0xc,r7
ram:0008310e  movea 0x20,r0,r8
ram:00083112  jarl 0x0008a6f0,lp
ram:00083116  movea 0xcc,r29,r10
ram:0008311a  mov 0x6,r16
ram:0008311c  st.b r16,0x4[r10]
ram:00083120  movea 0xcc,r29,r6
ram:00083124  ori 0x8014,r0,r7
ram:00083128  jarl 0x0008a598,lp
ram:0008312c  movea 0xcc,r29,r14
ram:00083130  addi 0x110,r14,r15
ram:00083134  mov r15,r10
ram:00083136  mov 0x7,r13
ram:00083138  st.b r13,0x4[r10]
ram:0008313c  movea 0xcc,r29,r11
ram:00083140  addi 0x110,r11,r12
ram:00083144  mov r12,r6
ram:00083146  ori 0x8014,r0,r7
ram:0008314a  jarl 0x0008a598,lp
ram:0008314e  movea 0xcc,r29,r17
ram:00083152  addi 0x220,r17,r10
ram:00083156  mov 0x8,r16
ram:00083158  st.b r16,0x4[r10]
ram:0008315c  movea 0xcc,r29,r14
ram:00083160  addi 0x220,r14,r15
ram:00083164  mov r15,r6
ram:00083166  ori 0x8014,r0,r7
ram:0008316a  jarl 0x0008a598,lp
ram:0008316e  mov r29,r6
ram:00083170  jarl 0x000831ee,lp
ram:00083174  mov r29,r6
ram:00083176  movea 0x8c,r29,r7
ram:0008317a  jarl 0x0008d89a,lp
ram:0008317e  mov r29,r6
ram:00083180  movea 0x9c,r29,r7
ram:00083184  jarl 0x0008d89a,lp
ram:00083188  mov r29,r6
ram:0008318a  movea 0xac,r29,r7
ram:0008318e  jarl 0x0008d89a,lp
ram:00083192  mov r29,r6
ram:00083194  movea 0xbc,r29,r7
ram:00083198  jarl 0x0008d89a,lp
ram:0008319c  mov r29,r6
ram:0008319e  movea 0xcc,r29,r7
ram:000831a2  jarl 0x0008d89a,lp
ram:000831a6  mov r29,r6
ram:000831a8  movea 0xcc,r29,r12
ram:000831ac  addi 0x110,r12,r13
ram:000831b0  mov r13,r7
ram:000831b2  jarl 0x0008d89a,lp
ram:000831b6  mov r29,r6
ram:000831b8  movea 0xcc,r29,r10
ram:000831bc  addi 0x220,r10,r11
ram:000831c0  mov r11,r7
ram:000831c2  jarl 0x0008d89a,lp
ram:000831c6  movea 0x16,r0,r17
ram:000831ca  st.b r17,0xc[r29]
ram:000831ce  mov r29,r6
ram:000831d0  mov 0x1,r7
ram:000831d2  jarl 0x0008daae,lp
ram:000831d6  mov r29,r6
ram:000831d8  mov 0x0,r7
ram:000831da  jarl 0x0008da96,lp
ram:000831de  LAB_ram_000831de: mov r29,r11
ram:000831e0  mov r11,r10
ram:000831e2  ld.w 0x4[sp],lp
ram:000831e6  ld.w 0x0[sp],r29
ram:000831ea  add 0x8,sp
ram:000831ec  jmp [lp]
*/
