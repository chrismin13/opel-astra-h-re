// sig_69f_b4_3 @ ram:0002c664  (32 bytes)

/* Reads 69F b4.3; status 0 = good */

undefined1 * sig_69f_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4a78 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c664  mov 0x0,r10
ram:0002c666  movhi 0x10d,r0,r17
ram:0002c66a  ld.bu 0x4a78[r17],r17
ram:0002c66e  mov r17,r16
ram:0002c670  shl 0x1c,r16
ram:0002c672  shr 0x1f,r16
ram:0002c674  mov r16,r17
ram:0002c676  st.b r17,0x0[r7]
ram:0002c67a  st.b r10,0x0[r6]
ram:0002c67e  mov r6,r11
ram:0002c680  mov r11,r10
ram:0002c682  jmp [lp]
*/
