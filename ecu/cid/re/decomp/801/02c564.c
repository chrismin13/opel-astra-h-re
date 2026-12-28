// sig_697_b4_3 @ ram:0002c564  (32 bytes)

/* Reads 697 b4.3; status 0 = good */

undefined1 * sig_697_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d48f8 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c564  mov 0x0,r10
ram:0002c566  movhi 0x10d,r0,r17
ram:0002c56a  ld.bu 0x48f8[r17],r17
ram:0002c56e  mov r17,r16
ram:0002c570  shl 0x1c,r16
ram:0002c572  shr 0x1f,r16
ram:0002c574  mov r16,r17
ram:0002c576  st.b r17,0x0[r7]
ram:0002c57a  st.b r10,0x0[r6]
ram:0002c57e  mov r6,r11
ram:0002c580  mov r11,r10
ram:0002c582  jmp [lp]
*/
