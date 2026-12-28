// sig_694_b4_3 @ ram:0002c512  (32 bytes)

/* Reads 694 b4.3; status 0 = good */

undefined1 * sig_694_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4190 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c512  mov 0x0,r10
ram:0002c514  movhi 0x10d,r0,r17
ram:0002c518  ld.bu 0x4190[r17],r17
ram:0002c51c  mov r17,r16
ram:0002c51e  shl 0x1c,r16
ram:0002c520  shr 0x1f,r16
ram:0002c522  mov r16,r17
ram:0002c524  st.b r17,0x0[r7]
ram:0002c528  st.b r10,0x0[r6]
ram:0002c52c  mov r6,r11
ram:0002c52e  mov r11,r10
ram:0002c530  jmp [lp]
*/
