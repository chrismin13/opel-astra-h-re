// CMainPageStandby_ctor @ ram:000942c8  (146 bytes)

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
ram:000942c8  add -0x8,sp
ram:000942ca  st.w lp,0x4[sp]
ram:000942ce  st.w r29,0x0[sp]
ram:000942d2  mov r6,r29
ram:000942d4  cmp r0,r29
ram:000942d6  bne 0x000942e8
ram:000942d8  movea 0x8c,r0,r6
ram:000942dc  jarl 0x000afbec,lp
ram:000942e0  mov r10,r11
ram:000942e2  mov r11,r29
ram:000942e4  cmp r0,r29
ram:000942e6  be 0x0009434a
ram:000942e8  LAB_ram_000942e8: mov 0xd53ec,r17
ram:000942ee  st.w r17,0x0[r29]
ram:000942f2  mov 0xd44f8,r16
ram:000942f8  st.w r16,0x0[r29]
ram:000942fc  st.w r0,0x4[r29]
ram:00094300  st.b r0,0x8[r29]
ram:00094304  mov 0x1,r15
ram:00094306  st.b r15,0x9[r29]
ram:0009430a  st.b r0,0xa[r29]
ram:0009430e  st.b r0,0xb[r29]
ram:00094312  st.b r0,0xc[r29]
ram:00094316  st.b r0,0xd[r29]
ram:0009431a  st.b r0,0xe[r29]
ram:0009431e  st.h r0,0x10[r29]
ram:00094322  mov 0xd5404,r14
ram:00094328  st.w r14,0x0[r29]
ram:0009432c  st.b r0,0xc[r29]
ram:00094330  mov r29,r6
ram:00094332  mov 0x1,r7
ram:00094334  jarl 0x0008d000,lp
ram:00094338  mov r29,r6
ram:0009433a  mov 0x6,r7
ram:0009433c  jarl 0x0008cfe8,lp
ram:00094340  mov r29,r6
ram:00094342  movea 0xff,r0,r7
ram:00094346  jarl 0x0008d020,lp
ram:0009434a  LAB_ram_0009434a: mov r29,r11
ram:0009434c  mov r11,r10
ram:0009434e  ld.w 0x4[sp],lp
ram:00094352  ld.w 0x0[sp],r29
ram:00094356  add 0x8,sp
ram:00094358  jmp [lp]
*/
