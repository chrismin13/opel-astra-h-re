// FUN_ram_0005f21c @ ram:0005f21c  (20 bytes)

undefined * FUN_ram_0005f21c(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000f98e0_ram_000f5ccc + (uint)*(byte *)(param_2 + 0x1d) * 10;
}


/* ---- disassembly ----
ram:0005f21c  ld.bu 0x1d[r7],r16
ram:0005f220  movhi 0xf,r0,r10
ram:0005f224  ld.w 0x5ccc[r10],r10
ram:0005f228  mulhi 0xa,r16,r17
ram:0005f22c  add r17,r10
ram:0005f22e  jmp [lp]
*/
