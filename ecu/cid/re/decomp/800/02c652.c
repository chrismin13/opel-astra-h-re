// sig_69f_b4_3 @ ram:0002c652  (32 bytes)

/* Reads 69F b4.3; status 0 = good */

undefined1 * sig_69f_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4150 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c652  mov 0x0,r10
ram:0002c654  movhi 0x10d,r0,r17
ram:0002c658  ld.bu 0x4150[r17],r17
ram:0002c65c  mov r17,r16
ram:0002c65e  shl 0x1c,r16
ram:0002c660  shr 0x1f,r16
ram:0002c662  mov r16,r17
ram:0002c664  st.b r17,0x0[r7]
ram:0002c668  st.b r10,0x0[r6]
ram:0002c66c  mov r6,r11
ram:0002c66e  mov r11,r10
ram:0002c670  jmp [lp]
*/
