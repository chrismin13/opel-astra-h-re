// TimerObj_ctor @ ram:00038494  (52 bytes)

/* Timer object that uses alarm numbers 4-23 */

undefined4 * TimerObj_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x14), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0x14;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00038494  add -0x4,sp
ram:00038496  st.w lp,0x0[sp]
ram:0003849a  cmp r0,r6
ram:0003849c  bne 0x000384ae
ram:0003849e  movea 0x14,r0,r6
ram:000384a2  jarl 0x000afbec,lp
ram:000384a6  mov r10,r11
ram:000384a8  mov r11,r6
ram:000384aa  cmp r0,r6
ram:000384ac  be 0x000384bc
ram:000384ae  LAB_ram_000384ae: movea 0x14,r0,r17
ram:000384b2  st.w r17,0x0[r6]
ram:000384b6  mov 0x1,r16
ram:000384b8  st.b r16,0xc[r6]
ram:000384bc  LAB_ram_000384bc: mov r6,r11
ram:000384be  mov r11,r10
ram:000384c0  ld.w 0x0[sp],lp
ram:000384c4  add 0x4,sp
ram:000384c6  jmp [lp]
*/
