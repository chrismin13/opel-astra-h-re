// FUN_ram_0002c778 @ ram:0002c778  (32 bytes)

undefined1 * FUN_ram_0002c778(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458cc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c778  mov 0x0,r10
ram:0002c77a  movhi 0x104,r0,r17
ram:0002c77e  ld.bu 0x58cc[r17],r17
ram:0002c782  mov r17,r16
ram:0002c784  shl 0x1c,r16
ram:0002c786  shr 0x1f,r16
ram:0002c788  mov r16,r17
ram:0002c78a  st.b r17,0x0[r7]
ram:0002c78e  st.b r10,0x0[r6]
ram:0002c792  mov r6,r11
ram:0002c794  mov r11,r10
ram:0002c796  jmp [lp]
*/
