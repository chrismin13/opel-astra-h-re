// sig_691_b4_3 @ ram:0002c4c4  (32 bytes)

/* Reads 691 b4.3; status 0 = good */

undefined1 * sig_691_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d48f0 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c4c4  mov 0x0,r10
ram:0002c4c6  movhi 0x10d,r0,r17
ram:0002c4ca  ld.bu 0x48f0[r17],r17
ram:0002c4ce  mov r17,r16
ram:0002c4d0  shl 0x1c,r16
ram:0002c4d2  shr 0x1f,r16
ram:0002c4d4  mov r16,r17
ram:0002c4d6  st.b r17,0x0[r7]
ram:0002c4da  st.b r10,0x0[r6]
ram:0002c4de  mov r6,r11
ram:0002c4e0  mov r11,r10
ram:0002c4e2  jmp [lp]
*/
