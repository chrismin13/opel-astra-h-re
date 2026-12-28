// FUN_ram_000a7168 @ ram:000a7168  (58 bytes)

void FUN_ram_000a7168(void)

{
  if ((DAT_ram_010418e1 != '\0') && (DAT_ram_010418dd == '\0')) {
    DAT_ram_010418e1 = '\0';
    FUN_ram_0003a638(0x95,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000a7168  add -0x4,sp
ram:000a716a  st.w lp,0x0[sp]
ram:000a716e  movhi 0x104,r0,r17
ram:000a7172  ld.bu 0x18e1[r17],r17
ram:000a7176  cmp r0,r17
ram:000a7178  be 0x000a719a
ram:000a717a  movhi 0x104,r0,r16
ram:000a717e  ld.bu 0x18dd[r16],r16
ram:000a7182  cmp r0,r16
ram:000a7184  bne 0x000a719a
ram:000a7186  movhi 0x104,r0,r1
ram:000a718a  st.b r0,0x18e1[r1]
ram:000a718e  movea 0x95,r0,r6
ram:000a7192  mov 0x0,r7
ram:000a7194  mov 0x0,r8
ram:000a7196  jarl 0x0003a638,lp
ram:000a719a  LAB_ram_000a719a: ld.w 0x0[sp],lp
ram:000a719e  add 0x4,sp
ram:000a71a0  jmp [lp]
*/
