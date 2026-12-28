// FUN_ram_0005eef2 @ ram:0005eef2  (40 bytes)

undefined * FUN_ram_0005eef2(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_000faccb_ram_000f70e8 <= iVar1)) {
    puVar2 = (undefined *)0x0;
  }
  else {
    puVar2 = &UNK_ram_000f76dc + iVar1 * 10;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005eef2  sxh r7
ram:0005eef4  cmp r0,r7
ram:0005eef6  blt 0x0005ef16
ram:0005eef8  movhi 0xf,r0,r14
ram:0005eefc  ld.w 0x70e8[r14],r14
ram:0005ef00  ld.bu 0x0[r14],r14
ram:0005ef04  cmp r14,r7
ram:0005ef06  bge 0x0005ef16
ram:0005ef08  mulhi 0xa,r7,r10
ram:0005ef0c  mov 0xf76dc,r12
ram:0005ef12  add r12,r10
ram:0005ef14  br 0x0005ef18
ram:0005ef16  LAB_ram_0005ef16: mov 0x0,r10
ram:0005ef18  LAB_ram_0005ef18: jmp [lp]
*/
