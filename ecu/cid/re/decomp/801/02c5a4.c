// sig_699_b4_3 @ ram:0002c5a4  (32 bytes)

/* Reads 699 b4.3; status 0 = good */

undefined1 * sig_699_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4aa8 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c5a4  mov 0x0,r10
ram:0002c5a6  movhi 0x10d,r0,r17
ram:0002c5aa  ld.bu 0x4aa8[r17],r17
ram:0002c5ae  mov r17,r16
ram:0002c5b0  shl 0x1c,r16
ram:0002c5b2  shr 0x1f,r16
ram:0002c5b4  mov r16,r17
ram:0002c5b6  st.b r17,0x0[r7]
ram:0002c5ba  st.b r10,0x0[r6]
ram:0002c5be  mov r6,r11
ram:0002c5c0  mov r11,r10
ram:0002c5c2  jmp [lp]
*/
