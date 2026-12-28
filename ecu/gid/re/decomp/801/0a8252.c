// FUN_ram_000a8252 @ ram:000a8252  (60 bytes)

bool FUN_ram_000a8252(void)

{
  FUN_ram_000a8f88(0xa0,0x10,&DAT_ram_01045e28,4);
  return DAT_ram_01045e28 == -0x5511aa56;
}


/* ---- disassembly ----
ram:000a8252  add -0x4,sp
ram:000a8254  st.w lp,0x0[sp]
ram:000a8258  mov 0x1045e28,r8
ram:000a825e  movea 0xa0,r0,r6
ram:000a8262  movea 0x10,r0,r7
ram:000a8266  mov 0x4,r9
ram:000a8268  jarl 0x000a8f88,lp
ram:000a826c  mov 0xaaee55aa,r17
ram:000a8272  movhi 0x104,r0,r16
ram:000a8276  ld.w 0x5e28[r16],r16
ram:000a827a  cmp r17,r16
ram:000a827c  bne 0x000a8282
ram:000a827e  mov 0x1,r11
ram:000a8280  br 0x000a8284
ram:000a8282  LAB_ram_000a8282: mov 0x0,r11
ram:000a8284  LAB_ram_000a8284: mov r11,r10
ram:000a8286  ld.w 0x0[sp],lp
ram:000a828a  add 0x4,sp
ram:000a828c  jmp [lp]
*/
