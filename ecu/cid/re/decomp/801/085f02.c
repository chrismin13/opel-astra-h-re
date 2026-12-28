// CCcPopupText_ctor @ ram:00085f02  (66 bytes)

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
ram:00085f02  add -0x8,sp
ram:00085f04  st.w lp,0x4[sp]
ram:00085f08  st.w r29,0x0[sp]
ram:00085f0c  mov r6,r29
ram:00085f0e  cmp r0,r29
ram:00085f10  bne 0x00085f22
ram:00085f12  movea 0x3e8,r0,r6
ram:00085f16  jarl 0x000b0a9c,lp
ram:00085f1a  mov r10,r11
ram:00085f1c  mov r11,r29
ram:00085f1e  cmp r0,r29
ram:00085f20  be 0x00085f34
ram:00085f22  LAB_ram_00085f22: mov r29,r6
ram:00085f24  mov 0x5,r7
ram:00085f26  jarl 0x000859fa,lp
ram:00085f2a  mov 0xd4cd0,r17
ram:00085f30  st.w r17,0x0[r29]
ram:00085f34  LAB_ram_00085f34: mov r29,r11
ram:00085f36  mov r11,r10
ram:00085f38  ld.w 0x4[sp],lp
ram:00085f3c  ld.w 0x0[sp],r29
ram:00085f40  add 0x8,sp
ram:00085f42  jmp [lp]
*/
