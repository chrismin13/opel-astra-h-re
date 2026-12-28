// CCcPopupTyre_ctor @ ram:00086096  (112 bytes)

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
ram:00086096  add -0x8,sp
ram:00086098  st.w lp,0x4[sp]
ram:0008609c  st.w r29,0x0[sp]
ram:000860a0  mov r6,r29
ram:000860a2  cmp r0,r29
ram:000860a4  bne 0x000860b6
ram:000860a6  movea 0x828,r0,r6
ram:000860aa  jarl 0x000b0a9c,lp
ram:000860ae  mov r10,r11
ram:000860b0  mov r11,r29
ram:000860b2  cmp r0,r29
ram:000860b4  be 0x000860f6
ram:000860b6  LAB_ram_000860b6: mov r29,r6
ram:000860b8  jarl 0x00085c6a,lp
ram:000860bc  mov 0xd4b80,r17
ram:000860c2  st.w r17,0x0[r29]
ram:000860c6  movea 0x3e8,r29,r6
ram:000860ca  movea 0x4000,r0,r7
ram:000860ce  jarl 0x0008a598,lp
ram:000860d2  movea 0x4f8,r29,r6
ram:000860d6  movea 0x4000,r0,r7
ram:000860da  jarl 0x0008a598,lp
ram:000860de  movea 0x608,r29,r6
ram:000860e2  movea 0x4000,r0,r7
ram:000860e6  jarl 0x0008a598,lp
ram:000860ea  movea 0x718,r29,r6
ram:000860ee  movea 0x4000,r0,r7
ram:000860f2  jarl 0x0008a598,lp
ram:000860f6  LAB_ram_000860f6: mov r29,r11
ram:000860f8  mov r11,r10
ram:000860fa  ld.w 0x4[sp],lp
ram:000860fe  ld.w 0x0[sp],r29
ram:00086102  add 0x8,sp
ram:00086104  jmp [lp]
*/
