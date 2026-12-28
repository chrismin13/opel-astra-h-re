// FUN_ram_0002c640 @ ram:0002c640  (32 bytes)

undefined1 * FUN_ram_0002c640(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fd4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c640  mov 0x0,r10
ram:0002c642  movhi 0x104,r0,r17
ram:0002c646  ld.bu 0x4fd4[r17],r17
ram:0002c64a  mov r17,r16
ram:0002c64c  shl 0x1c,r16
ram:0002c64e  shr 0x1f,r16
ram:0002c650  mov r16,r17
ram:0002c652  st.b r17,0x0[r7]
ram:0002c656  st.b r10,0x0[r6]
ram:0002c65a  mov r6,r11
ram:0002c65c  mov r11,r10
ram:0002c65e  jmp [lp]
*/
