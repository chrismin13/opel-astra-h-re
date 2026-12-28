// FUN_ram_0002c780 @ ram:0002c780  (32 bytes)

undefined1 * FUN_ram_0002c780(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044f94 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c780  mov 0x0,r10
ram:0002c782  movhi 0x104,r0,r17
ram:0002c786  ld.bu 0x4f94[r17],r17
ram:0002c78a  mov r17,r16
ram:0002c78c  shl 0x1c,r16
ram:0002c78e  shr 0x1f,r16
ram:0002c790  mov r16,r17
ram:0002c792  st.b r17,0x0[r7]
ram:0002c796  st.b r10,0x0[r6]
ram:0002c79a  mov r6,r11
ram:0002c79c  mov r11,r10
ram:0002c79e  jmp [lp]
*/
