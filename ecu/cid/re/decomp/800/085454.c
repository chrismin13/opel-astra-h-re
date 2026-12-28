// CCcPopupText_ctor @ ram:00085454  (66 bytes)

/* Layout 5 */

undefined4 * CCcPopupText_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(1000), param_1 != (undefined4 *)0x0)) {
    CCcPopup_ctor(param_1,5);
    *param_1 = &CCcPopupText_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085454  add -0x8,sp
ram:00085456  st.w lp,0x4[sp]
ram:0008545a  st.w r29,0x0[sp]
ram:0008545e  mov r6,r29
ram:00085460  cmp r0,r29
ram:00085462  bne 0x00085474
ram:00085464  movea 0x3e8,r0,r6
ram:00085468  jarl 0x000afbec,lp
ram:0008546c  mov r10,r11
ram:0008546e  mov r11,r29
ram:00085470  cmp r0,r29
ram:00085472  be 0x00085486
ram:00085474  LAB_ram_00085474: mov r29,r6
ram:00085476  mov 0x5,r7
ram:00085478  jarl 0x00084f4c,lp
ram:0008547c  mov 0xd3b40,r17
ram:00085482  st.w r17,0x0[r29]
ram:00085486  LAB_ram_00085486: mov r29,r11
ram:00085488  mov r11,r10
ram:0008548a  ld.w 0x4[sp],lp
ram:0008548e  ld.w 0x0[sp],r29
ram:00085492  add 0x8,sp
ram:00085494  jmp [lp]
*/
