// FUN_ram_0002c620 @ ram:0002c620  (32 bytes)

undefined1 * FUN_ram_0002c620(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044dfc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c620  mov 0x0,r10
ram:0002c622  movhi 0x104,r0,r17
ram:0002c626  ld.bu 0x4dfc[r17],r17
ram:0002c62a  mov r17,r16
ram:0002c62c  shl 0x1c,r16
ram:0002c62e  shr 0x1f,r16
ram:0002c630  mov r16,r17
ram:0002c632  st.b r17,0x0[r7]
ram:0002c636  st.b r10,0x0[r6]
ram:0002c63a  mov r6,r11
ram:0002c63c  mov r11,r10
ram:0002c63e  jmp [lp]
*/
