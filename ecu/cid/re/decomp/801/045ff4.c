// CFlag_ctor @ ram:00045ff4  (40 bytes)

/* Test mode flag at +0 of display control */

undefined1 * CFlag_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(1), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00045ff4  add -0x4,sp
ram:00045ff6  st.w lp,0x0[sp]
ram:00045ffa  cmp r0,r6
ram:00045ffc  bne 0x0004600c
ram:00045ffe  mov 0x1,r6
ram:00046000  jarl 0x000b0a9c,lp
ram:00046004  mov r10,r11
ram:00046006  mov r11,r6
ram:00046008  cmp r0,r6
ram:0004600a  be 0x00046010
ram:0004600c  LAB_ram_0004600c: st.b r0,0x0[r6]
ram:00046010  LAB_ram_00046010: mov r6,r11
ram:00046012  mov r11,r10
ram:00046014  ld.w 0x0[sp],lp
ram:00046018  add 0x4,sp
ram:0004601a  jmp [lp]
*/
