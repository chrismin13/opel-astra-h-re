// CCcPopupTyre_ctor @ ram:000855e8  (112 bytes)

/* One pressure at the wheel's place */

undefined4 * CCcPopupTyre_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x828), param_1 != (undefined4 *)0x0)) {
    CCcPopupTyreCheck_ctor(param_1);
    *param_1 = &CCcPopupTyre_vt;
    CWodItem_SetAttribute(param_1 + 0xfa,0x4000);
    CWodItem_SetAttribute(param_1 + 0x13e,0x4000);
    CWodItem_SetAttribute(param_1 + 0x182,0x4000);
    CWodItem_SetAttribute(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000855e8  add -0x8,sp
ram:000855ea  st.w lp,0x4[sp]
ram:000855ee  st.w r29,0x0[sp]
ram:000855f2  mov r6,r29
ram:000855f4  cmp r0,r29
ram:000855f6  bne 0x00085608
ram:000855f8  movea 0x828,r0,r6
ram:000855fc  jarl 0x000afbec,lp
ram:00085600  mov r10,r11
ram:00085602  mov r11,r29
ram:00085604  cmp r0,r29
ram:00085606  be 0x00085648
ram:00085608  LAB_ram_00085608: mov r29,r6
ram:0008560a  jarl 0x000851bc,lp
ram:0008560e  mov 0xd39f0,r17
ram:00085614  st.w r17,0x0[r29]
ram:00085618  movea 0x3e8,r29,r6
ram:0008561c  movea 0x4000,r0,r7
ram:00085620  jarl 0x00089aea,lp
ram:00085624  movea 0x4f8,r29,r6
ram:00085628  movea 0x4000,r0,r7
ram:0008562c  jarl 0x00089aea,lp
ram:00085630  movea 0x608,r29,r6
ram:00085634  movea 0x4000,r0,r7
ram:00085638  jarl 0x00089aea,lp
ram:0008563c  movea 0x718,r29,r6
ram:00085640  movea 0x4000,r0,r7
ram:00085644  jarl 0x00089aea,lp
ram:00085648  LAB_ram_00085648: mov r29,r11
ram:0008564a  mov r11,r10
ram:0008564c  ld.w 0x4[sp],lp
ram:00085650  ld.w 0x0[sp],r29
ram:00085654  add 0x8,sp
ram:00085656  jmp [lp]
*/
