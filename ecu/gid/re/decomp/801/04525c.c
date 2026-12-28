// FUN_ram_0004525c @ ram:0004525c  (80 bytes)

int FUN_ram_0004525c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x54), param_1 != 0)) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cc6ac;
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000cc9b4;
    FUN_ram_00046486(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004525c  add -0x8,sp
ram:0004525e  st.w lp,0x4[sp]
ram:00045262  st.w r29,0x0[sp]
ram:00045266  mov r6,r29
ram:00045268  cmp r0,r29
ram:0004526a  bne 0x0004527c
ram:0004526c  movea 0x54,r0,r6
ram:00045270  jarl 0x000b6166,lp
ram:00045274  mov r10,r11
ram:00045276  mov r11,r29
ram:00045278  cmp r0,r29
ram:0004527a  be 0x0004529c
ram:0004527c  LAB_ram_0004527c: mov 0xcc6ac,r17
ram:00045282  st.w r17,0x1c[r29]
ram:00045286  mov 0xcc9b4,r16
ram:0004528c  st.w r16,0x1c[r29]
ram:00045290  movea 0x20,r29,r6
ram:00045294  jarl 0x00046486,lp
ram:00045298  st.b r0,0x50[r29]
ram:0004529c  LAB_ram_0004529c: mov r29,r11
ram:0004529e  mov r11,r10
ram:000452a0  ld.w 0x4[sp],lp
ram:000452a4  ld.w 0x0[sp],r29
ram:000452a8  add 0x8,sp
ram:000452aa  jmp [lp]
*/
