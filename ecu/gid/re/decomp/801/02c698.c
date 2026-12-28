// FUN_ram_0002c698 @ ram:0002c698  (32 bytes)

undefined1 * FUN_ram_0002c698(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458f4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c698  mov 0x0,r10
ram:0002c69a  movhi 0x104,r0,r17
ram:0002c69e  ld.bu 0x58f4[r17],r17
ram:0002c6a2  mov r17,r16
ram:0002c6a4  shl 0x1c,r16
ram:0002c6a6  shr 0x1f,r16
ram:0002c6a8  mov r16,r17
ram:0002c6aa  st.b r17,0x0[r7]
ram:0002c6ae  st.b r10,0x0[r6]
ram:0002c6b2  mov r6,r11
ram:0002c6b4  mov r11,r10
ram:0002c6b6  jmp [lp]
*/
