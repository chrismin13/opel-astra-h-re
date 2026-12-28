// CMainPagePhone_ctor @ ram:00094762  (810 bytes)

/* Page 2 phone; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPagePhone_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x15c), param_1 != (undefined4 *)0x0)) {
    CMainPage_ctor(param_1);
    *param_1 = &CMainPagePhone_vt;
    param_1[0x3b] = &CMainPagePhoneItem_vt;
    param_1[0x3b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    *(undefined2 *)((int)param_1 + 0xf2) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
    param_1[0x3b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(undefined1 *)((int)param_1 + 0xf9) = 0;
    param_1[0x3f] = &CMainPagePhoneItem_vt;
    param_1[0x3f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)((int)param_1 + 0x101) = 0;
    *(undefined2 *)((int)param_1 + 0x102) = 0;
    *(undefined1 *)(param_1 + 0x41) = 1;
    param_1[0x3f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x109) = 0;
    param_1[0x43] = &CMainPagePhoneItem_vt;
    param_1[0x43] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined1 *)((int)param_1 + 0x111) = 0;
    *(undefined2 *)((int)param_1 + 0x112) = 0;
    *(undefined1 *)(param_1 + 0x45) = 1;
    param_1[0x43] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    param_1[0x47] = &CMainPagePhoneItem_vt;
    param_1[0x47] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined2 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)(param_1 + 0x49) = 1;
    param_1[0x47] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)((int)param_1 + 0x129) = 0;
    param_1[0x4b] = &CMainPagePhoneItem_vt;
    param_1[0x4b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
    *(undefined2 *)((int)param_1 + 0x132) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    param_1[0x4b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    param_1[0x4f] = &CMainPagePhoneItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x149) = 0;
    param_1[0x53] = &CMainPagePhoneItem_vt;
    param_1[0x53] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x54) = 0;
    *(undefined1 *)((int)param_1 + 0x151) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[0x53] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x159) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 7;
    CWodItem_SetAttribute(param_1 + 0x3b,0);
    CWodItem_SetIconCode(param_1 + 0x3b,0xdf);
    *(undefined1 *)(param_1 + 0x40) = 8;
    CWodItem_SetAttribute(param_1 + 0x3f,0);
    CWodItem_SetIcon(param_1 + 0x3f,0x52,0);
    *(undefined1 *)(param_1 + 0x44) = 9;
    CWodItem_SetAttribute(param_1 + 0x43,0);
    CWodItem_SetTwoBytesA(param_1 + 0x43,7,2);
    *(undefined1 *)(param_1 + 0x48) = 10;
    CWodItem_SetAttribute(param_1 + 0x47,0);
    CWodItem_SetIcon(param_1 + 0x47,0x51,1);
    *(undefined1 *)(param_1 + 0x4c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x4b,0);
    CWodItem_SetIconCode(param_1 + 0x4b,0xd1);
    *(undefined1 *)(param_1 + 0x50) = 0xc;
    CWodItem_SetAttribute(param_1 + 0x4f,0);
    CWodItem_SetIcon(param_1 + 0x4f,0x51,0);
    *(undefined1 *)(param_1 + 0x54) = 0xd;
    CWodItem_SetAttribute(param_1 + 0x53,0);
    CWodItem_SetIconCode(param_1 + 0x53,0xd2);
    *(undefined1 *)(param_1 + 3) = 2;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0x3b);
    CWodPage_AddItem(param_1,param_1 + 0x3f);
    CWodPage_AddItem(param_1,param_1 + 0x43);
    CWodPage_AddItem(param_1,param_1 + 0x47);
    CWodPage_AddItem(param_1,param_1 + 0x4b);
    CWodPage_AddItem(param_1,param_1 + 0x4f);
    CWodPage_AddItem(param_1,param_1 + 0x53);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00094762  add -0x8,sp
ram:00094764  st.w lp,0x4[sp]
ram:00094768  st.w r29,0x0[sp]
ram:0009476c  mov r6,r29
ram:0009476e  cmp r0,r29
ram:00094770  bne 0x00094786
ram:00094772  movea 0x15c,r0,r6
ram:00094776  jarl 0x000b0a9c,lp
ram:0009477a  mov r10,r11
ram:0009477c  mov r11,r29
ram:0009477e  cmp r0,r29
ram:00094780  bne 0x00094786
ram:00094782  jr 0x00094a7c
ram:00094786  LAB_ram_00094786: mov r29,r6
ram:00094788  jarl 0x00093dd6,lp
ram:0009478c  mov 0xd64d4,r17
ram:00094792  st.w r17,0x0[r29]
ram:00094796  mov 0xd64bc,r16
ram:0009479c  st.w r16,0xec[r29]
ram:000947a0  mov 0xd5440,r15
ram:000947a6  st.w r15,0xec[r29]
ram:000947aa  st.b r0,0xf0[r29]
ram:000947ae  st.b r0,0xf1[r29]
ram:000947b2  st.h r0,0xf2[r29]
ram:000947b6  mov 0x1,r14
ram:000947b8  st.b r14,0xf4[r29]
ram:000947bc  mov 0xd5480,r13
ram:000947c2  st.w r13,0xec[r29]
ram:000947c6  st.b r0,0xf8[r29]
ram:000947ca  movea 0xf8,r29,r11
ram:000947ce  addi 0x1,r11,r12
ram:000947d2  st.b r0,0x0[r12]
ram:000947d6  mov 0xd64bc,r10
ram:000947dc  st.w r10,0xfc[r29]
ram:000947e0  mov 0xd5440,r17
ram:000947e6  st.w r17,0xfc[r29]
ram:000947ea  st.b r0,0x100[r29]
ram:000947ee  st.b r0,0x101[r29]
ram:000947f2  st.h r0,0x102[r29]
ram:000947f6  mov 0x1,r16
ram:000947f8  st.b r16,0x104[r29]
ram:000947fc  mov 0xd5480,r15
ram:00094802  st.w r15,0xfc[r29]
ram:00094806  st.b r0,0x108[r29]
ram:0009480a  movea 0x108,r29,r13
ram:0009480e  addi 0x1,r13,r14
ram:00094812  st.b r0,0x0[r14]
ram:00094816  mov 0xd64bc,r12
ram:0009481c  st.w r12,0x10c[r29]
ram:00094820  mov 0xd5440,r11
ram:00094826  st.w r11,0x10c[r29]
ram:0009482a  st.b r0,0x110[r29]
ram:0009482e  st.b r0,0x111[r29]
ram:00094832  st.h r0,0x112[r29]
ram:00094836  mov 0x1,r10
ram:00094838  st.b r10,0x114[r29]
ram:0009483c  mov 0xd5480,r17
ram:00094842  st.w r17,0x10c[r29]
ram:00094846  st.b r0,0x118[r29]
ram:0009484a  movea 0x118,r29,r15
ram:0009484e  addi 0x1,r15,r16
ram:00094852  st.b r0,0x0[r16]
ram:00094856  mov 0xd64bc,r14
ram:0009485c  st.w r14,0x11c[r29]
ram:00094860  mov 0xd5440,r13
ram:00094866  st.w r13,0x11c[r29]
ram:0009486a  st.b r0,0x120[r29]
ram:0009486e  st.b r0,0x121[r29]
ram:00094872  st.h r0,0x122[r29]
ram:00094876  mov 0x1,r12
ram:00094878  st.b r12,0x124[r29]
ram:0009487c  mov 0xd5480,r11
ram:00094882  st.w r11,0x11c[r29]
ram:00094886  st.b r0,0x128[r29]
ram:0009488a  movea 0x128,r29,r17
ram:0009488e  addi 0x1,r17,r10
ram:00094892  st.b r0,0x0[r10]
ram:00094896  mov 0xd64bc,r16
ram:0009489c  st.w r16,0x12c[r29]
ram:000948a0  mov 0xd5440,r15
ram:000948a6  st.w r15,0x12c[r29]
ram:000948aa  st.b r0,0x130[r29]
ram:000948ae  st.b r0,0x131[r29]
ram:000948b2  st.h r0,0x132[r29]
ram:000948b6  mov 0x1,r14
ram:000948b8  st.b r14,0x134[r29]
ram:000948bc  mov 0xd5480,r13
ram:000948c2  st.w r13,0x12c[r29]
ram:000948c6  st.b r0,0x138[r29]
ram:000948ca  movea 0x138,r29,r11
ram:000948ce  addi 0x1,r11,r12
ram:000948d2  st.b r0,0x0[r12]
ram:000948d6  mov 0xd64bc,r10
ram:000948dc  st.w r10,0x13c[r29]
ram:000948e0  mov 0xd5440,r17
ram:000948e6  st.w r17,0x13c[r29]
ram:000948ea  st.b r0,0x140[r29]
ram:000948ee  st.b r0,0x141[r29]
ram:000948f2  st.h r0,0x142[r29]
ram:000948f6  mov 0x1,r16
ram:000948f8  st.b r16,0x144[r29]
ram:000948fc  mov 0xd5480,r15
ram:00094902  st.w r15,0x13c[r29]
ram:00094906  st.b r0,0x148[r29]
ram:0009490a  movea 0x148,r29,r13
ram:0009490e  addi 0x1,r13,r14
ram:00094912  st.b r0,0x0[r14]
ram:00094916  mov 0xd64bc,r12
ram:0009491c  st.w r12,0x14c[r29]
ram:00094920  mov 0xd5440,r11
ram:00094926  st.w r11,0x14c[r29]
ram:0009492a  st.b r0,0x150[r29]
ram:0009492e  st.b r0,0x151[r29]
ram:00094932  st.h r0,0x152[r29]
ram:00094936  mov 0x1,r10
ram:00094938  st.b r10,0x154[r29]
ram:0009493c  mov 0xd5480,r17
ram:00094942  st.w r17,0x14c[r29]
ram:00094946  st.b r0,0x158[r29]
ram:0009494a  movea 0x158,r29,r15
ram:0009494e  addi 0x1,r15,r16
ram:00094952  st.b r0,0x0[r16]
ram:00094956  mov 0x7,r14
ram:00094958  st.b r14,0xf0[r29]
ram:0009495c  movea 0xec,r29,r6
ram:00094960  mov 0x0,r7
ram:00094962  jarl 0x0008a598,lp
ram:00094966  movea 0xec,r29,r6
ram:0009496a  movea 0xdf,r0,r7
ram:0009496e  jarl 0x0008a734,lp
ram:00094972  mov 0x8,r13
ram:00094974  st.b r13,0x100[r29]
ram:00094978  movea 0xfc,r29,r6
ram:0009497c  mov 0x0,r7
ram:0009497e  jarl 0x0008a598,lp
ram:00094982  movea 0xfc,r29,r6
ram:00094986  movea 0x52,r0,r7
ram:0009498a  mov 0x0,r8
ram:0009498c  jarl 0x0008a712,lp
ram:00094990  mov 0x9,r12
ram:00094992  st.b r12,0x110[r29]
ram:00094996  movea 0x10c,r29,r6
ram:0009499a  mov 0x0,r7
ram:0009499c  jarl 0x0008a598,lp
ram:000949a0  movea 0x10c,r29,r6
ram:000949a4  mov 0x7,r7
ram:000949a6  mov 0x2,r8
ram:000949a8  jarl 0x0008a6f0,lp
ram:000949ac  mov 0xa,r11
ram:000949ae  st.b r11,0x120[r29]
ram:000949b2  movea 0x11c,r29,r6
ram:000949b6  mov 0x0,r7
ram:000949b8  jarl 0x0008a598,lp
ram:000949bc  movea 0x11c,r29,r6
ram:000949c0  movea 0x51,r0,r7
ram:000949c4  mov 0x1,r8
ram:000949c6  jarl 0x0008a712,lp
ram:000949ca  mov 0xb,r10
ram:000949cc  st.b r10,0x130[r29]
ram:000949d0  movea 0x12c,r29,r6
ram:000949d4  mov 0x0,r7
ram:000949d6  jarl 0x0008a598,lp
ram:000949da  movea 0x12c,r29,r6
ram:000949de  movea 0xd1,r0,r7
ram:000949e2  jarl 0x0008a734,lp
ram:000949e6  mov 0xc,r17
ram:000949e8  st.b r17,0x140[r29]
ram:000949ec  movea 0x13c,r29,r6
ram:000949f0  mov 0x0,r7
ram:000949f2  jarl 0x0008a598,lp
ram:000949f6  movea 0x13c,r29,r6
ram:000949fa  movea 0x51,r0,r7
ram:000949fe  mov 0x0,r8
ram:00094a00  jarl 0x0008a712,lp
ram:00094a04  mov 0xd,r16
ram:00094a06  st.b r16,0x150[r29]
ram:00094a0a  movea 0x14c,r29,r6
ram:00094a0e  mov 0x0,r7
ram:00094a10  jarl 0x0008a598,lp
ram:00094a14  movea 0x14c,r29,r6
ram:00094a18  movea 0xd2,r0,r7
ram:00094a1c  jarl 0x0008a734,lp
ram:00094a20  mov 0x2,r15
ram:00094a22  st.b r15,0xc[r29]
ram:00094a26  mov r29,r6
ram:00094a28  mov 0x1,r7
ram:00094a2a  jarl 0x0008daae,lp
ram:00094a2e  mov r29,r6
ram:00094a30  mov 0x0,r7
ram:00094a32  jarl 0x0008da96,lp
ram:00094a36  mov r29,r6
ram:00094a38  movea 0xec,r29,r7
ram:00094a3c  jarl 0x0008d89a,lp
ram:00094a40  mov r29,r6
ram:00094a42  movea 0xfc,r29,r7
ram:00094a46  jarl 0x0008d89a,lp
ram:00094a4a  mov r29,r6
ram:00094a4c  movea 0x10c,r29,r7
ram:00094a50  jarl 0x0008d89a,lp
ram:00094a54  mov r29,r6
ram:00094a56  movea 0x11c,r29,r7
ram:00094a5a  jarl 0x0008d89a,lp
ram:00094a5e  mov r29,r6
ram:00094a60  movea 0x12c,r29,r7
ram:00094a64  jarl 0x0008d89a,lp
ram:00094a68  mov r29,r6
ram:00094a6a  movea 0x13c,r29,r7
ram:00094a6e  jarl 0x0008d89a,lp
ram:00094a72  mov r29,r6
ram:00094a74  movea 0x14c,r29,r7
ram:00094a78  jarl 0x0008d89a,lp
ram:00094a7c  LAB_ram_00094a7c: mov r29,r11
ram:00094a7e  mov r11,r10
ram:00094a80  ld.w 0x4[sp],lp
ram:00094a84  ld.w 0x0[sp],r29
ram:00094a88  add 0x8,sp
ram:00094a8a  jmp [lp]
*/
