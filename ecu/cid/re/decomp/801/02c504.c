// sig_693_b4_3 @ ram:0002c504  (32 bytes)

/* Reads 693 b4.3; status 0 = good */

undefined1 * sig_693_b4_3(undefined1 *param_1,byte *param_2)

{
  *param_2 = (byte)(((uint)DAT_ram_010d4ac0 << 0x1c) >> 0x1f);
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c504  mov 0x0,r10
ram:0002c506  movhi 0x10d,r0,r17
ram:0002c50a  ld.bu 0x4ac0[r17],r17
ram:0002c50e  mov r17,r16
ram:0002c510  shl 0x1c,r16
ram:0002c512  shr 0x1f,r16
ram:0002c514  mov r16,r17
ram:0002c516  st.b r17,0x0[r7]
ram:0002c51a  st.b r10,0x0[r6]
ram:0002c51e  mov r6,r11
ram:0002c520  mov r11,r10
ram:0002c522  jmp [lp]
*/
