// sig_69b_b4_3 @ ram:0002c5d2  (32 bytes)

/* Reads 69B b4.3; status 0 = good */

undefined1 * sig_69b_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4170 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c5d2  mov 0x0,r10
ram:0002c5d4  movhi 0x10d,r0,r17
ram:0002c5d8  ld.bu 0x4170[r17],r17
ram:0002c5dc  mov r17,r16
ram:0002c5de  shl 0x1c,r16
ram:0002c5e0  shr 0x1f,r16
ram:0002c5e2  mov r16,r17
ram:0002c5e4  st.b r17,0x0[r7]
ram:0002c5e8  st.b r10,0x0[r6]
ram:0002c5ec  mov r6,r11
ram:0002c5ee  mov r11,r10
ram:0002c5f0  jmp [lp]
*/
