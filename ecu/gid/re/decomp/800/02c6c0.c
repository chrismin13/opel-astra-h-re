// FUN_ram_0002c6c0 @ ram:0002c6c0  (32 bytes)

undefined1 * FUN_ram_0002c6c0(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044e04 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c6c0  mov 0x0,r10
ram:0002c6c2  movhi 0x104,r0,r17
ram:0002c6c6  ld.bu 0x4e04[r17],r17
ram:0002c6ca  mov r17,r16
ram:0002c6cc  shl 0x1c,r16
ram:0002c6ce  shr 0x1f,r16
ram:0002c6d0  mov r16,r17
ram:0002c6d2  st.b r17,0x0[r7]
ram:0002c6d6  st.b r10,0x0[r6]
ram:0002c6da  mov r6,r11
ram:0002c6dc  mov r11,r10
ram:0002c6de  jmp [lp]
*/
