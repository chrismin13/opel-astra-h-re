// sig_699_b4_3 @ ram:0002c592  (32 bytes)

/* Reads 699 b4.3; status 0 = good */

undefined1 * sig_699_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4180 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c592  mov 0x0,r10
ram:0002c594  movhi 0x10d,r0,r17
ram:0002c598  ld.bu 0x4180[r17],r17
ram:0002c59c  mov r17,r16
ram:0002c59e  shl 0x1c,r16
ram:0002c5a0  shr 0x1f,r16
ram:0002c5a2  mov r16,r17
ram:0002c5a4  st.b r17,0x0[r7]
ram:0002c5a8  st.b r10,0x0[r6]
ram:0002c5ac  mov r6,r11
ram:0002c5ae  mov r11,r10
ram:0002c5b0  jmp [lp]
*/
