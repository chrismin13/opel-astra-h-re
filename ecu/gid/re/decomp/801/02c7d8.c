// FUN_ram_0002c7d8 @ ram:0002c7d8  (32 bytes)

undefined1 * FUN_ram_0002c7d8(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458b4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c7d8  mov 0x0,r10
ram:0002c7da  movhi 0x104,r0,r17
ram:0002c7de  ld.bu 0x58b4[r17],r17
ram:0002c7e2  mov r17,r16
ram:0002c7e4  shl 0x1c,r16
ram:0002c7e6  shr 0x1f,r16
ram:0002c7e8  mov r16,r17
ram:0002c7ea  st.b r17,0x0[r7]
ram:0002c7ee  st.b r10,0x0[r6]
ram:0002c7f2  mov r6,r11
ram:0002c7f4  mov r11,r10
ram:0002c7f6  jmp [lp]
*/
