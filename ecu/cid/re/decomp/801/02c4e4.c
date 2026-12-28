// sig_692_b4_3 @ ram:0002c4e4  (32 bytes)

/* Reads 692 b4.3; status 0 = good */

undefined1 * sig_692_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4ac8 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c4e4  mov 0x0,r10
ram:0002c4e6  movhi 0x10d,r0,r17
ram:0002c4ea  ld.bu 0x4ac8[r17],r17
ram:0002c4ee  mov r17,r16
ram:0002c4f0  shl 0x1c,r16
ram:0002c4f2  shr 0x1f,r16
ram:0002c4f4  mov r16,r17
ram:0002c4f6  st.b r17,0x0[r7]
ram:0002c4fa  st.b r10,0x0[r6]
ram:0002c4fe  mov r6,r11
ram:0002c500  mov r11,r10
ram:0002c502  jmp [lp]
*/
