// Tpl_ScrollBarButton @ ram:0005d93a  (20 bytes)

undefined * Tpl_ScrollBarButton(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_0012a2c4_ram_00125dc4 + (uint)*(byte *)(param_2 + 0x1d) * 10;
}


/* ---- disassembly ----
ram:0005d93a  ld.bu 0x1d[r7],r16
ram:0005d93e  movhi 0x12,r0,r10
ram:0005d942  ld.w 0x5dc4[r10],r10
ram:0005d946  mulhi 0xa,r16,r17
ram:0005d94a  add r17,r10
ram:0005d94c  jmp [lp]
*/
