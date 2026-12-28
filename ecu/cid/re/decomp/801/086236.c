// CCcPopupAxle_ctor @ ram:00086236  (112 bytes)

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
ram:00086236  add -0x8,sp
ram:00086238  st.w lp,0x4[sp]
ram:0008623c  st.w r29,0x0[sp]
ram:00086240  mov r6,r29
ram:00086242  cmp r0,r29
ram:00086244  bne 0x00086256
ram:00086246  movea 0x828,r0,r6
ram:0008624a  jarl 0x000b0a9c,lp
ram:0008624e  mov r10,r11
ram:00086250  mov r11,r29
ram:00086252  cmp r0,r29
ram:00086254  be 0x00086296
ram:00086256  LAB_ram_00086256: mov r29,r6
ram:00086258  jarl 0x00085c6a,lp
ram:0008625c  mov 0xd4bc8,r17
ram:00086262  st.w r17,0x0[r29]
ram:00086266  movea 0x3e8,r29,r6
ram:0008626a  movea 0x4000,r0,r7
ram:0008626e  jarl 0x0008a598,lp
ram:00086272  movea 0x4f8,r29,r6
ram:00086276  movea 0x4000,r0,r7
ram:0008627a  jarl 0x0008a598,lp
ram:0008627e  movea 0x608,r29,r6
ram:00086282  movea 0x4000,r0,r7
ram:00086286  jarl 0x0008a598,lp
ram:0008628a  movea 0x718,r29,r6
ram:0008628e  movea 0x4000,r0,r7
ram:00086292  jarl 0x0008a598,lp
ram:00086296  LAB_ram_00086296: mov r29,r11
ram:00086298  mov r11,r10
ram:0008629a  ld.w 0x4[sp],lp
ram:0008629e  ld.w 0x0[sp],r29
ram:000862a2  add 0x8,sp
ram:000862a4  jmp [lp]
*/
