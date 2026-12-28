// FUN_ram_0002c658 @ ram:0002c658  (32 bytes)

undefined1 * FUN_ram_0002c658(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01045724 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c658  mov 0x0,r10
ram:0002c65a  movhi 0x104,r0,r17
ram:0002c65e  ld.bu 0x5724[r17],r17
ram:0002c662  mov r17,r16
ram:0002c664  shl 0x1c,r16
ram:0002c666  shr 0x1f,r16
ram:0002c668  mov r16,r17
ram:0002c66a  st.b r17,0x0[r7]
ram:0002c66e  st.b r10,0x0[r6]
ram:0002c672  mov r6,r11
ram:0002c674  mov r11,r10
ram:0002c676  jmp [lp]
*/
