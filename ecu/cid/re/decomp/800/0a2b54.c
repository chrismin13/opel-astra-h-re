// UnitText_ctor @ ram:000a2b54  (40 bytes)

/* One word, set to 0 */

undefined4 * UnitText_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(4), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a2b54  add -0x4,sp
ram:000a2b56  st.w lp,0x0[sp]
ram:000a2b5a  cmp r0,r6
ram:000a2b5c  bne 0x000a2b6c
ram:000a2b5e  mov 0x4,r6
ram:000a2b60  jarl 0x000afbec,lp
ram:000a2b64  mov r10,r11
ram:000a2b66  mov r11,r6
ram:000a2b68  cmp r0,r6
ram:000a2b6a  be 0x000a2b70
ram:000a2b6c  LAB_ram_000a2b6c: st.w r0,0x0[r6]
ram:000a2b70  LAB_ram_000a2b70: mov r6,r11
ram:000a2b72  mov r11,r10
ram:000a2b74  ld.w 0x0[sp],lp
ram:000a2b78  add 0x4,sp
ram:000a2b7a  jmp [lp]
*/
