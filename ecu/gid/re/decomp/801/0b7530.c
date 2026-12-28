// FUN_ram_000b7530 @ ram:000b7530  (40 bytes)

void FUN_ram_000b7530(undefined2 param_1)

{
  (**(code **)(DAT_ram_01045de4 + 4))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b7530  add -0x4,sp
ram:000b7532  st.w lp,0x0[sp]
ram:000b7536  movhi 0x104,r0,r16
ram:000b753a  ld.w 0x5de4[r16],r16
ram:000b753e  movhi 0xb,r0,lp
ram:000b7542  ld.w 0x4[r16],r16
ram:000b7546  movea 0x7550,lp,lp
ram:000b754a  andi 0xffff,r6,r6
ram:000b754e  jmp [r16]
ram:000b7550  ld.w 0x0[sp],lp
ram:000b7554  add 0x4,sp
ram:000b7556  jmp [lp]
*/
