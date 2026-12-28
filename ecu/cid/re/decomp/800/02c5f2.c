// sig_69c_b4_3 @ ram:0002c5f2  (32 bytes)

/* Reads 69C b4.3; status 0 = good */

undefined1 * sig_69c_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4168 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c5f2  mov 0x0,r10
ram:0002c5f4  movhi 0x10d,r0,r17
ram:0002c5f8  ld.bu 0x4168[r17],r17
ram:0002c5fc  mov r17,r16
ram:0002c5fe  shl 0x1c,r16
ram:0002c600  shr 0x1f,r16
ram:0002c602  mov r16,r17
ram:0002c604  st.b r17,0x0[r7]
ram:0002c608  st.b r10,0x0[r6]
ram:0002c60c  mov r6,r11
ram:0002c60e  mov r11,r10
ram:0002c610  jmp [lp]
*/
