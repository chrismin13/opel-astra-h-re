// FUN_ram_0002c758 @ ram:0002c758  (32 bytes)

undefined1 * FUN_ram_0002c758(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458d4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c758  mov 0x0,r10
ram:0002c75a  movhi 0x104,r0,r17
ram:0002c75e  ld.bu 0x58d4[r17],r17
ram:0002c762  mov r17,r16
ram:0002c764  shl 0x1c,r16
ram:0002c766  shr 0x1f,r16
ram:0002c768  mov r16,r17
ram:0002c76a  st.b r17,0x0[r7]
ram:0002c76e  st.b r10,0x0[r6]
ram:0002c772  mov r6,r11
ram:0002c774  mov r11,r10
ram:0002c776  jmp [lp]
*/
