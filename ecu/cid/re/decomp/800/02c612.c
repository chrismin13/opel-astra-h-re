// sig_69d_b4_3 @ ram:0002c612  (32 bytes)

/* Reads 69D b4.3; status 0 = good */

undefined1 * sig_69d_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4160 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c612  mov 0x0,r10
ram:0002c614  movhi 0x10d,r0,r17
ram:0002c618  ld.bu 0x4160[r17],r17
ram:0002c61c  mov r17,r16
ram:0002c61e  shl 0x1c,r16
ram:0002c620  shr 0x1f,r16
ram:0002c622  mov r16,r17
ram:0002c624  st.b r17,0x0[r7]
ram:0002c628  st.b r10,0x0[r6]
ram:0002c62c  mov r6,r11
ram:0002c62e  mov r11,r10
ram:0002c630  jmp [lp]
*/
