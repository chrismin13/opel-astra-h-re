// CDisplayManager_ctor @ ram:0004e0a4  (316 bytes)

/* pools of all controls, the page manager, test picture window and the six info boxes (radio name,
   climate, phone, ...) */

undefined4 * CDisplayManager_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x17774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000c78c4;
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
ram:0004e0a4  add -0x8,sp
ram:0004e0a6  st.w lp,0x4[sp]
ram:0004e0aa  st.w r29,0x0[sp]
ram:0004e0ae  mov r6,r29
ram:0004e0b0  cmp r0,r29
ram:0004e0b2  bne 0x0004e0c8
ram:0004e0b4  mov 0x17774,r6
ram:0004e0ba  jarl 0x000afbec,lp
ram:0004e0be  mov r10,r29
ram:0004e0c0  cmp r0,r29
ram:0004e0c2  bne 0x0004e0c8
ram:0004e0c4  jr 0x0004e1d2
ram:0004e0c8  LAB_ram_0004e0c8: mov 0xc78c4,r16
ram:0004e0ce  st.w r16,0x0[r29]
ram:0004e0d2  movea 0x4,r29,r6
ram:0004e0d6  jarl 0x0004da46,lp
ram:0004e0da  movea 0x4fb4,r29,r6
ram:0004e0de  jarl 0x0004dad4,lp
ram:0004e0e2  movea 0x57ac,r29,r6
ram:0004e0e6  jarl 0x0004db5e,lp
ram:0004e0ea  movhi 0x1,r29,r6
ram:0004e0ee  movea -0x6394,r6,r6
ram:0004e0f2  jarl 0x0004dbec,lp
ram:0004e0f6  movhi 0x1,r29,r6
ram:0004e0fa  movea -0x3a54,r6,r6
ram:0004e0fe  jarl 0x0004dc7a,lp
ram:0004e102  movhi 0x1,r29,r6
ram:0004e106  movea 0x42c,r6,r6
ram:0004e10a  jarl 0x0004dd08,lp
ram:0004e10e  movhi 0x1,r29,r6
ram:0004e112  movea 0x5ac,r6,r6
ram:0004e116  jarl 0x0004dd90,lp
ram:0004e11a  movhi 0x1,r29,r6
ram:0004e11e  movea 0x2160,r6,r6
ram:0004e122  jarl 0x0004de1c,lp
ram:0004e126  movhi 0x1,r29,r6
ram:0004e12a  movea 0x3858,r6,r6
ram:0004e12e  jarl 0x0004dea8,lp
ram:0004e132  movhi 0x1,r29,r6
ram:0004e136  movea 0x47f8,r6,r6
ram:0004e13a  jarl 0x0004df34,lp
ram:0004e13e  movhi 0x1,r29,r6
ram:0004e142  movea 0x5778,r6,r6
ram:0004e146  jarl 0x0004dfc2,lp
ram:0004e14a  movhi 0x1,r29,r6
ram:0004e14e  movea 0x5818,r6,r6
ram:0004e152  jarl 0x0004e04c,lp
ram:0004e156  movhi 0x1,r29,r6
ram:0004e15a  movea 0x5b48,r6,r6
ram:0004e15e  jarl 0x0005f4b8,lp
ram:0004e162  movhi 0x1,r29,r6
ram:0004e166  movea 0x5c14,r6,r6
ram:0004e16a  jarl 0x0004d80c,lp
ram:0004e16e  movhi 0x1,r29,r6
ram:0004e172  movea 0x6f58,r6,r6
ram:0004e176  jarl 0x0005e8c8,lp
ram:0004e17a  movhi 0x1,r29,r6
ram:0004e17e  movea 0x6f98,r6,r6
ram:0004e182  jarl 0x00058e56,lp
ram:0004e186  movhi 0x1,r29,r6
ram:0004e18a  movea 0x7120,r6,r6
ram:0004e18e  jarl 0x00058e56,lp
ram:0004e192  movhi 0x1,r29,r6
ram:0004e196  movea 0x72a8,r6,r6
ram:0004e19a  jarl 0x00058e56,lp
ram:0004e19e  movhi 0x1,r29,r6
ram:0004e1a2  movea 0x7430,r6,r6
ram:0004e1a6  jarl 0x00058e56,lp
ram:0004e1aa  movhi 0x1,r29,r6
ram:0004e1ae  movea 0x75b8,r6,r6
ram:0004e1b2  jarl 0x00058e56,lp
ram:0004e1b6  movhi 0x1,r29,r18
ram:0004e1ba  st.b r0,0x5c10[r18]
ram:0004e1be  movea 0x25c0,r0,r15
ram:0004e1c2  st.h r15,0x7740[r18]
ram:0004e1c6  movea 0x20,r0,r14
ram:0004e1ca  st.h r14,0x7742[r18]
ram:0004e1ce  st.h r0,0x7744[r18]
ram:0004e1d2  LAB_ram_0004e1d2: mov r29,r10
ram:0004e1d4  ld.w 0x0[sp],r29
ram:0004e1d8  ld.w 0x4[sp],lp
ram:0004e1dc  add 0x8,sp
ram:0004e1de  jmp [lp]
*/
