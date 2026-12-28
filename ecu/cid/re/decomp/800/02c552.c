// sig_697_b4_3 @ ram:0002c552  (32 bytes)

/* Reads 697 b4.3; status 0 = good */

undefined1 * sig_697_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d3fd0 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c552  mov 0x0,r10
ram:0002c554  movhi 0x10d,r0,r17
ram:0002c558  ld.bu 0x3fd0[r17],r17
ram:0002c55c  mov r17,r16
ram:0002c55e  shl 0x1c,r16
ram:0002c560  shr 0x1f,r16
ram:0002c562  mov r16,r17
ram:0002c564  st.b r17,0x0[r7]
ram:0002c568  st.b r10,0x0[r6]
ram:0002c56c  mov r6,r11
ram:0002c56e  mov r11,r10
ram:0002c570  jmp [lp]
*/
