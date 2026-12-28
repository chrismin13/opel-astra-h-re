// sig_694_b4_3 @ ram:0002c524  (32 bytes)

/* Reads 694 b4.3; status 0 = good */

undefined1 * sig_694_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4ab8 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c524  mov 0x0,r10
ram:0002c526  movhi 0x10d,r0,r17
ram:0002c52a  ld.bu 0x4ab8[r17],r17
ram:0002c52e  mov r17,r16
ram:0002c530  shl 0x1c,r16
ram:0002c532  shr 0x1f,r16
ram:0002c534  mov r16,r17
ram:0002c536  st.b r17,0x0[r7]
ram:0002c53a  st.b r10,0x0[r6]
ram:0002c53e  mov r6,r11
ram:0002c540  mov r11,r10
ram:0002c542  jmp [lp]
*/
