// sig_698_b4_3 @ ram:0002c572  (32 bytes)

/* Reads 698 b4.3; status 0 = good */

undefined1 * sig_698_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d3fd8 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c572  mov 0x0,r10
ram:0002c574  movhi 0x10d,r0,r17
ram:0002c578  ld.bu 0x3fd8[r17],r17
ram:0002c57c  mov r17,r16
ram:0002c57e  shl 0x1c,r16
ram:0002c580  shr 0x1f,r16
ram:0002c582  mov r16,r17
ram:0002c584  st.b r17,0x0[r7]
ram:0002c588  st.b r10,0x0[r6]
ram:0002c58c  mov r6,r11
ram:0002c58e  mov r11,r10
ram:0002c590  jmp [lp]
*/
