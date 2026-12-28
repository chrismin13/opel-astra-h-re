// TimerObj_ctor @ ram:000384a6  (52 bytes)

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
ram:000384a6  add -0x4,sp
ram:000384a8  st.w lp,0x0[sp]
ram:000384ac  cmp r0,r6
ram:000384ae  bne 0x000384c0
ram:000384b0  movea 0x14,r0,r6
ram:000384b4  jarl 0x000b0a9c,lp
ram:000384b8  mov r10,r11
ram:000384ba  mov r11,r6
ram:000384bc  cmp r0,r6
ram:000384be  be 0x000384ce
ram:000384c0  LAB_ram_000384c0: movea 0x14,r0,r17
ram:000384c4  st.w r17,0x0[r6]
ram:000384c8  mov 0x1,r16
ram:000384ca  st.b r16,0xc[r6]
ram:000384ce  LAB_ram_000384ce: mov r6,r11
ram:000384d0  mov r11,r10
ram:000384d2  ld.w 0x0[sp],lp
ram:000384d6  add 0x4,sp
ram:000384d8  jmp [lp]
*/
