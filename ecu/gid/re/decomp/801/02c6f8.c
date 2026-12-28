// FUN_ram_0002c6f8 @ ram:0002c6f8  (32 bytes)

undefined1 * FUN_ram_0002c6f8(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_0104572c << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c6f8  mov 0x0,r10
ram:0002c6fa  movhi 0x104,r0,r17
ram:0002c6fe  ld.bu 0x572c[r17],r17
ram:0002c702  mov r17,r16
ram:0002c704  shl 0x1c,r16
ram:0002c706  shr 0x1f,r16
ram:0002c708  mov r16,r17
ram:0002c70a  st.b r17,0x0[r7]
ram:0002c70e  st.b r10,0x0[r6]
ram:0002c712  mov r6,r11
ram:0002c714  mov r11,r10
ram:0002c716  jmp [lp]
*/
