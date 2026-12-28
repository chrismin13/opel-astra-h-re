// sig_695_b4_3 @ ram:0002c544  (32 bytes)

/* Reads 695 b4.3; status 0 = good */

undefined1 * sig_695_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4ab0 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c544  mov 0x0,r10
ram:0002c546  movhi 0x10d,r0,r17
ram:0002c54a  ld.bu 0x4ab0[r17],r17
ram:0002c54e  mov r17,r16
ram:0002c550  shl 0x1c,r16
ram:0002c552  shr 0x1f,r16
ram:0002c554  mov r16,r17
ram:0002c556  st.b r17,0x0[r7]
ram:0002c55a  st.b r10,0x0[r6]
ram:0002c55e  mov r6,r11
ram:0002c560  mov r11,r10
ram:0002c562  jmp [lp]
*/
