// CSettingsRootScreen_Setup @ ram:0009cc66  (424 bytes)

/* Menu Audio and System, only for the EHU2 kind of radio */

void CSettingsRootScreen_Setup(int param_1)

{
  CWodItem_SetIcon(param_1 + 0x1268,0x21,0);
  *(undefined1 *)(param_1 + 0x1278) = 1;
  *(undefined1 *)(param_1 + 0x1279) = 0xd;
  CWodItem_SetAttribute(param_1 + 0x1490,0);
  CWodItem_SetTwoBytesA(param_1 + 0x1490,0xd,2);
  CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d6c2c,0xe);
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
  CWodTextItem_SetText(param_1 + 0x264,&PTR_DAT_ram_00750041_ram_000d6c54,5);
  *(undefined1 *)(param_1 + 0x38) = 2;
  CWodItem_SetAttribute(param_1 + 0x34,0x8000);
  CWodTextItem_SetText(param_1 + 0x34,&PTR_DAT_ram_00750041_ram_000d6c54,5);
  *(undefined1 *)(param_1 + 0x150) = 3;
  CWodItem_SetAttribute(param_1 + 0x14c,0x8000);
  CWodTextItem_SetText(param_1 + 0x14c,&DAT_ram_000d6c48,6);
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
ram:0009cc66  add -0x8,sp
ram:0009cc68  st.w lp,0x4[sp]
ram:0009cc6c  st.w r29,0x0[sp]
ram:0009cc70  mov r6,r29
ram:0009cc72  movea 0x1268,r29,r6
ram:0009cc76  movea 0x21,r0,r7
ram:0009cc7a  mov 0x0,r8
ram:0009cc7c  jarl 0x0008a712,lp
ram:0009cc80  mov 0x1,r17
ram:0009cc82  st.b r17,0x1278[r29]
ram:0009cc86  mov 0xd,r16
ram:0009cc88  st.b r16,0x1279[r29]
ram:0009cc8c  movea 0x1490,r29,r6
ram:0009cc90  mov 0x0,r7
ram:0009cc92  jarl 0x0008a598,lp
ram:0009cc96  movea 0x1490,r29,r6
ram:0009cc9a  mov 0xd,r7
ram:0009cc9c  mov 0x2,r8
ram:0009cc9e  jarl 0x0008a6f0,lp
ram:0009cca2  movea 0x1490,r29,r6
ram:0009cca6  mov 0xd6c2c,r7
ram:0009ccac  mov 0xe,r8
ram:0009ccae  jarl 0x0008aea0,lp
ram:0009ccb2  mov 0x4,r15
ram:0009ccb4  st.b r15,0x1280[r29]
ram:0009ccb8  movea 0x127c,r29,r6
ram:0009ccbc  mov 0x0,r7
ram:0009ccbe  jarl 0x0008a598,lp
ram:0009ccc2  movea 0x127c,r29,r6
ram:0009ccc6  mov 0xc,r7
ram:0009ccc8  movea 0x20,r0,r8
ram:0009cccc  jarl 0x0008a6f0,lp
ram:0009ccd0  movea 0x7d0,r0,r14
ram:0009ccd4  st.w r14,0x148c[r29]
ram:0009ccd8  movea 0x37c,r29,r6
ram:0009ccdc  jarl 0x0009c410,lp
ram:0009cce0  movea 0xaac,r29,r6
ram:0009cce4  jarl 0x0009c71c,lp
ram:0009cce8  movea 0x16,r0,r13
ram:0009ccec  st.b r13,0x11e8[r29]
ram:0009ccf0  movea 0x11dc,r29,r6
ram:0009ccf4  mov 0x0,r7
ram:0009ccf6  jarl 0x0008da96,lp
ram:0009ccfa  mov 0xd,r12
ram:0009ccfc  st.b r12,0x4[r29]
ram:0009cd00  movea 0x10,r29,r11
ram:0009cd04  st.w r11,0x8[r29]
ram:0009cd08  movea 0x10,r29,r10
ram:0009cd0c  st.w r10,0x11e0[r29]
ram:0009cd10  movea 0x10,r29,r17
ram:0009cd14  st.w r17,0x380[r29]
ram:0009cd18  movea 0x10,r29,r16
ram:0009cd1c  st.w r16,0xab0[r29]
ram:0009cd20  mov 0x1,r15
ram:0009cd22  st.b r15,0x268[r29]
ram:0009cd26  movea 0x264,r29,r6
ram:0009cd2a  movea 0x4000,r0,r7
ram:0009cd2e  jarl 0x0008a598,lp
ram:0009cd32  movea 0x264,r29,r6
ram:0009cd36  mov 0xd6c54,r7
ram:0009cd3c  mov 0x5,r8
ram:0009cd3e  jarl 0x0008a754,lp
ram:0009cd42  mov 0x2,r14
ram:0009cd44  st.b r14,0x38[r29]
ram:0009cd48  movea 0x34,r29,r6
ram:0009cd4c  ori 0x8000,r0,r7
ram:0009cd50  jarl 0x0008a598,lp
ram:0009cd54  movea 0x34,r29,r6
ram:0009cd58  mov 0xd6c54,r7
ram:0009cd5e  mov 0x5,r8
ram:0009cd60  jarl 0x0008a754,lp
ram:0009cd64  mov 0x3,r13
ram:0009cd66  st.b r13,0x150[r29]
ram:0009cd6a  movea 0x14c,r29,r6
ram:0009cd6e  ori 0x8000,r0,r7
ram:0009cd72  jarl 0x0008a598,lp
ram:0009cd76  movea 0x14c,r29,r6
ram:0009cd7a  mov 0xd6c48,r7
ram:0009cd80  mov 0x6,r8
ram:0009cd82  jarl 0x0008a754,lp
ram:0009cd86  movea 0x10,r29,r6
ram:0009cd8a  movea 0x264,r29,r7
ram:0009cd8e  jarl 0x0008cf4a,lp
ram:0009cd92  movea 0x10,r29,r6
ram:0009cd96  movea 0x34,r29,r7
ram:0009cd9a  jarl 0x0008cf4a,lp
ram:0009cd9e  movea 0x10,r29,r6
ram:0009cda2  movea 0x14c,r29,r7
ram:0009cda6  jarl 0x0008cf4a,lp
ram:0009cdaa  movea 0x264,r29,r6
ram:0009cdae  movea 0x11dc,r29,r7
ram:0009cdb2  jarl 0x0008ce70,lp
ram:0009cdb6  movea 0x10,r29,r12
ram:0009cdba  st.w r12,0x378[r29]
ram:0009cdbe  movea 0x34,r29,r6
ram:0009cdc2  movea 0x37c,r29,r7
ram:0009cdc6  jarl 0x0008ce70,lp
ram:0009cdca  movea 0x10,r29,r11
ram:0009cdce  st.w r11,0x148[r29]
ram:0009cdd2  movea 0x14c,r29,r6
ram:0009cdd6  movea 0xaac,r29,r7
ram:0009cdda  jarl 0x0008ce70,lp
ram:0009cdde  movea 0x10,r29,r10
ram:0009cde2  st.w r10,0x260[r29]
ram:0009cde6  mov 0x1,r17
ram:0009cde8  st.b r17,0x17[r29]
ram:0009cdec  movea 0x10,r29,r6
ram:0009cdf0  movea 0x140,r0,r7
ram:0009cdf4  jarl 0x0008cf7c,lp
ram:0009cdf8  movea 0x10,r29,r6
ram:0009cdfc  mov 0x2,r7
ram:0009cdfe  jarl 0x0008cf94,lp
ram:0009ce02  ld.w 0x4[sp],lp
ram:0009ce06  ld.w 0x0[sp],r29
ram:0009ce0a  add 0x8,sp
ram:0009ce0c  jmp [lp]
*/
