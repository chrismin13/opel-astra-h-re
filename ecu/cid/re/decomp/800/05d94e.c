// Tpl_ScrollBarTrack @ ram:0005d94e  (20 bytes)

/* copy of Tpl_ScrollBarButton (5f21c), same code */

undefined * Tpl_ScrollBarTrack(undefined4 param_1,int param_2)

{
  return PTR_PTR_ram_00125dc0 + (uint)*(byte *)(param_2 + 0x1c) * 10;
}


/* ---- disassembly ----
ram:0005d94e  ld.bu 0x1c[r7],r16
ram:0005d952  movhi 0x12,r0,r10
ram:0005d956  ld.w 0x5dc0[r10],r10
ram:0005d95a  mulhi 0xa,r16,r17
ram:0005d95e  add r17,r10
ram:0005d960  jmp [lp]
*/
