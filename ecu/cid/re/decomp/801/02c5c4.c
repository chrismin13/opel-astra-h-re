// sig_69a_b4_3 @ ram:0002c5c4  (32 bytes)

/* Reads 69A b4.3; status 0 = good */

undefined1 * sig_69a_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4aa0 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c5c4  mov 0x0,r10
ram:0002c5c6  movhi 0x10d,r0,r17
ram:0002c5ca  ld.bu 0x4aa0[r17],r17
ram:0002c5ce  mov r17,r16
ram:0002c5d0  shl 0x1c,r16
ram:0002c5d2  shr 0x1f,r16
ram:0002c5d4  mov r16,r17
ram:0002c5d6  st.b r17,0x0[r7]
ram:0002c5da  st.b r10,0x0[r6]
ram:0002c5de  mov r6,r11
ram:0002c5e0  mov r11,r10
ram:0002c5e2  jmp [lp]
*/
