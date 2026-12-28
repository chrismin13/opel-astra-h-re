// FUN_ram_0002c718 @ ram:0002c718  (32 bytes)

undefined1 * FUN_ram_0002c718(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01045734 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c718  mov 0x0,r10
ram:0002c71a  movhi 0x104,r0,r17
ram:0002c71e  ld.bu 0x5734[r17],r17
ram:0002c722  mov r17,r16
ram:0002c724  shl 0x1c,r16
ram:0002c726  shr 0x1f,r16
ram:0002c728  mov r16,r17
ram:0002c72a  st.b r17,0x0[r7]
ram:0002c72e  st.b r10,0x0[r6]
ram:0002c732  mov r6,r11
ram:0002c734  mov r11,r10
ram:0002c736  jmp [lp]
*/
