// FUN_ram_0002c678 @ ram:0002c678  (32 bytes)

undefined1 * FUN_ram_0002c678(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010458fc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c678  mov 0x0,r10
ram:0002c67a  movhi 0x104,r0,r17
ram:0002c67e  ld.bu 0x58fc[r17],r17
ram:0002c682  mov r17,r16
ram:0002c684  shl 0x1c,r16
ram:0002c686  shr 0x1f,r16
ram:0002c688  mov r16,r17
ram:0002c68a  st.b r17,0x0[r7]
ram:0002c68e  st.b r10,0x0[r6]
ram:0002c692  mov r6,r11
ram:0002c694  mov r11,r10
ram:0002c696  jmp [lp]
*/
