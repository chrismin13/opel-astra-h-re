// Tpl_StartAnimation @ ram:0005cf08  (26 bytes)

/* (count) list of the 22 picture numbers */

undefined * Tpl_StartAnimation(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = *PTR_PTR_ram_00125eac;
  return PTR_DAT_ram_0012c5dc_ram_00125ea8;
}


/* ---- disassembly ----
ram:0005cf08  movhi 0x12,r0,r16
ram:0005cf0c  ld.w 0x5eac[r16],r16
ram:0005cf10  ld.bu 0x0[r16],r16
ram:0005cf14  movhi 0x12,r0,r10
ram:0005cf18  st.b r16,0x0[r7]
ram:0005cf1c  ld.w 0x5ea8[r10],r10
ram:0005cf20  jmp [lp]
*/
