// FUN_ram_0005ee76 @ ram:0005ee76  (42 bytes)

undefined4 FUN_ram_0005ee76(char *param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_ram_000fae50_ram_000f5cfc;
  if (*param_1 != '\0') {
    puVar1 = PTR_DAT_ram_000fae40_ram_000f5cf8;
  }
  return *(undefined4 *)(puVar1 + (param_2 & 0xff) * 4 + -4);
}


/* ---- disassembly ----
ram:0005ee76  ld.bu 0x0[r6],r17
ram:0005ee7a  zxb r7
ram:0005ee7c  shl 0x2,r7
ram:0005ee7e  addi -0x4,r7,r15
ram:0005ee82  cmp r0,r17
ram:0005ee84  be 0x0005ee90
ram:0005ee86  movhi 0xf,r0,r10
ram:0005ee8a  ld.w 0x5cf8[r10],r10
ram:0005ee8e  br 0x0005ee98
ram:0005ee90  LAB_ram_0005ee90: movhi 0xf,r0,r10
ram:0005ee94  ld.w 0x5cfc[r10],r10
ram:0005ee98  LAB_ram_0005ee98: add r10,r15
ram:0005ee9a  ld.w 0x0[r15],r10
ram:0005ee9e  jmp [lp]
*/
