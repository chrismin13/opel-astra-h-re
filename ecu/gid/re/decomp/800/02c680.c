// FUN_ram_0002c680 @ ram:0002c680  (32 bytes)

undefined1 * FUN_ram_0002c680(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fc4 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c680  mov 0x0,r10
ram:0002c682  movhi 0x104,r0,r17
ram:0002c686  ld.bu 0x4fc4[r17],r17
ram:0002c68a  mov r17,r16
ram:0002c68c  shl 0x1c,r16
ram:0002c68e  shr 0x1f,r16
ram:0002c690  mov r16,r17
ram:0002c692  st.b r17,0x0[r7]
ram:0002c696  st.b r10,0x0[r6]
ram:0002c69a  mov r6,r11
ram:0002c69c  mov r11,r10
ram:0002c69e  jmp [lp]
*/
