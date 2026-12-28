// CMainPageStandby_ctor @ ram:00094eba  (146 bytes)

/* Main page without radio */

undefined4 * CMainPageStandby_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x8c), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageStandbyItem_vt;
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
    *param_1 = &CMainPageStandby_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,6);
    CWodPage_SetAttribute(param_1,0xff);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00094eba  add -0x8,sp
ram:00094ebc  st.w lp,0x4[sp]
ram:00094ec0  st.w r29,0x0[sp]
ram:00094ec4  mov r6,r29
ram:00094ec6  cmp r0,r29
ram:00094ec8  bne 0x00094eda
ram:00094eca  movea 0x8c,r0,r6
ram:00094ece  jarl 0x000b0a9c,lp
ram:00094ed2  mov r10,r11
ram:00094ed4  mov r11,r29
ram:00094ed6  cmp r0,r29
ram:00094ed8  be 0x00094f3c
ram:00094eda  LAB_ram_00094eda: mov 0xd657c,r17
ram:00094ee0  st.w r17,0x0[r29]
ram:00094ee4  mov 0xd5688,r16
ram:00094eea  st.w r16,0x0[r29]
ram:00094eee  st.w r0,0x4[r29]
ram:00094ef2  st.b r0,0x8[r29]
ram:00094ef6  mov 0x1,r15
ram:00094ef8  st.b r15,0x9[r29]
ram:00094efc  st.b r0,0xa[r29]
ram:00094f00  st.b r0,0xb[r29]
ram:00094f04  st.b r0,0xc[r29]
ram:00094f08  st.b r0,0xd[r29]
ram:00094f0c  st.b r0,0xe[r29]
ram:00094f10  st.h r0,0x10[r29]
ram:00094f14  mov 0xd6594,r14
ram:00094f1a  st.w r14,0x0[r29]
ram:00094f1e  st.b r0,0xc[r29]
ram:00094f22  mov r29,r6
ram:00094f24  mov 0x1,r7
ram:00094f26  jarl 0x0008daae,lp
ram:00094f2a  mov r29,r6
ram:00094f2c  mov 0x6,r7
ram:00094f2e  jarl 0x0008da96,lp
ram:00094f32  mov r29,r6
ram:00094f34  movea 0xff,r0,r7
ram:00094f38  jarl 0x0008dace,lp
ram:00094f3c  LAB_ram_00094f3c: mov r29,r11
ram:00094f3e  mov r11,r10
ram:00094f40  ld.w 0x4[sp],lp
ram:00094f44  ld.w 0x0[sp],r29
ram:00094f48  add 0x8,sp
ram:00094f4a  jmp [lp]
*/
