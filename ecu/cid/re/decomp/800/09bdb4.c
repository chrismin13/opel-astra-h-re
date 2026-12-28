// CSettingsRootScreen_Setup @ ram:0009bdb4  (424 bytes)

/* Menu Audio and System, only for the EHU2 kind of radio */

void CSettingsRootScreen_Setup(int param_1)

{
  CWodItem_SetIcon(param_1 + 0x1268,0x21,0);
  *(undefined1 *)(param_1 + 0x1278) = 1;
  *(undefined1 *)(param_1 + 0x1279) = 0xd;
  CWodItem_SetAttribute(param_1 + 0x1490,0);
  CWodItem_SetTwoBytesA(param_1 + 0x1490,0xd,2);
  CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d5a9c,0xe);
  *(undefined1 *)(param_1 + 0x1280) = 4;
  CWodItem_SetAttribute(param_1 + 0x127c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x127c,0xc,0x20);
  *(undefined4 *)(param_1 + 0x148c) = 2000;
  CAudioSettingsPage_Setup(param_1 + 0x37c);
  CSystemSettingsPage_Setup(param_1 + 0xaac);
  *(undefined1 *)(param_1 + 0x11e8) = 0x16;
  CWodPage_SetSize(param_1 + 0x11dc,0);
  *(undefined1 *)(param_1 + 4) = 0xd;
  *(int *)(param_1 + 8) = param_1 + 0x10;
  *(int *)(param_1 + 0x11e0) = param_1 + 0x10;
  *(int *)(param_1 + 0x380) = param_1 + 0x10;
  *(int *)(param_1 + 0xab0) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x268) = 1;
  CWodItem_SetAttribute(param_1 + 0x264,0x4000);
  CWodTextItem_SetText(param_1 + 0x264,&PTR_DAT_ram_00750041_ram_000d5ac4,5);
  *(undefined1 *)(param_1 + 0x38) = 2;
  CWodItem_SetAttribute(param_1 + 0x34,0x8000);
  CWodTextItem_SetText(param_1 + 0x34,&PTR_DAT_ram_00750041_ram_000d5ac4,5);
  *(undefined1 *)(param_1 + 0x150) = 3;
  CWodItem_SetAttribute(param_1 + 0x14c,0x8000);
  CWodTextItem_SetText(param_1 + 0x14c,&DAT_ram_000d5ab8,6);
  CWodMenu_AddEntry(param_1 + 0x10,param_1 + 0x264);
  CWodMenu_AddEntry(param_1 + 0x10,param_1 + 0x34);
  CWodMenu_AddEntry(param_1 + 0x10,param_1 + 0x14c);
  CWodMenuEntry_SetPage(param_1 + 0x264,param_1 + 0x11dc);
  *(int *)(param_1 + 0x378) = param_1 + 0x10;
  CWodMenuEntry_SetPage(param_1 + 0x34,param_1 + 0x37c);
  *(int *)(param_1 + 0x148) = param_1 + 0x10;
  CWodMenuEntry_SetPage(param_1 + 0x14c,param_1 + 0xaac);
  *(int *)(param_1 + 0x260) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x17) = 1;
  CWodMenu_SetAttribute(param_1 + 0x10,0x140);
  menu_set_cursor(param_1 + 0x10,2);
  return;
}


/* ---- disassembly ----
ram:0009bdb4  add -0x8,sp
ram:0009bdb6  st.w lp,0x4[sp]
ram:0009bdba  st.w r29,0x0[sp]
ram:0009bdbe  mov r6,r29
ram:0009bdc0  movea 0x1268,r29,r6
ram:0009bdc4  movea 0x21,r0,r7
ram:0009bdc8  mov 0x0,r8
ram:0009bdca  jarl 0x00089c64,lp
ram:0009bdce  mov 0x1,r17
ram:0009bdd0  st.b r17,0x1278[r29]
ram:0009bdd4  mov 0xd,r16
ram:0009bdd6  st.b r16,0x1279[r29]
ram:0009bdda  movea 0x1490,r29,r6
ram:0009bdde  mov 0x0,r7
ram:0009bde0  jarl 0x00089aea,lp
ram:0009bde4  movea 0x1490,r29,r6
ram:0009bde8  mov 0xd,r7
ram:0009bdea  mov 0x2,r8
ram:0009bdec  jarl 0x00089c42,lp
ram:0009bdf0  movea 0x1490,r29,r6
ram:0009bdf4  mov 0xd5a9c,r7
ram:0009bdfa  mov 0xe,r8
ram:0009bdfc  jarl 0x0008a3f2,lp
ram:0009be00  mov 0x4,r15
ram:0009be02  st.b r15,0x1280[r29]
ram:0009be06  movea 0x127c,r29,r6
ram:0009be0a  mov 0x0,r7
ram:0009be0c  jarl 0x00089aea,lp
ram:0009be10  movea 0x127c,r29,r6
ram:0009be14  mov 0xc,r7
ram:0009be16  movea 0x20,r0,r8
ram:0009be1a  jarl 0x00089c42,lp
ram:0009be1e  movea 0x7d0,r0,r14
ram:0009be22  st.w r14,0x148c[r29]
ram:0009be26  movea 0x37c,r29,r6
ram:0009be2a  jarl 0x0009b55e,lp
ram:0009be2e  movea 0xaac,r29,r6
ram:0009be32  jarl 0x0009b86a,lp
ram:0009be36  movea 0x16,r0,r13
ram:0009be3a  st.b r13,0x11e8[r29]
ram:0009be3e  movea 0x11dc,r29,r6
ram:0009be42  mov 0x0,r7
ram:0009be44  jarl 0x0008cfe8,lp
ram:0009be48  mov 0xd,r12
ram:0009be4a  st.b r12,0x4[r29]
ram:0009be4e  movea 0x10,r29,r11
ram:0009be52  st.w r11,0x8[r29]
ram:0009be56  movea 0x10,r29,r10
ram:0009be5a  st.w r10,0x11e0[r29]
ram:0009be5e  movea 0x10,r29,r17
ram:0009be62  st.w r17,0x380[r29]
ram:0009be66  movea 0x10,r29,r16
ram:0009be6a  st.w r16,0xab0[r29]
ram:0009be6e  mov 0x1,r15
ram:0009be70  st.b r15,0x268[r29]
ram:0009be74  movea 0x264,r29,r6
ram:0009be78  movea 0x4000,r0,r7
ram:0009be7c  jarl 0x00089aea,lp
ram:0009be80  movea 0x264,r29,r6
ram:0009be84  mov 0xd5ac4,r7
ram:0009be8a  mov 0x5,r8
ram:0009be8c  jarl 0x00089ca6,lp
ram:0009be90  mov 0x2,r14
ram:0009be92  st.b r14,0x38[r29]
ram:0009be96  movea 0x34,r29,r6
ram:0009be9a  ori 0x8000,r0,r7
ram:0009be9e  jarl 0x00089aea,lp
ram:0009bea2  movea 0x34,r29,r6
ram:0009bea6  mov 0xd5ac4,r7
ram:0009beac  mov 0x5,r8
ram:0009beae  jarl 0x00089ca6,lp
ram:0009beb2  mov 0x3,r13
ram:0009beb4  st.b r13,0x150[r29]
ram:0009beb8  movea 0x14c,r29,r6
ram:0009bebc  ori 0x8000,r0,r7
ram:0009bec0  jarl 0x00089aea,lp
ram:0009bec4  movea 0x14c,r29,r6
ram:0009bec8  mov 0xd5ab8,r7
ram:0009bece  mov 0x6,r8
ram:0009bed0  jarl 0x00089ca6,lp
ram:0009bed4  movea 0x10,r29,r6
ram:0009bed8  movea 0x264,r29,r7
ram:0009bedc  jarl 0x0008c49c,lp
ram:0009bee0  movea 0x10,r29,r6
ram:0009bee4  movea 0x34,r29,r7
ram:0009bee8  jarl 0x0008c49c,lp
ram:0009beec  movea 0x10,r29,r6
ram:0009bef0  movea 0x14c,r29,r7
ram:0009bef4  jarl 0x0008c49c,lp
ram:0009bef8  movea 0x264,r29,r6
ram:0009befc  movea 0x11dc,r29,r7
ram:0009bf00  jarl 0x0008c3c2,lp
ram:0009bf04  movea 0x10,r29,r12
ram:0009bf08  st.w r12,0x378[r29]
ram:0009bf0c  movea 0x34,r29,r6
ram:0009bf10  movea 0x37c,r29,r7
ram:0009bf14  jarl 0x0008c3c2,lp
ram:0009bf18  movea 0x10,r29,r11
ram:0009bf1c  st.w r11,0x148[r29]
ram:0009bf20  movea 0x14c,r29,r6
ram:0009bf24  movea 0xaac,r29,r7
ram:0009bf28  jarl 0x0008c3c2,lp
ram:0009bf2c  movea 0x10,r29,r10
ram:0009bf30  st.w r10,0x260[r29]
ram:0009bf34  mov 0x1,r17
ram:0009bf36  st.b r17,0x17[r29]
ram:0009bf3a  movea 0x10,r29,r6
ram:0009bf3e  movea 0x140,r0,r7
ram:0009bf42  jarl 0x0008c4ce,lp
ram:0009bf46  movea 0x10,r29,r6
ram:0009bf4a  mov 0x2,r7
ram:0009bf4c  jarl 0x0008c4e6,lp
ram:0009bf50  ld.w 0x4[sp],lp
ram:0009bf54  ld.w 0x0[sp],r29
ram:0009bf58  add 0x8,sp
ram:0009bf5a  jmp [lp]
*/
