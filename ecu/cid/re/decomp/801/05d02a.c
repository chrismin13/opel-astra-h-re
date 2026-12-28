// Tpl_StartAnimation @ ram:0005d02a  (26 bytes)

/* (count) list of the 22 picture numbers */

undefined * Tpl_StartAnimation(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = *PTR_PTR_ram_0011c8b4;
  return PTR_DAT_ram_00122fe4_ram_0011c8b0;
}


/* ---- disassembly ----
ram:0005d02a  movhi 0x12,r0,r16
ram:0005d02e  ld.w -0x374c[r16],r16
ram:0005d032  ld.bu 0x0[r16],r16
ram:0005d036  movhi 0x12,r0,r10
ram:0005d03a  st.b r16,0x0[r7]
ram:0005d03e  ld.w -0x3750[r10],r10
ram:0005d042  jmp [lp]
*/
