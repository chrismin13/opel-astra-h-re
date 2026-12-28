// CMainPageAudio_Setup @ ram:00093642  (520 bytes)

/* Page 1 audio: icons of TA, TP, CD, RDS, items 7-17; inferred: read in the code, not tried in the
   emulator */

void CMainPageAudio_Setup(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xf0) = 7;
  CWodItem_SetAttribute(param_1 + 0xec,0);
  CWodItem_SetIconCode(param_1 + 0xec,0x80);
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetAttribute(param_1 + 0xfc,0);
    CWodItem_SetIconCode(param_1 + 0xfc,0x81);
  }
  else {
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetAttribute(param_1 + 0xfc,0);
    CWodItem_SetIcon(param_1 + 0xfc,1,1);
  }
  *(undefined1 *)(param_1 + 0x110) = 9;
  CWodItem_SetAttribute(param_1 + 0x10c,0);
  CWodItem_SetIcon(param_1 + 0x10c,1,2);
  *(undefined1 *)(param_1 + 0x120) = 10;
  CWodItem_SetAttribute(param_1 + 0x11c,0);
  CWodItem_SetIcon(param_1 + 0x11c,2,0);
  *(undefined1 *)(param_1 + 0x130) = 0xb;
  CWodItem_SetAttribute(param_1 + 300,0);
  CWodItem_SetIconCode(param_1 + 300,0x83);
  *(undefined1 *)(param_1 + 0x140) = 0xc;
  CWodItem_SetAttribute(param_1 + 0x13c,0);
  CWodItem_SetIcon(param_1 + 0x13c,3,0);
  *(undefined1 *)(param_1 + 0x150) = 0xd;
  CWodItem_SetAttribute(param_1 + 0x14c,0);
  CWodItem_SetIconCode(param_1 + 0x14c,0x82);
  *(undefined1 *)(param_1 + 0x160) = 0xe;
  CWodItem_SetAttribute(param_1 + 0x15c,0);
  CWodItem_SetIcon(param_1 + 0x15c,1,0);
  *(undefined1 *)(param_1 + 0x170) = 0xf;
  CWodItem_SetAttribute(param_1 + 0x16c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x16c,3,0x10);
  *(undefined1 *)(param_1 + 0x180) = 0x10;
  CWodItem_SetAttribute(param_1 + 0x17c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x17c,3,0x12);
  *(undefined1 *)(param_1 + 400) = 0x11;
  CWodItem_SetAttribute(param_1 + 0x18c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x18c,3,0x11);
  *(undefined1 *)(param_1 + 0xc) = 1;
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
  CWodPage_AddItem(param_1,param_1 + 0x17c);
  CWodPage_AddItem(param_1,param_1 + 0x18c);
  CWodPage_SetAttribute(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00093642  add -0x8,sp
ram:00093644  st.w lp,0x4[sp]
ram:00093648  st.w r29,0x0[sp]
ram:0009364c  mov r6,r29
ram:0009364e  mov 0x7,r17
ram:00093650  st.b r17,0xf0[r29]
ram:00093654  movea 0xec,r29,r6
ram:00093658  mov 0x0,r7
ram:0009365a  jarl 0x00089aea,lp
ram:0009365e  movea 0xec,r29,r6
ram:00093662  movea 0x80,r0,r7
ram:00093666  jarl 0x00089c86,lp
ram:0009366a  jarl 0x00039298,lp
ram:0009366e  cmp r0,r10
ram:00093670  be 0x00093690
ram:00093672  mov 0x8,r16
ram:00093674  st.b r16,0x100[r29]
ram:00093678  movea 0xfc,r29,r6
ram:0009367c  mov 0x0,r7
ram:0009367e  jarl 0x00089aea,lp
ram:00093682  movea 0xfc,r29,r6
ram:00093686  mov 0x1,r7
ram:00093688  mov 0x1,r8
ram:0009368a  jarl 0x00089c64,lp
ram:0009368e  br 0x000936ac
ram:00093690  LAB_ram_00093690: mov 0x8,r15
ram:00093692  st.b r15,0x100[r29]
ram:00093696  movea 0xfc,r29,r6
ram:0009369a  mov 0x0,r7
ram:0009369c  jarl 0x00089aea,lp
ram:000936a0  movea 0xfc,r29,r6
ram:000936a4  movea 0x81,r0,r7
ram:000936a8  jarl 0x00089c86,lp
ram:000936ac  LAB_ram_000936ac: mov 0x9,r14
ram:000936ae  st.b r14,0x110[r29]
ram:000936b2  movea 0x10c,r29,r6
ram:000936b6  mov 0x0,r7
ram:000936b8  jarl 0x00089aea,lp
ram:000936bc  movea 0x10c,r29,r6
ram:000936c0  mov 0x1,r7
ram:000936c2  mov 0x2,r8
ram:000936c4  jarl 0x00089c64,lp
ram:000936c8  mov 0xa,r13
ram:000936ca  st.b r13,0x120[r29]
ram:000936ce  movea 0x11c,r29,r6
ram:000936d2  mov 0x0,r7
ram:000936d4  jarl 0x00089aea,lp
ram:000936d8  movea 0x11c,r29,r6
ram:000936dc  mov 0x2,r7
ram:000936de  mov 0x0,r8
ram:000936e0  jarl 0x00089c64,lp
ram:000936e4  mov 0xb,r12
ram:000936e6  st.b r12,0x130[r29]
ram:000936ea  movea 0x12c,r29,r6
ram:000936ee  mov 0x0,r7
ram:000936f0  jarl 0x00089aea,lp
ram:000936f4  movea 0x12c,r29,r6
ram:000936f8  movea 0x83,r0,r7
ram:000936fc  jarl 0x00089c86,lp
ram:00093700  mov 0xc,r11
ram:00093702  st.b r11,0x140[r29]
ram:00093706  movea 0x13c,r29,r6
ram:0009370a  mov 0x0,r7
ram:0009370c  jarl 0x00089aea,lp
ram:00093710  movea 0x13c,r29,r6
ram:00093714  mov 0x3,r7
ram:00093716  mov 0x0,r8
ram:00093718  jarl 0x00089c64,lp
ram:0009371c  mov 0xd,r10
ram:0009371e  st.b r10,0x150[r29]
ram:00093722  movea 0x14c,r29,r6
ram:00093726  mov 0x0,r7
ram:00093728  jarl 0x00089aea,lp
ram:0009372c  movea 0x14c,r29,r6
ram:00093730  movea 0x82,r0,r7
ram:00093734  jarl 0x00089c86,lp
ram:00093738  mov 0xe,r17
ram:0009373a  st.b r17,0x160[r29]
ram:0009373e  movea 0x15c,r29,r6
ram:00093742  mov 0x0,r7
ram:00093744  jarl 0x00089aea,lp
ram:00093748  movea 0x15c,r29,r6
ram:0009374c  mov 0x1,r7
ram:0009374e  mov 0x0,r8
ram:00093750  jarl 0x00089c64,lp
ram:00093754  mov 0xf,r16
ram:00093756  st.b r16,0x170[r29]
ram:0009375a  movea 0x16c,r29,r6
ram:0009375e  mov 0x0,r7
ram:00093760  jarl 0x00089aea,lp
ram:00093764  movea 0x16c,r29,r6
ram:00093768  mov 0x3,r7
ram:0009376a  movea 0x10,r0,r8
ram:0009376e  jarl 0x00089c42,lp
ram:00093772  movea 0x10,r0,r15
ram:00093776  st.b r15,0x180[r29]
ram:0009377a  movea 0x17c,r29,r6
ram:0009377e  mov 0x0,r7
ram:00093780  jarl 0x00089aea,lp
ram:00093784  movea 0x17c,r29,r6
ram:00093788  mov 0x3,r7
ram:0009378a  movea 0x12,r0,r8
ram:0009378e  jarl 0x00089c42,lp
ram:00093792  movea 0x11,r0,r14
ram:00093796  st.b r14,0x190[r29]
ram:0009379a  movea 0x18c,r29,r6
ram:0009379e  mov 0x0,r7
ram:000937a0  jarl 0x00089aea,lp
ram:000937a4  movea 0x18c,r29,r6
ram:000937a8  mov 0x3,r7
ram:000937aa  movea 0x11,r0,r8
ram:000937ae  jarl 0x00089c42,lp
ram:000937b2  mov 0x1,r13
ram:000937b4  st.b r13,0xc[r29]
ram:000937b8  mov r29,r6
ram:000937ba  mov 0x1,r7
ram:000937bc  jarl 0x0008d000,lp
ram:000937c0  mov r29,r6
ram:000937c2  mov 0x0,r7
ram:000937c4  jarl 0x0008cfe8,lp
ram:000937c8  mov r29,r6
ram:000937ca  movea 0xec,r29,r7
ram:000937ce  jarl 0x0008cdec,lp
ram:000937d2  mov r29,r6
ram:000937d4  movea 0xfc,r29,r7
ram:000937d8  jarl 0x0008cdec,lp
ram:000937dc  mov r29,r6
ram:000937de  movea 0x10c,r29,r7
ram:000937e2  jarl 0x0008cdec,lp
ram:000937e6  mov r29,r6
ram:000937e8  movea 0x11c,r29,r7
ram:000937ec  jarl 0x0008cdec,lp
ram:000937f0  mov r29,r6
ram:000937f2  movea 0x12c,r29,r7
ram:000937f6  jarl 0x0008cdec,lp
ram:000937fa  mov r29,r6
ram:000937fc  movea 0x13c,r29,r7
ram:00093800  jarl 0x0008cdec,lp
ram:00093804  mov r29,r6
ram:00093806  movea 0x14c,r29,r7
ram:0009380a  jarl 0x0008cdec,lp
ram:0009380e  mov r29,r6
ram:00093810  movea 0x15c,r29,r7
ram:00093814  jarl 0x0008cdec,lp
ram:00093818  mov r29,r6
ram:0009381a  movea 0x16c,r29,r7
ram:0009381e  jarl 0x0008cdec,lp
ram:00093822  mov r29,r6
ram:00093824  movea 0x17c,r29,r7
ram:00093828  jarl 0x0008cdec,lp
ram:0009382c  mov r29,r6
ram:0009382e  movea 0x18c,r29,r7
ram:00093832  jarl 0x0008cdec,lp
ram:00093836  mov r29,r6
ram:00093838  mov 0x7,r7
ram:0009383a  jarl 0x0008d020,lp
ram:0009383e  ld.w 0x4[sp],lp
ram:00093842  ld.w 0x0[sp],r29
ram:00093846  add 0x8,sp
ram:00093848  jmp [lp]
*/
