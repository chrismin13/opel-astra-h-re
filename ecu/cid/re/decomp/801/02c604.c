// sig_69c_b4_3 @ ram:0002c604  (32 bytes)

/* Reads 69C b4.3; status 0 = good */

undefined1 * sig_69c_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4a90 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c604  mov 0x0,r10
ram:0002c606  movhi 0x10d,r0,r17
ram:0002c60a  ld.bu 0x4a90[r17],r17
ram:0002c60e  mov r17,r16
ram:0002c610  shl 0x1c,r16
ram:0002c612  shr 0x1f,r16
ram:0002c614  mov r16,r17
ram:0002c616  st.b r17,0x0[r7]
ram:0002c61a  st.b r10,0x0[r6]
ram:0002c61e  mov r6,r11
ram:0002c620  mov r11,r10
ram:0002c622  jmp [lp]
*/
