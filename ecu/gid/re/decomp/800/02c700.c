// FUN_ram_0002c700 @ ram:0002c700  (32 bytes)

undefined1 * FUN_ram_0002c700(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fb4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c700  mov 0x0,r10
ram:0002c702  movhi 0x104,r0,r17
ram:0002c706  ld.bu 0x4fb4[r17],r17
ram:0002c70a  mov r17,r16
ram:0002c70c  shl 0x1c,r16
ram:0002c70e  shr 0x1f,r16
ram:0002c710  mov r16,r17
ram:0002c712  st.b r17,0x0[r7]
ram:0002c716  st.b r10,0x0[r6]
ram:0002c71a  mov r6,r11
ram:0002c71c  mov r11,r10
ram:0002c71e  jmp [lp]
*/
