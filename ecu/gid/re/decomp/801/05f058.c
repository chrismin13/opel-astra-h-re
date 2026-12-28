// FUN_ram_0005f058 @ ram:0005f058  (18 bytes)

undefined * FUN_ram_0005f058(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_000f78b4_ram_000f700c + param_2 * 0x16;
}


/* ---- disassembly ----
ram:0005f058  mov r7,r10
ram:0005f05a  movhi 0xf,r0,r15
ram:0005f05e  ld.w 0x700c[r15],r15
ram:0005f062  mul 0x16,r10,r0
ram:0005f066  add r15,r10
ram:0005f068  jmp [lp]
*/
