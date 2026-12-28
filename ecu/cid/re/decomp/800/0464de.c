// CidBrightness_ctor @ ram:000464de  (48 bytes)

/* Two EEPROM bytes and the output */

undefined1 * CidBrightness_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(4), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000464de  add -0x4,sp
ram:000464e0  st.w lp,0x0[sp]
ram:000464e4  cmp r0,r6
ram:000464e6  bne 0x000464f6
ram:000464e8  mov 0x4,r6
ram:000464ea  jarl 0x000afbec,lp
ram:000464ee  mov r10,r11
ram:000464f0  mov r11,r6
ram:000464f2  cmp r0,r6
ram:000464f4  be 0x00046502
ram:000464f6  LAB_ram_000464f6: st.b r0,0x0[r6]
ram:000464fa  st.b r0,0x1[r6]
ram:000464fe  st.h r0,0x2[r6]
ram:00046502  LAB_ram_00046502: mov r6,r11
ram:00046504  mov r11,r10
ram:00046506  ld.w 0x0[sp],lp
ram:0004650a  add 0x4,sp
ram:0004650c  jmp [lp]
*/
