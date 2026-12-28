// CCcPopupAxle_ctor @ ram:00085788  (112 bytes)

/* Two pressures */

undefined4 * CCcPopupAxle_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x828), param_1 != (undefined4 *)0x0)) {
    CCcPopupTyreCheck_ctor(param_1);
    *param_1 = &CCcPopupAxle_vt;
    CWodItem_SetAttribute(param_1 + 0xfa,0x4000);
    CWodItem_SetAttribute(param_1 + 0x13e,0x4000);
    CWodItem_SetAttribute(param_1 + 0x182,0x4000);
    CWodItem_SetAttribute(param_1 + 0x1c6,0x4000);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00085788  add -0x8,sp
ram:0008578a  st.w lp,0x4[sp]
ram:0008578e  st.w r29,0x0[sp]
ram:00085792  mov r6,r29
ram:00085794  cmp r0,r29
ram:00085796  bne 0x000857a8
ram:00085798  movea 0x828,r0,r6
ram:0008579c  jarl 0x000afbec,lp
ram:000857a0  mov r10,r11
ram:000857a2  mov r11,r29
ram:000857a4  cmp r0,r29
ram:000857a6  be 0x000857e8
ram:000857a8  LAB_ram_000857a8: mov r29,r6
ram:000857aa  jarl 0x000851bc,lp
ram:000857ae  mov 0xd3a38,r17
ram:000857b4  st.w r17,0x0[r29]
ram:000857b8  movea 0x3e8,r29,r6
ram:000857bc  movea 0x4000,r0,r7
ram:000857c0  jarl 0x00089aea,lp
ram:000857c4  movea 0x4f8,r29,r6
ram:000857c8  movea 0x4000,r0,r7
ram:000857cc  jarl 0x00089aea,lp
ram:000857d0  movea 0x608,r29,r6
ram:000857d4  movea 0x4000,r0,r7
ram:000857d8  jarl 0x00089aea,lp
ram:000857dc  movea 0x718,r29,r6
ram:000857e0  movea 0x4000,r0,r7
ram:000857e4  jarl 0x00089aea,lp
ram:000857e8  LAB_ram_000857e8: mov r29,r11
ram:000857ea  mov r11,r10
ram:000857ec  ld.w 0x4[sp],lp
ram:000857f0  ld.w 0x0[sp],r29
ram:000857f4  add 0x8,sp
ram:000857f6  jmp [lp]
*/
