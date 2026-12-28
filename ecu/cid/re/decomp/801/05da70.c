// Tpl_ScrollBarTrack @ ram:0005da70  (20 bytes)

/* copy of Tpl_ScrollBarButton (5f21c), same code */

undefined * Tpl_ScrollBarTrack(undefined4 param_1,int param_2)

{
  return PTR_PTR_ram_0011c7c8 + (uint)*(byte *)(param_2 + 0x1c) * 10;
}


/* ---- disassembly ----
ram:0005da70  ld.bu 0x1c[r7],r16
ram:0005da74  movhi 0x12,r0,r10
ram:0005da78  ld.w -0x3838[r10],r10
ram:0005da7c  mulhi 0xa,r16,r17
ram:0005da80  add r17,r10
ram:0005da82  jmp [lp]
*/
