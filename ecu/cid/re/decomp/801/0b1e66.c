// GUI_GetCharDistX @ ram:000b1e66  (40 bytes)

/* Character width of the current font */

void GUI_GetCharDistX(undefined2 param_1)

{
  (**(code **)(DAT_ram_010d4ff4 + 4))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b1e66  add -0x4,sp
ram:000b1e68  st.w lp,0x0[sp]
ram:000b1e6c  movhi 0x10d,r0,r16
ram:000b1e70  ld.w 0x4ff4[r16],r16
ram:000b1e74  movhi 0xb,r0,lp
ram:000b1e78  ld.w 0x4[r16],r16
ram:000b1e7c  movea 0x1e86,lp,lp
ram:000b1e80  andi 0xffff,r6,r6
ram:000b1e84  jmp [r16]
ram:000b1e86  ld.w 0x0[sp],lp
ram:000b1e8a  add 0x4,sp
ram:000b1e8c  jmp [lp]
*/
