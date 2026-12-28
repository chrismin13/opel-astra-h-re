// CFlag_ctor @ ram:00045f08  (40 bytes)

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
ram:00045f08  add -0x4,sp
ram:00045f0a  st.w lp,0x0[sp]
ram:00045f0e  cmp r0,r6
ram:00045f10  bne 0x00045f20
ram:00045f12  mov 0x1,r6
ram:00045f14  jarl 0x000afbec,lp
ram:00045f18  mov r10,r11
ram:00045f1a  mov r11,r6
ram:00045f1c  cmp r0,r6
ram:00045f1e  be 0x00045f24
ram:00045f20  LAB_ram_00045f20: st.b r0,0x0[r6]
ram:00045f24  LAB_ram_00045f24: mov r6,r11
ram:00045f26  mov r11,r10
ram:00045f28  ld.w 0x0[sp],lp
ram:00045f2c  add 0x4,sp
ram:00045f2e  jmp [lp]
*/
