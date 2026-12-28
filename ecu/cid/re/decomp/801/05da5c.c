// Tpl_ScrollBarButton @ ram:0005da5c  (20 bytes)

undefined * Tpl_ScrollBarButton(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_00120ccc_ram_0011c7cc + (uint)*(byte *)(param_2 + 0x1d) * 10;
}


/* ---- disassembly ----
ram:0005da5c  ld.bu 0x1d[r7],r16
ram:0005da60  movhi 0x12,r0,r10
ram:0005da64  ld.w -0x3834[r10],r10
ram:0005da68  mulhi 0xa,r16,r17
ram:0005da6c  add r17,r10
ram:0005da6e  jmp [lp]
*/
