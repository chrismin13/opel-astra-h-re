// FUN_ram_00036c20 @ ram:00036c20  (90 bytes)

undefined * FUN_ram_00036c20(void)

{
  if (DAT_ram_010040c8 == 0) {
    DAT_ram_010040c8 = 1;
    DAT_ram_010040c4 = &DAT_ram_000c6bf4;
    DAT_ram_010040a8 = &DAT_ram_000c6c04;
    DAT_ram_010040ac = 0;
    FUN_ram_000b57d8(&DAT_ram_010001e4);
  }
  return &DAT_ram_01003fcc;
}


/* ---- disassembly ----
ram:00036c20  add -0x4,sp
ram:00036c22  st.w lp,0x0[sp]
ram:00036c26  movhi 0x100,r0,r19
ram:00036c2a  ld.w 0x40c8[r19],r19
ram:00036c2e  cmp r0,r19
ram:00036c30  bne 0x00036c6a
ram:00036c32  mov 0x1,r19
ram:00036c34  movhi 0x100,r0,r1
ram:00036c38  st.w r19,0x40c8[r1]
ram:00036c3c  mov 0xc6bf4,r17
ram:00036c42  movhi 0x100,r0,r1
ram:00036c46  st.w r17,0x40c4[r1]
ram:00036c4a  mov 0xc6c04,r16
ram:00036c50  movhi 0x100,r0,r1
ram:00036c54  st.w r16,0x40a8[r1]
ram:00036c58  movhi 0x100,r0,r1
ram:00036c5c  st.w r0,0x40ac[r1]
ram:00036c60  mov 0x10001e4,r6
ram:00036c66  jarl 0x000b57d8,lp
ram:00036c6a  LAB_ram_00036c6a: mov 0x1003fcc,r11
ram:00036c70  mov r11,r10
ram:00036c72  ld.w 0x0[sp],lp
ram:00036c76  add 0x4,sp
ram:00036c78  jmp [lp]
*/
