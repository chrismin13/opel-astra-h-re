// FUN_ram_0002221c @ ram:0002221c  (68 bytes)

void FUN_ram_0002221c(void)

{
  FUN_ram_0002ea64(DAT_ram_01000010,4);
  log_printf("ID Comparison wait retry (attempt=%d, n_self=%d, n_other=%d)\n",DAT_ram_010034c6,
             DAT_ram_010034c4,DAT_ram_010034c5);
  return;
}


/* ---- disassembly ----
ram:0002221c  add -0x4,sp
ram:0002221e  st.w lp,0x0[sp]
ram:00022222  movhi 0x100,r0,r6
ram:00022226  ld.w 0x10[r6],r6
ram:0002222a  mov 0x4,r7
ram:0002222c  jarl 0x0002ea64,lp
ram:00022230  movhi 0x100,r0,r17
ram:00022234  ld.bu 0x34c6[r17],r17
ram:00022238  mov r17,r7
ram:0002223a  movhi 0x100,r0,r16
ram:0002223e  ld.bu 0x34c4[r16],r16
ram:00022242  mov r16,r8
ram:00022244  movhi 0x100,r0,r15
ram:00022248  ld.bu 0x34c5[r15],r15
ram:0002224c  mov r15,r9
ram:0002224e  mov 0xc2fb1,r6
ram:00022254  jarl 0x0002eac0,lp
ram:00022258  ld.w 0x0[sp],lp
ram:0002225c  add 0x4,sp
ram:0002225e  jmp [lp]
*/
