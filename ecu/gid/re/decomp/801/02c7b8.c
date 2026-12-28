// FUN_ram_0002c7b8 @ ram:0002c7b8  (32 bytes)

undefined1 * FUN_ram_0002c7b8(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458bc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c7b8  mov 0x0,r10
ram:0002c7ba  movhi 0x104,r0,r17
ram:0002c7be  ld.bu 0x58bc[r17],r17
ram:0002c7c2  mov r17,r16
ram:0002c7c4  shl 0x1c,r16
ram:0002c7c6  shr 0x1f,r16
ram:0002c7c8  mov r16,r17
ram:0002c7ca  st.b r17,0x0[r7]
ram:0002c7ce  st.b r10,0x0[r6]
ram:0002c7d2  mov r6,r11
ram:0002c7d4  mov r11,r10
ram:0002c7d6  jmp [lp]
*/
