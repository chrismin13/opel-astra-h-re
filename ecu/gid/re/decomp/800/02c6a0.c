// FUN_ram_0002c6a0 @ ram:0002c6a0  (32 bytes)

undefined1 * FUN_ram_0002c6a0(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fbc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c6a0  mov 0x0,r10
ram:0002c6a2  movhi 0x104,r0,r17
ram:0002c6a6  ld.bu 0x4fbc[r17],r17
ram:0002c6aa  mov r17,r16
ram:0002c6ac  shl 0x1c,r16
ram:0002c6ae  shr 0x1f,r16
ram:0002c6b0  mov r16,r17
ram:0002c6b2  st.b r17,0x0[r7]
ram:0002c6b6  st.b r10,0x0[r6]
ram:0002c6ba  mov r6,r11
ram:0002c6bc  mov r11,r10
ram:0002c6be  jmp [lp]
*/
