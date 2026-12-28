// sig_698_b4_3 @ ram:0002c584  (32 bytes)

/* Reads 698 b4.3; status 0 = good */

undefined1 * sig_698_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4900 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c584  mov 0x0,r10
ram:0002c586  movhi 0x10d,r0,r17
ram:0002c58a  ld.bu 0x4900[r17],r17
ram:0002c58e  mov r17,r16
ram:0002c590  shl 0x1c,r16
ram:0002c592  shr 0x1f,r16
ram:0002c594  mov r16,r17
ram:0002c596  st.b r17,0x0[r7]
ram:0002c59a  st.b r10,0x0[r6]
ram:0002c59e  mov r6,r11
ram:0002c5a0  mov r11,r10
ram:0002c5a2  jmp [lp]
*/
