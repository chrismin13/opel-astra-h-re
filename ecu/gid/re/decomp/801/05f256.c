// FUN_ram_0005f256 @ ram:0005f256  (20 bytes)

undefined * FUN_ram_0005f256(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000fac7c_ram_000f7068 + (uint)*(byte *)(param_2 + 0x1d) * 10;
}


/* ---- disassembly ----
ram:0005f256  ld.bu 0x1d[r7],r16
ram:0005f25a  movhi 0xf,r0,r10
ram:0005f25e  ld.w 0x7068[r10],r10
ram:0005f262  mulhi 0xa,r16,r17
ram:0005f266  add r17,r10
ram:0005f268  jmp [lp]
*/
