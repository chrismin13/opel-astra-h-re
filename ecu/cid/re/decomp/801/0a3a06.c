// UnitText_ctor @ ram:000a3a06  (40 bytes)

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
ram:000a3a06  add -0x4,sp
ram:000a3a08  st.w lp,0x0[sp]
ram:000a3a0c  cmp r0,r6
ram:000a3a0e  bne 0x000a3a1e
ram:000a3a10  mov 0x4,r6
ram:000a3a12  jarl 0x000b0a9c,lp
ram:000a3a16  mov r10,r11
ram:000a3a18  mov r11,r6
ram:000a3a1a  cmp r0,r6
ram:000a3a1c  be 0x000a3a22
ram:000a3a1e  LAB_ram_000a3a1e: st.w r0,0x0[r6]
ram:000a3a22  LAB_ram_000a3a22: mov r6,r11
ram:000a3a24  mov r11,r10
ram:000a3a26  ld.w 0x0[sp],lp
ram:000a3a2a  add 0x4,sp
ram:000a3a2c  jmp [lp]
*/
