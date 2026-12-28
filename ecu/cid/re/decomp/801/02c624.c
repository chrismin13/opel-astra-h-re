// sig_69d_b4_3 @ ram:0002c624  (32 bytes)

/* Reads 69D b4.3; status 0 = good */

undefined1 * sig_69d_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4a88 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c624  mov 0x0,r10
ram:0002c626  movhi 0x10d,r0,r17
ram:0002c62a  ld.bu 0x4a88[r17],r17
ram:0002c62e  mov r17,r16
ram:0002c630  shl 0x1c,r16
ram:0002c632  shr 0x1f,r16
ram:0002c634  mov r16,r17
ram:0002c636  st.b r17,0x0[r7]
ram:0002c63a  st.b r10,0x0[r6]
ram:0002c63e  mov r6,r11
ram:0002c640  mov r11,r10
ram:0002c642  jmp [lp]
*/
