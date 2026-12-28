// rtc_mark_is_good @ ram:000a6244  (60 bytes)

/* Mark 0xAAEE55AA found */

bool rtc_mark_is_good(void)

{
  i2c_read(0xa0,0x10,&DAT_ram_010d5038,4);
  return DAT_ram_010d5038 == -0x5511aa56;
}


/* ---- disassembly ----
ram:000a6244  add -0x4,sp
ram:000a6246  st.w lp,0x0[sp]
ram:000a624a  mov 0x10d5038,r8
ram:000a6250  movea 0xa0,r0,r6
ram:000a6254  movea 0x10,r0,r7
ram:000a6258  mov 0x4,r9
ram:000a625a  jarl 0x000a6f7a,lp
ram:000a625e  mov 0xaaee55aa,r17
ram:000a6264  movhi 0x10d,r0,r16
ram:000a6268  ld.w 0x5038[r16],r16
ram:000a626c  cmp r17,r16
ram:000a626e  bne 0x000a6274
ram:000a6270  mov 0x1,r11
ram:000a6272  br 0x000a6276
ram:000a6274  LAB_ram_000a6274: mov 0x0,r11
ram:000a6276  LAB_ram_000a6276: mov r11,r10
ram:000a6278  ld.w 0x0[sp],lp
ram:000a627c  add 0x4,sp
ram:000a627e  jmp [lp]
*/
