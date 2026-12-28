// sig_69a_b4_3 @ ram:0002c5b2  (32 bytes)

/* Reads 69A b4.3; status 0 = good */

undefined1 * sig_69a_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4178 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c5b2  mov 0x0,r10
ram:0002c5b4  movhi 0x10d,r0,r17
ram:0002c5b8  ld.bu 0x4178[r17],r17
ram:0002c5bc  mov r17,r16
ram:0002c5be  shl 0x1c,r16
ram:0002c5c0  shr 0x1f,r16
ram:0002c5c2  mov r16,r17
ram:0002c5c4  st.b r17,0x0[r7]
ram:0002c5c8  st.b r10,0x0[r6]
ram:0002c5cc  mov r6,r11
ram:0002c5ce  mov r11,r10
ram:0002c5d0  jmp [lp]
*/
