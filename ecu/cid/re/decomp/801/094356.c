// CMainPageBc_Setup @ ram:00094356  (908 bytes)

/* Page 5 with range, distance and consumption (names, values, units), or page 1 with the date when
   none is configured */

void CMainPageBc_Setup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = radio_type_bit3();
  if (((iVar1 == 0) || (iVar1 = radio_cfg3_bit0(), iVar1 == 0)) ||
     ((iVar1 = radio_cfg3_bit2(), iVar1 == 0 &&
      (((iVar1 = radio_cfg3_bit7(), iVar1 == 0 && (iVar1 = radio_cfg3_bit3(), iVar1 == 0)) &&
       (iVar1 = cfg_bc_speed_enabled(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    CWodItem_SetAttribute(param_1 + 0xec,0);
    CWodItem_SetTwoBytesA(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 == 0) {
      iVar1 = radio_cfg3_bit7();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xf0) = 7;
      CWodItem_SetTwoBytesA(param_1 + 0xec,4,1);
      CWodItem_SetAttribute(param_1 + 0xec,uVar2);
      *(undefined1 *)(param_1 + 0x100) = 8;
      CWodItem_SetTwoBytesA(param_1 + 0xfc,4,2);
      CWodItem_SetAttribute(param_1 + 0xfc,uVar2);
      *(undefined1 *)(param_1 + 0x110) = 9;
      CWodItem_SetTwoBytesA(param_1 + 0x10c,4,3);
      CWodItem_SetAttribute(param_1 + 0x10c,uVar2);
      iVar1 = radio_cfg3_bit3();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x120) = 10;
      CWodItem_SetTwoBytesA(param_1 + 0x11c,4,4);
      CWodItem_SetAttribute(param_1 + 0x11c,uVar2);
      *(undefined1 *)(param_1 + 0x130) = 0xb;
      CWodItem_SetTwoBytesA(param_1 + 300,4,5);
      CWodItem_SetAttribute(param_1 + 300,uVar2);
      *(undefined1 *)(param_1 + 0x140) = 0xc;
      CWodItem_SetTwoBytesA(param_1 + 0x13c,4,6);
      CWodItem_SetAttribute(param_1 + 0x13c,uVar2);
      iVar1 = radio_cfg3_bit2();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x150) = 0xd;
      CWodItem_SetTwoBytesA(param_1 + 0x14c,4,8);
      CWodItem_SetAttribute(param_1 + 0x14c,uVar2);
      *(undefined1 *)(param_1 + 0x160) = 0xe;
      CWodItem_SetTwoBytesA(param_1 + 0x15c,4,9);
      CWodItem_SetAttribute(param_1 + 0x15c,uVar2);
      *(undefined1 *)(param_1 + 0x170) = 0xf;
      CWodItem_SetTwoBytesA(param_1 + 0x16c,4,10);
      CWodItem_SetAttribute(param_1 + 0x16c,uVar2);
    }
    else {
      *(undefined1 *)(param_1 + 0xf0) = 7;
      CWodItem_SetTwoBytesA(param_1 + 0xec,4,0xb);
      CWodItem_SetAttribute(param_1 + 0xec,0);
      *(undefined1 *)(param_1 + 0x100) = 8;
      CWodItem_SetTwoBytesA(param_1 + 0xfc,4,0xc);
      CWodItem_SetAttribute(param_1 + 0xfc,0);
      *(undefined1 *)(param_1 + 0x110) = 9;
      CWodItem_SetTwoBytesA(param_1 + 0x10c,4,0xd);
      CWodItem_SetAttribute(param_1 + 0x10c,0);
      iVar1 = radio_cfg3_bit3();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x120) = 10;
      CWodItem_SetTwoBytesA(param_1 + 0x11c,4,4);
      CWodItem_SetAttribute(param_1 + 0x11c,uVar2);
      *(undefined1 *)(param_1 + 0x130) = 0xb;
      CWodItem_SetTwoBytesA(param_1 + 300,4,5);
      CWodItem_SetAttribute(param_1 + 300,uVar2);
      *(undefined1 *)(param_1 + 0x140) = 0xc;
      CWodItem_SetTwoBytesA(param_1 + 0x13c,4,6);
      CWodItem_SetAttribute(param_1 + 0x13c,uVar2);
      iVar1 = radio_cfg3_bit7();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x150) = 0xd;
      CWodItem_SetTwoBytesA(param_1 + 0x14c,4,1);
      CWodItem_SetAttribute(param_1 + 0x14c,uVar2);
      *(undefined1 *)(param_1 + 0x160) = 0xe;
      CWodItem_SetTwoBytesA(param_1 + 0x15c,4,2);
      CWodItem_SetAttribute(param_1 + 0x15c,uVar2);
      *(undefined1 *)(param_1 + 0x170) = 0xf;
      CWodItem_SetTwoBytesA(param_1 + 0x16c,4,3);
      CWodItem_SetAttribute(param_1 + 0x16c,uVar2);
    }
    *(undefined1 *)(param_1 + 0xc) = 5;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
    CWodPage_AddItem(param_1,param_1 + 0xfc);
    CWodPage_AddItem(param_1,param_1 + 0x10c);
    CWodPage_AddItem(param_1,param_1 + 0x11c);
    CWodPage_AddItem(param_1,param_1 + 300);
    CWodPage_AddItem(param_1,param_1 + 0x13c);
    CWodPage_AddItem(param_1,param_1 + 0x14c);
    CWodPage_AddItem(param_1,param_1 + 0x15c);
    CWodPage_AddItem(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:00094356  add -0xc,sp
ram:00094358  st.w lp,0x8[sp]
ram:0009435c  st.w r28,0x4[sp]
ram:00094360  st.w r29,0x0[sp]
ram:00094364  mov r6,r29
ram:00094366  jarl 0x00039236,lp
ram:0009436a  cmp r0,r10
ram:0009436c  bne 0x00094372
ram:0009436e  jr 0x00094694
ram:00094372  LAB_ram_00094372: jarl 0x000392c4,lp
ram:00094376  cmp r0,r10
ram:00094378  bne 0x0009437e
ram:0009437a  jr 0x00094694
ram:0009437e  LAB_ram_0009437e: jarl 0x000392de,lp
ram:00094382  cmp r0,r10
ram:00094384  bne 0x000943a2
ram:00094386  jarl 0x000392f8,lp
ram:0009438a  cmp r0,r10
ram:0009438c  bne 0x000943a2
ram:0009438e  jarl 0x00039312,lp
ram:00094392  cmp r0,r10
ram:00094394  bne 0x000943a2
ram:00094396  jarl 0x0003938c,lp
ram:0009439a  cmp r0,r10
ram:0009439c  bne 0x000943a2
ram:0009439e  jr 0x00094694
ram:000943a2  LAB_ram_000943a2: jarl 0x0003938c,lp
ram:000943a6  cmp r0,r10
ram:000943a8  be 0x000943ae
ram:000943aa  jr 0x000944f6
ram:000943ae  LAB_ram_000943ae: jarl 0x000392f8,lp
ram:000943b2  cmp r0,r10
ram:000943b4  be 0x000943ba
ram:000943b6  mov 0x0,r10
ram:000943b8  br 0x000943be
ram:000943ba  LAB_ram_000943ba: movea 0x400,r0,r10
ram:000943be  LAB_ram_000943be: mov r10,r28
ram:000943c0  mov 0x7,r17
ram:000943c2  st.b r17,0xf0[r29]
ram:000943c6  movea 0xec,r29,r6
ram:000943ca  mov 0x4,r7
ram:000943cc  mov 0x1,r8
ram:000943ce  jarl 0x0008a6f0,lp
ram:000943d2  movea 0xec,r29,r6
ram:000943d6  mov r28,r16
ram:000943d8  mov r16,r7
ram:000943da  jarl 0x0008a598,lp
ram:000943de  mov 0x8,r15
ram:000943e0  st.b r15,0x100[r29]
ram:000943e4  movea 0xfc,r29,r6
ram:000943e8  mov 0x4,r7
ram:000943ea  mov 0x2,r8
ram:000943ec  jarl 0x0008a6f0,lp
ram:000943f0  movea 0xfc,r29,r6
ram:000943f4  mov r28,r14
ram:000943f6  mov r14,r7
ram:000943f8  jarl 0x0008a598,lp
ram:000943fc  mov 0x9,r13
ram:000943fe  st.b r13,0x110[r29]
ram:00094402  movea 0x10c,r29,r6
ram:00094406  mov 0x4,r7
ram:00094408  mov 0x3,r8
ram:0009440a  jarl 0x0008a6f0,lp
ram:0009440e  movea 0x10c,r29,r6
ram:00094412  mov r28,r12
ram:00094414  mov r12,r7
ram:00094416  jarl 0x0008a598,lp
ram:0009441a  jarl 0x00039312,lp
ram:0009441e  cmp r0,r10
ram:00094420  be 0x00094426
ram:00094422  mov 0x0,r10
ram:00094424  br 0x0009442a
ram:00094426  LAB_ram_00094426: movea 0x400,r0,r10
ram:0009442a  LAB_ram_0009442a: mov r10,r28
ram:0009442c  mov 0xa,r11
ram:0009442e  st.b r11,0x120[r29]
ram:00094432  movea 0x11c,r29,r6
ram:00094436  mov 0x4,r7
ram:00094438  mov 0x4,r8
ram:0009443a  jarl 0x0008a6f0,lp
ram:0009443e  movea 0x11c,r29,r6
ram:00094442  mov r28,r10
ram:00094444  mov r10,r7
ram:00094446  jarl 0x0008a598,lp
ram:0009444a  mov 0xb,r17
ram:0009444c  st.b r17,0x130[r29]
ram:00094450  movea 0x12c,r29,r6
ram:00094454  mov 0x4,r7
ram:00094456  mov 0x5,r8
ram:00094458  jarl 0x0008a6f0,lp
ram:0009445c  movea 0x12c,r29,r6
ram:00094460  mov r28,r16
ram:00094462  mov r16,r7
ram:00094464  jarl 0x0008a598,lp
ram:00094468  mov 0xc,r15
ram:0009446a  st.b r15,0x140[r29]
ram:0009446e  movea 0x13c,r29,r6
ram:00094472  mov 0x4,r7
ram:00094474  mov 0x6,r8
ram:00094476  jarl 0x0008a6f0,lp
ram:0009447a  movea 0x13c,r29,r6
ram:0009447e  mov r28,r14
ram:00094480  mov r14,r7
ram:00094482  jarl 0x0008a598,lp
ram:00094486  jarl 0x000392de,lp
ram:0009448a  cmp r0,r10
ram:0009448c  be 0x00094492
ram:0009448e  mov 0x0,r10
ram:00094490  br 0x00094496
ram:00094492  LAB_ram_00094492: movea 0x400,r0,r10
ram:00094496  LAB_ram_00094496: mov r10,r28
ram:00094498  mov 0xd,r13
ram:0009449a  st.b r13,0x150[r29]
ram:0009449e  movea 0x14c,r29,r6
ram:000944a2  mov 0x4,r7
ram:000944a4  mov 0x8,r8
ram:000944a6  jarl 0x0008a6f0,lp
ram:000944aa  movea 0x14c,r29,r6
ram:000944ae  mov r28,r12
ram:000944b0  mov r12,r7
ram:000944b2  jarl 0x0008a598,lp
ram:000944b6  mov 0xe,r11
ram:000944b8  st.b r11,0x160[r29]
ram:000944bc  movea 0x15c,r29,r6
ram:000944c0  mov 0x4,r7
ram:000944c2  mov 0x9,r8
ram:000944c4  jarl 0x0008a6f0,lp
ram:000944c8  movea 0x15c,r29,r6
ram:000944cc  mov r28,r10
ram:000944ce  mov r10,r7
ram:000944d0  jarl 0x0008a598,lp
ram:000944d4  mov 0xf,r17
ram:000944d6  st.b r17,0x170[r29]
ram:000944da  movea 0x16c,r29,r6
ram:000944de  mov 0x4,r7
ram:000944e0  mov 0xa,r8
ram:000944e2  jarl 0x0008a6f0,lp
ram:000944e6  movea 0x16c,r29,r6
ram:000944ea  mov r28,r16
ram:000944ec  mov r16,r7
ram:000944ee  jarl 0x0008a598,lp
ram:000944f2  jr 0x00094622
ram:000944f6  LAB_ram_000944f6: mov 0x7,r15
ram:000944f8  st.b r15,0xf0[r29]
ram:000944fc  movea 0xec,r29,r6
ram:00094500  mov 0x4,r7
ram:00094502  mov 0xb,r8
ram:00094504  jarl 0x0008a6f0,lp
ram:00094508  movea 0xec,r29,r6
ram:0009450c  mov 0x0,r7
ram:0009450e  jarl 0x0008a598,lp
ram:00094512  mov 0x8,r14
ram:00094514  st.b r14,0x100[r29]
ram:00094518  movea 0xfc,r29,r6
ram:0009451c  mov 0x4,r7
ram:0009451e  mov 0xc,r8
ram:00094520  jarl 0x0008a6f0,lp
ram:00094524  movea 0xfc,r29,r6
ram:00094528  mov 0x0,r7
ram:0009452a  jarl 0x0008a598,lp
ram:0009452e  mov 0x9,r13
ram:00094530  st.b r13,0x110[r29]
ram:00094534  movea 0x10c,r29,r6
ram:00094538  mov 0x4,r7
ram:0009453a  mov 0xd,r8
ram:0009453c  jarl 0x0008a6f0,lp
ram:00094540  movea 0x10c,r29,r6
ram:00094544  mov 0x0,r7
ram:00094546  jarl 0x0008a598,lp
ram:0009454a  jarl 0x00039312,lp
ram:0009454e  cmp r0,r10
ram:00094550  be 0x00094556
ram:00094552  mov 0x0,r10
ram:00094554  br 0x0009455a
ram:00094556  LAB_ram_00094556: movea 0x400,r0,r10
ram:0009455a  LAB_ram_0009455a: mov r10,r28
ram:0009455c  mov 0xa,r12
ram:0009455e  st.b r12,0x120[r29]
ram:00094562  movea 0x11c,r29,r6
ram:00094566  mov 0x4,r7
ram:00094568  mov 0x4,r8
ram:0009456a  jarl 0x0008a6f0,lp
ram:0009456e  movea 0x11c,r29,r6
ram:00094572  mov r28,r11
ram:00094574  mov r11,r7
ram:00094576  jarl 0x0008a598,lp
ram:0009457a  mov 0xb,r10
ram:0009457c  st.b r10,0x130[r29]
ram:00094580  movea 0x12c,r29,r6
ram:00094584  mov 0x4,r7
ram:00094586  mov 0x5,r8
ram:00094588  jarl 0x0008a6f0,lp
ram:0009458c  movea 0x12c,r29,r6
ram:00094590  mov r28,r17
ram:00094592  mov r17,r7
ram:00094594  jarl 0x0008a598,lp
ram:00094598  mov 0xc,r16
ram:0009459a  st.b r16,0x140[r29]
ram:0009459e  movea 0x13c,r29,r6
ram:000945a2  mov 0x4,r7
ram:000945a4  mov 0x6,r8
ram:000945a6  jarl 0x0008a6f0,lp
ram:000945aa  movea 0x13c,r29,r6
ram:000945ae  mov r28,r15
ram:000945b0  mov r15,r7
ram:000945b2  jarl 0x0008a598,lp
ram:000945b6  jarl 0x000392f8,lp
ram:000945ba  cmp r0,r10
ram:000945bc  be 0x000945c2
ram:000945be  mov 0x0,r10
ram:000945c0  br 0x000945c6
ram:000945c2  LAB_ram_000945c2: movea 0x400,r0,r10
ram:000945c6  LAB_ram_000945c6: mov r10,r28
ram:000945c8  mov 0xd,r14
ram:000945ca  st.b r14,0x150[r29]
ram:000945ce  movea 0x14c,r29,r6
ram:000945d2  mov 0x4,r7
ram:000945d4  mov 0x1,r8
ram:000945d6  jarl 0x0008a6f0,lp
ram:000945da  movea 0x14c,r29,r6
ram:000945de  mov r28,r13
ram:000945e0  mov r13,r7
ram:000945e2  jarl 0x0008a598,lp
ram:000945e6  mov 0xe,r12
ram:000945e8  st.b r12,0x160[r29]
ram:000945ec  movea 0x15c,r29,r6
ram:000945f0  mov 0x4,r7
ram:000945f2  mov 0x2,r8
ram:000945f4  jarl 0x0008a6f0,lp
ram:000945f8  movea 0x15c,r29,r6
ram:000945fc  mov r28,r11
ram:000945fe  mov r11,r7
ram:00094600  jarl 0x0008a598,lp
ram:00094604  mov 0xf,r10
ram:00094606  st.b r10,0x170[r29]
ram:0009460a  movea 0x16c,r29,r6
ram:0009460e  mov 0x4,r7
ram:00094610  mov 0x3,r8
ram:00094612  jarl 0x0008a6f0,lp
ram:00094616  movea 0x16c,r29,r6
ram:0009461a  mov r28,r17
ram:0009461c  mov r17,r7
ram:0009461e  jarl 0x0008a598,lp
ram:00094622  LAB_ram_00094622: mov 0x5,r16
ram:00094624  st.b r16,0xc[r29]
ram:00094628  mov r29,r6
ram:0009462a  mov 0x1,r7
ram:0009462c  jarl 0x0008daae,lp
ram:00094630  mov r29,r6
ram:00094632  mov 0x0,r7
ram:00094634  jarl 0x0008da96,lp
ram:00094638  mov r29,r6
ram:0009463a  movea 0xec,r29,r7
ram:0009463e  jarl 0x0008d89a,lp
ram:00094642  mov r29,r6
ram:00094644  movea 0xfc,r29,r7
ram:00094648  jarl 0x0008d89a,lp
ram:0009464c  mov r29,r6
ram:0009464e  movea 0x10c,r29,r7
ram:00094652  jarl 0x0008d89a,lp
ram:00094656  mov r29,r6
ram:00094658  movea 0x11c,r29,r7
ram:0009465c  jarl 0x0008d89a,lp
ram:00094660  mov r29,r6
ram:00094662  movea 0x12c,r29,r7
ram:00094666  jarl 0x0008d89a,lp
ram:0009466a  mov r29,r6
ram:0009466c  movea 0x13c,r29,r7
ram:00094670  jarl 0x0008d89a,lp
ram:00094674  mov r29,r6
ram:00094676  movea 0x14c,r29,r7
ram:0009467a  jarl 0x0008d89a,lp
ram:0009467e  mov r29,r6
ram:00094680  movea 0x15c,r29,r7
ram:00094684  jarl 0x0008d89a,lp
ram:00094688  mov r29,r6
ram:0009468a  movea 0x16c,r29,r7
ram:0009468e  jarl 0x0008d89a,lp
ram:00094692  br 0x000946d2
ram:00094694  LAB_ram_00094694: mov 0xf,r15
ram:00094696  st.b r15,0xf0[r29]
ram:0009469a  movea 0xec,r29,r6
ram:0009469e  mov 0x0,r7
ram:000946a0  jarl 0x0008a598,lp
ram:000946a4  movea 0xec,r29,r6
ram:000946a8  mov 0xc,r7
ram:000946aa  movea 0x21,r0,r8
ram:000946ae  jarl 0x0008a6f0,lp
ram:000946b2  mov 0x1,r14
ram:000946b4  st.b r14,0xc[r29]
ram:000946b8  mov r29,r6
ram:000946ba  mov 0x1,r7
ram:000946bc  jarl 0x0008daae,lp
ram:000946c0  mov r29,r6
ram:000946c2  mov 0x0,r7
ram:000946c4  jarl 0x0008da96,lp
ram:000946c8  mov r29,r6
ram:000946ca  movea 0xec,r29,r7
ram:000946ce  jarl 0x0008d89a,lp
ram:000946d2  LAB_ram_000946d2: ld.w 0x8[sp],lp
ram:000946d6  ld.w 0x0[sp],r29
ram:000946da  ld.w 0x4[sp],r28
ram:000946de  add 0xc,sp
ram:000946e0  jmp [lp]
*/
