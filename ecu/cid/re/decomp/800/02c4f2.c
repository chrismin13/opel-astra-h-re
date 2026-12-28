// sig_693_b4_3 @ ram:0002c4f2  (32 bytes)

/* Reads 693 b4.3; status 0 = good */

undefined1 * sig_693_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4198 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c4f2  mov 0x0,r10
ram:0002c4f4  movhi 0x10d,r0,r17
ram:0002c4f8  ld.bu 0x4198[r17],r17
ram:0002c4fc  mov r17,r16
ram:0002c4fe  shl 0x1c,r16
ram:0002c500  shr 0x1f,r16
ram:0002c502  mov r16,r17
ram:0002c504  st.b r17,0x0[r7]
ram:0002c508  st.b r10,0x0[r6]
ram:0002c50c  mov r6,r11
ram:0002c50e  mov r11,r10
ram:0002c510  jmp [lp]
*/
