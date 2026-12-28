// FUN_ram_0002c7c0 @ ram:0002c7c0  (32 bytes)

undefined1 * FUN_ram_0002c7c0(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044f84 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c7c0  mov 0x0,r10
ram:0002c7c2  movhi 0x104,r0,r17
ram:0002c7c6  ld.bu 0x4f84[r17],r17
ram:0002c7ca  mov r17,r16
ram:0002c7cc  shl 0x1c,r16
ram:0002c7ce  shr 0x1f,r16
ram:0002c7d0  mov r16,r17
ram:0002c7d2  st.b r17,0x0[r7]
ram:0002c7d6  st.b r10,0x0[r6]
ram:0002c7da  mov r6,r11
ram:0002c7dc  mov r11,r10
ram:0002c7de  jmp [lp]
*/
