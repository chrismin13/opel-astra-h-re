// Dimming_ctor @ ram:000440c8  (58 bytes)

/* Production factor 100, light 0 */

undefined2 * Dimming_ctor(undefined2 *param_1)

{
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)operator_new(8), param_1 != (undefined2 *)0x0)) {
    *(undefined **)(param_1 + 2) = &DAT_ram_000c5cec;
    *(undefined1 *)(param_1 + 1) = 100;
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000440c8  add -0x4,sp
ram:000440ca  st.w lp,0x0[sp]
ram:000440ce  cmp r0,r6
ram:000440d0  bne 0x000440e0
ram:000440d2  mov 0x8,r6
ram:000440d4  jarl 0x000afbec,lp
ram:000440d8  mov r10,r11
ram:000440da  mov r11,r6
ram:000440dc  cmp r0,r6
ram:000440de  be 0x000440f6
ram:000440e0  LAB_ram_000440e0: mov 0xc5cec,r17
ram:000440e6  st.w r17,0x4[r6]
ram:000440ea  movea 0x64,r0,r16
ram:000440ee  st.b r16,0x2[r6]
ram:000440f2  st.h r0,0x0[r6]
ram:000440f6  LAB_ram_000440f6: mov r6,r11
ram:000440f8  mov r11,r10
ram:000440fa  ld.w 0x0[sp],lp
ram:000440fe  add 0x4,sp
ram:00044100  jmp [lp]
*/
