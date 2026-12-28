// FUN_ram_0005f01e @ ram:0005f01e  (18 bytes)

undefined * FUN_ram_0005f01e(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000f6518_ram_000f5c70 + param_2 * 0x16;
}


/* ---- disassembly ----
ram:0005f01e  mov r7,r10
ram:0005f020  movhi 0xf,r0,r15
ram:0005f024  ld.w 0x5c70[r15],r15
ram:0005f028  mul 0x16,r10,r0
ram:0005f02c  add r15,r10
ram:0005f02e  jmp [lp]
*/
