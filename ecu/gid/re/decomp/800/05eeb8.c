// FUN_ram_0005eeb8 @ ram:0005eeb8  (40 bytes)

undefined * FUN_ram_0005eeb8(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_000f992f_ram_000f5d4c <= iVar1)) {
    puVar2 = (undefined *)0x0;
  }
  else {
    puVar2 = &UNK_ram_000f6340 + iVar1 * 10;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005eeb8  sxh r7
ram:0005eeba  cmp r0,r7
ram:0005eebc  blt 0x0005eedc
ram:0005eebe  movhi 0xf,r0,r14
ram:0005eec2  ld.w 0x5d4c[r14],r14
ram:0005eec6  ld.bu 0x0[r14],r14
ram:0005eeca  cmp r14,r7
ram:0005eecc  bge 0x0005eedc
ram:0005eece  mulhi 0xa,r7,r10
ram:0005eed2  mov 0xf6340,r12
ram:0005eed8  add r12,r10
ram:0005eeda  br 0x0005eede
ram:0005eedc  LAB_ram_0005eedc: mov 0x0,r10
ram:0005eede  LAB_ram_0005eede: jmp [lp]
*/
