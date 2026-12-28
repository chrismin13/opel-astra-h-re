// FUN_ram_0005f26a @ ram:0005f26a  (20 bytes)

undefined * FUN_ram_0005f26a(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000fac34_ram_000f7064 + (uint)*(byte *)(param_2 + 0x1c) * 10;
}


/* ---- disassembly ----
ram:0005f26a  ld.bu 0x1c[r7],r16
ram:0005f26e  movhi 0xf,r0,r10
ram:0005f272  ld.w 0x7064[r10],r10
ram:0005f276  mulhi 0xa,r16,r17
ram:0005f27a  add r17,r10
ram:0005f27c  jmp [lp]
*/
