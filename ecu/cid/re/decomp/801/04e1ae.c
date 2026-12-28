// CDisplayManager_ctor @ ram:0004e1ae  (316 bytes)

/* pools of all controls, the page manager, test picture window and the six info boxes (radio name,
   climate, phone, ...) */

undefined4 * CDisplayManager_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x17774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000c8800;
    Pool_InitListItems(param_1 + 1);
    Pool_Init7(param_1 + 0x13ed);
    Pool_InitMenuItems(param_1 + 0x15eb);
    Pool_InitIcons(param_1 + 0x271b);
    Pool_InitTexts(param_1 + 0x316b);
    Pool_InitListWindows(param_1 + 0x410b);
    Pool_InitLists(param_1 + 0x416b);
    Pool_InitGraphicScalesA(param_1 + 0x4858);
    Pool_InitGraphicScales(param_1 + 0x4e16);
    Pool_InitScales(param_1 + 0x51fe);
    Pool_InitTypewriterInfo(param_1 + 0x55de);
    Pool_InitNaviPics(param_1 + 0x5606);
    CItem_ctor(param_1 + 0x56d2);
    CPanelMgr_ctor(param_1 + 0x5705);
    CTestScreen_ctor(param_1 + 0x5bd6);
    CPopupInfoStringPanel_ctor(param_1 + 0x5be6);
    CPopupInfoStringPanel_ctor(param_1 + 0x5c48);
    CPopupInfoStringPanel_ctor(param_1 + 0x5caa);
    CPopupInfoStringPanel_ctor(param_1 + 0x5d0c);
    CPopupInfoStringPanel_ctor(param_1 + 0x5d6e);
    *(undefined1 *)(param_1 + 0x5704) = 0;
    *(undefined2 *)(param_1 + 0x5dd0) = 0x25c0;
    *(undefined2 *)((int)param_1 + 0x17742) = 0x20;
    *(undefined2 *)(param_1 + 0x5dd1) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e1ae  add -0x8,sp
ram:0004e1b0  st.w lp,0x4[sp]
ram:0004e1b4  st.w r29,0x0[sp]
ram:0004e1b8  mov r6,r29
ram:0004e1ba  cmp r0,r29
ram:0004e1bc  bne 0x0004e1d2
ram:0004e1be  mov 0x17774,r6
ram:0004e1c4  jarl 0x000b0a9c,lp
ram:0004e1c8  mov r10,r29
ram:0004e1ca  cmp r0,r29
ram:0004e1cc  bne 0x0004e1d2
ram:0004e1ce  jr 0x0004e2dc
ram:0004e1d2  LAB_ram_0004e1d2: mov 0xc8800,r16
ram:0004e1d8  st.w r16,0x0[r29]
ram:0004e1dc  movea 0x4,r29,r6
ram:0004e1e0  jarl 0x0004db50,lp
ram:0004e1e4  movea 0x4fb4,r29,r6
ram:0004e1e8  jarl 0x0004dbde,lp
ram:0004e1ec  movea 0x57ac,r29,r6
ram:0004e1f0  jarl 0x0004dc68,lp
ram:0004e1f4  movhi 0x1,r29,r6
ram:0004e1f8  movea -0x6394,r6,r6
ram:0004e1fc  jarl 0x0004dcf6,lp
ram:0004e200  movhi 0x1,r29,r6
ram:0004e204  movea -0x3a54,r6,r6
ram:0004e208  jarl 0x0004dd84,lp
ram:0004e20c  movhi 0x1,r29,r6
ram:0004e210  movea 0x42c,r6,r6
ram:0004e214  jarl 0x0004de12,lp
ram:0004e218  movhi 0x1,r29,r6
ram:0004e21c  movea 0x5ac,r6,r6
ram:0004e220  jarl 0x0004de9a,lp
ram:0004e224  movhi 0x1,r29,r6
ram:0004e228  movea 0x2160,r6,r6
ram:0004e22c  jarl 0x0004df26,lp
ram:0004e230  movhi 0x1,r29,r6
ram:0004e234  movea 0x3858,r6,r6
ram:0004e238  jarl 0x0004dfb2,lp
ram:0004e23c  movhi 0x1,r29,r6
ram:0004e240  movea 0x47f8,r6,r6
ram:0004e244  jarl 0x0004e03e,lp
ram:0004e248  movhi 0x1,r29,r6
ram:0004e24c  movea 0x5778,r6,r6
ram:0004e250  jarl 0x0004e0cc,lp
ram:0004e254  movhi 0x1,r29,r6
ram:0004e258  movea 0x5818,r6,r6
ram:0004e25c  jarl 0x0004e156,lp
ram:0004e260  movhi 0x1,r29,r6
ram:0004e264  movea 0x5b48,r6,r6
ram:0004e268  jarl 0x0005f5da,lp
ram:0004e26c  movhi 0x1,r29,r6
ram:0004e270  movea 0x5c14,r6,r6
ram:0004e274  jarl 0x0004d916,lp
ram:0004e278  movhi 0x1,r29,r6
ram:0004e27c  movea 0x6f58,r6,r6
ram:0004e280  jarl 0x0005e9ea,lp
ram:0004e284  movhi 0x1,r29,r6
ram:0004e288  movea 0x6f98,r6,r6
ram:0004e28c  jarl 0x00058f78,lp
ram:0004e290  movhi 0x1,r29,r6
ram:0004e294  movea 0x7120,r6,r6
ram:0004e298  jarl 0x00058f78,lp
ram:0004e29c  movhi 0x1,r29,r6
ram:0004e2a0  movea 0x72a8,r6,r6
ram:0004e2a4  jarl 0x00058f78,lp
ram:0004e2a8  movhi 0x1,r29,r6
ram:0004e2ac  movea 0x7430,r6,r6
ram:0004e2b0  jarl 0x00058f78,lp
ram:0004e2b4  movhi 0x1,r29,r6
ram:0004e2b8  movea 0x75b8,r6,r6
ram:0004e2bc  jarl 0x00058f78,lp
ram:0004e2c0  movhi 0x1,r29,r18
ram:0004e2c4  st.b r0,0x5c10[r18]
ram:0004e2c8  movea 0x25c0,r0,r15
ram:0004e2cc  st.h r15,0x7740[r18]
ram:0004e2d0  movea 0x20,r0,r14
ram:0004e2d4  st.h r14,0x7742[r18]
ram:0004e2d8  st.h r0,0x7744[r18]
ram:0004e2dc  LAB_ram_0004e2dc: mov r29,r10
ram:0004e2de  ld.w 0x0[sp],r29
ram:0004e2e2  ld.w 0x4[sp],lp
ram:0004e2e6  add 0x8,sp
ram:0004e2e8  jmp [lp]
*/
