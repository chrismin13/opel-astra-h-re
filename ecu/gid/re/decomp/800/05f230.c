// FUN_ram_0005f230 @ ram:0005f230  (20 bytes)

undefined * FUN_ram_0005f230(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000f9898_ram_000f5cc8 + (uint)*(byte *)(param_2 + 0x1c) * 10;
}


/* ---- disassembly ----
ram:0005f230  ld.bu 0x1c[r7],r16
ram:0005f234  movhi 0xf,r0,r10
ram:0005f238  ld.w 0x5cc8[r10],r10
ram:0005f23c  mulhi 0xa,r16,r17
ram:0005f240  add r17,r10
ram:0005f242  jmp [lp]
*/
