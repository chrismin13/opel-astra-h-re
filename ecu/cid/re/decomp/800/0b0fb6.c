// GUI_GetCharDistX @ ram:000b0fb6  (40 bytes)

/* Character width of the current font */

void GUI_GetCharDistX(undefined2 param_1)

{
  (**(code **)(DAT_ram_010d46cc + 4))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b0fb6  add -0x4,sp
ram:000b0fb8  st.w lp,0x0[sp]
ram:000b0fbc  movhi 0x10d,r0,r16
ram:000b0fc0  ld.w 0x46cc[r16],r16
ram:000b0fc4  movhi 0xb,r0,lp
ram:000b0fc8  ld.w 0x4[r16],r16
ram:000b0fcc  movea 0xfd6,lp,lp
ram:000b0fd0  andi 0xffff,r6,r6
ram:000b0fd4  jmp [r16]
ram:000b0fd6  ld.w 0x0[sp],lp
ram:000b0fda  add 0x4,sp
ram:000b0fdc  jmp [lp]
*/
