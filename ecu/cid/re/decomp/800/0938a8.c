// CMainPageBc_Setup @ ram:000938a8  (584 bytes)

/* Page 5 with range, distance and consumption (names, values, units), or page 1 with the date when
   none is configured */

void CMainPageBc_Setup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = radio_type_bit3();
  if (((iVar1 == 0) || (iVar1 = radio_cfg3_bit0(), iVar1 == 0)) ||
     ((iVar1 = radio_cfg3_bit2(), iVar1 == 0 &&
      ((iVar1 = radio_cfg3_bit7(), iVar1 == 0 && (iVar1 = radio_cfg3_bit3(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    CWodItem_SetAttribute(param_1 + 0xec,0);
    CWodItem_SetTwoBytesA(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
  }
  else {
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
ram:000938a8  add -0xc,sp
ram:000938aa  st.w lp,0x8[sp]
ram:000938ae  st.w r28,0x4[sp]
ram:000938b2  st.w r29,0x0[sp]
ram:000938b6  mov r6,r29
ram:000938b8  jarl 0x00039224,lp
ram:000938bc  cmp r0,r10
ram:000938be  bne 0x000938c4
ram:000938c0  jr 0x00093aa2
ram:000938c4  LAB_ram_000938c4: jarl 0x000392b2,lp
ram:000938c8  cmp r0,r10
ram:000938ca  bne 0x000938d0
ram:000938cc  jr 0x00093aa2
ram:000938d0  LAB_ram_000938d0: jarl 0x000392cc,lp
ram:000938d4  cmp r0,r10
ram:000938d6  bne 0x000938ec
ram:000938d8  jarl 0x000392e6,lp
ram:000938dc  cmp r0,r10
ram:000938de  bne 0x000938ec
ram:000938e0  jarl 0x00039300,lp
ram:000938e4  cmp r0,r10
ram:000938e6  bne 0x000938ec
ram:000938e8  jr 0x00093aa2
ram:000938ec  LAB_ram_000938ec: jarl 0x000392e6,lp
ram:000938f0  cmp r0,r10
ram:000938f2  be 0x000938f8
ram:000938f4  mov 0x0,r10
ram:000938f6  br 0x000938fc
ram:000938f8  LAB_ram_000938f8: movea 0x400,r0,r10
ram:000938fc  LAB_ram_000938fc: mov r10,r28
ram:000938fe  mov 0x7,r17
ram:00093900  st.b r17,0xf0[r29]
ram:00093904  movea 0xec,r29,r6
ram:00093908  mov 0x4,r7
ram:0009390a  mov 0x1,r8
ram:0009390c  jarl 0x00089c42,lp
ram:00093910  movea 0xec,r29,r6
ram:00093914  mov r28,r16
ram:00093916  mov r16,r7
ram:00093918  jarl 0x00089aea,lp
ram:0009391c  mov 0x8,r15
ram:0009391e  st.b r15,0x100[r29]
ram:00093922  movea 0xfc,r29,r6
ram:00093926  mov 0x4,r7
ram:00093928  mov 0x2,r8
ram:0009392a  jarl 0x00089c42,lp
ram:0009392e  movea 0xfc,r29,r6
ram:00093932  mov r28,r14
ram:00093934  mov r14,r7
ram:00093936  jarl 0x00089aea,lp
ram:0009393a  mov 0x9,r13
ram:0009393c  st.b r13,0x110[r29]
ram:00093940  movea 0x10c,r29,r6
ram:00093944  mov 0x4,r7
ram:00093946  mov 0x3,r8
ram:00093948  jarl 0x00089c42,lp
ram:0009394c  movea 0x10c,r29,r6
ram:00093950  mov r28,r12
ram:00093952  mov r12,r7
ram:00093954  jarl 0x00089aea,lp
ram:00093958  jarl 0x00039300,lp
ram:0009395c  cmp r0,r10
ram:0009395e  be 0x00093964
ram:00093960  mov 0x0,r10
ram:00093962  br 0x00093968
ram:00093964  LAB_ram_00093964: movea 0x400,r0,r10
ram:00093968  LAB_ram_00093968: mov r10,r28
ram:0009396a  mov 0xa,r11
ram:0009396c  st.b r11,0x120[r29]
ram:00093970  movea 0x11c,r29,r6
ram:00093974  mov 0x4,r7
ram:00093976  mov 0x4,r8
ram:00093978  jarl 0x00089c42,lp
ram:0009397c  movea 0x11c,r29,r6
ram:00093980  mov r28,r10
ram:00093982  mov r10,r7
ram:00093984  jarl 0x00089aea,lp
ram:00093988  mov 0xb,r17
ram:0009398a  st.b r17,0x130[r29]
ram:0009398e  movea 0x12c,r29,r6
ram:00093992  mov 0x4,r7
ram:00093994  mov 0x5,r8
ram:00093996  jarl 0x00089c42,lp
ram:0009399a  movea 0x12c,r29,r6
ram:0009399e  mov r28,r16
ram:000939a0  mov r16,r7
ram:000939a2  jarl 0x00089aea,lp
ram:000939a6  mov 0xc,r15
ram:000939a8  st.b r15,0x140[r29]
ram:000939ac  movea 0x13c,r29,r6
ram:000939b0  mov 0x4,r7
ram:000939b2  mov 0x6,r8
ram:000939b4  jarl 0x00089c42,lp
ram:000939b8  movea 0x13c,r29,r6
ram:000939bc  mov r28,r14
ram:000939be  mov r14,r7
ram:000939c0  jarl 0x00089aea,lp
ram:000939c4  jarl 0x000392cc,lp
ram:000939c8  cmp r0,r10
ram:000939ca  be 0x000939d0
ram:000939cc  mov 0x0,r10
ram:000939ce  br 0x000939d4
ram:000939d0  LAB_ram_000939d0: movea 0x400,r0,r10
ram:000939d4  LAB_ram_000939d4: mov r10,r28
ram:000939d6  mov 0xd,r13
ram:000939d8  st.b r13,0x150[r29]
ram:000939dc  movea 0x14c,r29,r6
ram:000939e0  mov 0x4,r7
ram:000939e2  mov 0x8,r8
ram:000939e4  jarl 0x00089c42,lp
ram:000939e8  movea 0x14c,r29,r6
ram:000939ec  mov r28,r12
ram:000939ee  mov r12,r7
ram:000939f0  jarl 0x00089aea,lp
ram:000939f4  mov 0xe,r11
ram:000939f6  st.b r11,0x160[r29]
ram:000939fa  movea 0x15c,r29,r6
ram:000939fe  mov 0x4,r7
ram:00093a00  mov 0x9,r8
ram:00093a02  jarl 0x00089c42,lp
ram:00093a06  movea 0x15c,r29,r6
ram:00093a0a  mov r28,r10
ram:00093a0c  mov r10,r7
ram:00093a0e  jarl 0x00089aea,lp
ram:00093a12  mov 0xf,r17
ram:00093a14  st.b r17,0x170[r29]
ram:00093a18  movea 0x16c,r29,r6
ram:00093a1c  mov 0x4,r7
ram:00093a1e  mov 0xa,r8
ram:00093a20  jarl 0x00089c42,lp
ram:00093a24  movea 0x16c,r29,r6
ram:00093a28  mov r28,r16
ram:00093a2a  mov r16,r7
ram:00093a2c  jarl 0x00089aea,lp
ram:00093a30  mov 0x5,r15
ram:00093a32  st.b r15,0xc[r29]
ram:00093a36  mov r29,r6
ram:00093a38  mov 0x1,r7
ram:00093a3a  jarl 0x0008d000,lp
ram:00093a3e  mov r29,r6
ram:00093a40  mov 0x0,r7
ram:00093a42  jarl 0x0008cfe8,lp
ram:00093a46  mov r29,r6
ram:00093a48  movea 0xec,r29,r7
ram:00093a4c  jarl 0x0008cdec,lp
ram:00093a50  mov r29,r6
ram:00093a52  movea 0xfc,r29,r7
ram:00093a56  jarl 0x0008cdec,lp
ram:00093a5a  mov r29,r6
ram:00093a5c  movea 0x10c,r29,r7
ram:00093a60  jarl 0x0008cdec,lp
ram:00093a64  mov r29,r6
ram:00093a66  movea 0x11c,r29,r7
ram:00093a6a  jarl 0x0008cdec,lp
ram:00093a6e  mov r29,r6
ram:00093a70  movea 0x12c,r29,r7
ram:00093a74  jarl 0x0008cdec,lp
ram:00093a78  mov r29,r6
ram:00093a7a  movea 0x13c,r29,r7
ram:00093a7e  jarl 0x0008cdec,lp
ram:00093a82  mov r29,r6
ram:00093a84  movea 0x14c,r29,r7
ram:00093a88  jarl 0x0008cdec,lp
ram:00093a8c  mov r29,r6
ram:00093a8e  movea 0x15c,r29,r7
ram:00093a92  jarl 0x0008cdec,lp
ram:00093a96  mov r29,r6
ram:00093a98  movea 0x16c,r29,r7
ram:00093a9c  jarl 0x0008cdec,lp
ram:00093aa0  br 0x00093ae0
ram:00093aa2  LAB_ram_00093aa2: mov 0xf,r14
ram:00093aa4  st.b r14,0xf0[r29]
ram:00093aa8  movea 0xec,r29,r6
ram:00093aac  mov 0x0,r7
ram:00093aae  jarl 0x00089aea,lp
ram:00093ab2  movea 0xec,r29,r6
ram:00093ab6  mov 0xc,r7
ram:00093ab8  movea 0x21,r0,r8
ram:00093abc  jarl 0x00089c42,lp
ram:00093ac0  mov 0x1,r13
ram:00093ac2  st.b r13,0xc[r29]
ram:00093ac6  mov r29,r6
ram:00093ac8  mov 0x1,r7
ram:00093aca  jarl 0x0008d000,lp
ram:00093ace  mov r29,r6
ram:00093ad0  mov 0x0,r7
ram:00093ad2  jarl 0x0008cfe8,lp
ram:00093ad6  mov r29,r6
ram:00093ad8  movea 0xec,r29,r7
ram:00093adc  jarl 0x0008cdec,lp
ram:00093ae0  LAB_ram_00093ae0: ld.w 0x8[sp],lp
ram:00093ae4  ld.w 0x0[sp],r29
ram:00093ae8  ld.w 0x4[sp],r28
ram:00093aec  add 0xc,sp
ram:00093aee  jmp [lp]
*/
