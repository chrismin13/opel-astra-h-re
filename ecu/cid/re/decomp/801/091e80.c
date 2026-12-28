// FuMain_ctor @ ram:00091e80  (158 bytes)

/* Function unit 0x0C */

int FuMain_ctor(int param_1,undefined1 param_2,undefined4 param_3)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x24c8), param_1 != 0)) {
    CFuMain_BaseCtor(param_1,param_2,param_3);
    *(undefined **)(param_1 + 0x70) = &CFuMain_vt;
    CMainScreen_ctor(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x211b) = 0;
    TimerObj_ctor(param_1 + 0x211c);
    TimerObj_ctor(param_1 + 0x2130);
    CDisplaySafePopup_ctor(param_1 + 0x2148,0xc);
    *(undefined1 *)(param_1 + 0x22ee) = 0;
    TimerObj_ctor(param_1 + 0x2304);
    FuMain_MenuPanel_ctor(param_1 + 9000,0xc);
    *(undefined1 *)(param_1 + 0x211a) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00091e80  add -0x10,sp
ram:00091e82  st.w lp,0xc[sp]
ram:00091e86  st.w r27,0x8[sp]
ram:00091e8a  st.w r28,0x4[sp]
ram:00091e8e  st.w r29,0x0[sp]
ram:00091e92  mov r6,r29
ram:00091e94  mov r7,r28
ram:00091e96  zxb r28
ram:00091e98  mov r8,r27
ram:00091e9a  cmp r0,r29
ram:00091e9c  bne 0x00091eae
ram:00091e9e  movea 0x24c8,r0,r6
ram:00091ea2  jarl 0x000b0a9c,lp
ram:00091ea6  mov r10,r11
ram:00091ea8  mov r11,r29
ram:00091eaa  cmp r0,r29
ram:00091eac  be 0x00091f04
ram:00091eae  LAB_ram_00091eae: mov r29,r6
ram:00091eb0  mov r28,r17
ram:00091eb2  mov r17,r7
ram:00091eb4  mov r27,r8
ram:00091eb6  jarl 0x00090fb8,lp
ram:00091eba  mov 0xd61cc,r16
ram:00091ec0  st.w r16,0x70[r29]
ram:00091ec4  movea 0x74,r29,r6
ram:00091ec8  jarl 0x00090316,lp
ram:00091ecc  st.b r0,0x211b[r29]
ram:00091ed0  movea 0x211c,r29,r6
ram:00091ed4  jarl 0x000384a6,lp
ram:00091ed8  movea 0x2130,r29,r6
ram:00091edc  jarl 0x000384a6,lp
ram:00091ee0  movea 0x2148,r29,r6
ram:00091ee4  mov 0xc,r7
ram:00091ee6  jarl 0x000962c2,lp
ram:00091eea  st.b r0,0x22ee[r29]
ram:00091eee  movea 0x2304,r29,r6
ram:00091ef2  jarl 0x000384a6,lp
ram:00091ef6  movea 0x2328,r29,r6
ram:00091efa  mov 0xc,r7
ram:00091efc  jarl 0x000affcc,lp
ram:00091f00  st.b r0,0x211a[r29]
ram:00091f04  LAB_ram_00091f04: mov r29,r11
ram:00091f06  mov r11,r10
ram:00091f08  ld.w 0xc[sp],lp
ram:00091f0c  ld.w 0x0[sp],r29
ram:00091f10  ld.w 0x4[sp],r28
ram:00091f14  ld.w 0x8[sp],r27
ram:00091f18  addi 0x10,sp,sp
ram:00091f1c  jmp [lp]
*/
