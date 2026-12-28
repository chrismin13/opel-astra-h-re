// FUN_ram_0002c760 @ ram:0002c760  (32 bytes)

undefined1 * FUN_ram_0002c760(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044f9c << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c760  mov 0x0,r10
ram:0002c762  movhi 0x104,r0,r17
ram:0002c766  ld.bu 0x4f9c[r17],r17
ram:0002c76a  mov r17,r16
ram:0002c76c  shl 0x1c,r16
ram:0002c76e  shr 0x1f,r16
ram:0002c770  mov r16,r17
ram:0002c772  st.b r17,0x0[r7]
ram:0002c776  st.b r10,0x0[r6]
ram:0002c77a  mov r6,r11
ram:0002c77c  mov r11,r10
ram:0002c77e  jmp [lp]
*/
