// sig_69e_b4_3 @ ram:0002c632  (32 bytes)

/* Reads 69E b4.3; status 0 = good */

undefined1 * sig_69e_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4158 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c632  mov 0x0,r10
ram:0002c634  movhi 0x10d,r0,r17
ram:0002c638  ld.bu 0x4158[r17],r17
ram:0002c63c  mov r17,r16
ram:0002c63e  shl 0x1c,r16
ram:0002c640  shr 0x1f,r16
ram:0002c642  mov r16,r17
ram:0002c644  st.b r17,0x0[r7]
ram:0002c648  st.b r10,0x0[r6]
ram:0002c64c  mov r6,r11
ram:0002c64e  mov r11,r10
ram:0002c650  jmp [lp]
*/
