// FUN_ram_0002c720 @ ram:0002c720  (32 bytes)

undefined1 * FUN_ram_0002c720(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fac << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c720  mov 0x0,r10
ram:0002c722  movhi 0x104,r0,r17
ram:0002c726  ld.bu 0x4fac[r17],r17
ram:0002c72a  mov r17,r16
ram:0002c72c  shl 0x1c,r16
ram:0002c72e  shr 0x1f,r16
ram:0002c730  mov r16,r17
ram:0002c732  st.b r17,0x0[r7]
ram:0002c736  st.b r10,0x0[r6]
ram:0002c73a  mov r6,r11
ram:0002c73c  mov r11,r10
ram:0002c73e  jmp [lp]
*/
