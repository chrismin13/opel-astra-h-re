// Dimming_ctor @ ram:000441b4  (58 bytes)

/* Production factor 100, light 0 */

undefined2 * Dimming_ctor(undefined2 *param_1)

{
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)operator_new(8), param_1 != (undefined2 *)0x0)) {
    *(undefined **)(param_1 + 2) = &DAT_ram_000c6bf0;
    *(undefined1 *)(param_1 + 1) = 100;
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000441b4  add -0x4,sp
ram:000441b6  st.w lp,0x0[sp]
ram:000441ba  cmp r0,r6
ram:000441bc  bne 0x000441cc
ram:000441be  mov 0x8,r6
ram:000441c0  jarl 0x000b0a9c,lp
ram:000441c4  mov r10,r11
ram:000441c6  mov r11,r6
ram:000441c8  cmp r0,r6
ram:000441ca  be 0x000441e2
ram:000441cc  LAB_ram_000441cc: mov 0xc6bf0,r17
ram:000441d2  st.w r17,0x4[r6]
ram:000441d6  movea 0x64,r0,r16
ram:000441da  st.b r16,0x2[r6]
ram:000441de  st.h r0,0x0[r6]
ram:000441e2  LAB_ram_000441e2: mov r6,r11
ram:000441e4  mov r11,r10
ram:000441e6  ld.w 0x0[sp],lp
ram:000441ea  add 0x4,sp
ram:000441ec  jmp [lp]
*/
