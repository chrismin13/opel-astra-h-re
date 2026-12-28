// FUN_ram_0002c660 @ ram:0002c660  (32 bytes)

undefined1 * FUN_ram_0002c660(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_01044fcc << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c660  mov 0x0,r10
ram:0002c662  movhi 0x104,r0,r17
ram:0002c666  ld.bu 0x4fcc[r17],r17
ram:0002c66a  mov r17,r16
ram:0002c66c  shl 0x1c,r16
ram:0002c66e  shr 0x1f,r16
ram:0002c670  mov r16,r17
ram:0002c672  st.b r17,0x0[r7]
ram:0002c676  st.b r10,0x0[r6]
ram:0002c67a  mov r6,r11
ram:0002c67c  mov r11,r10
ram:0002c67e  jmp [lp]
*/
