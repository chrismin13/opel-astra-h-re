// FUN_ram_0005ef0a @ ram:0005ef0a  (44 bytes)

undefined4 FUN_ram_0005ef0a(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_000f9937_ram_000f5d6c <= iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(PTR_PTR_ram_000f5c84 + iVar1 * 4);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005ef0a  sxh r7
ram:0005ef0c  cmp r0,r7
ram:0005ef0e  blt 0x0005ef32
ram:0005ef10  movhi 0xf,r0,r14
ram:0005ef14  ld.w 0x5d6c[r14],r14
ram:0005ef18  ld.bu 0x0[r14],r14
ram:0005ef1c  cmp r14,r7
ram:0005ef1e  bge 0x0005ef32
ram:0005ef20  movhi 0xf,r0,r10
ram:0005ef24  ld.w 0x5c84[r10],r10
ram:0005ef28  shl 0x2,r7
ram:0005ef2a  add r10,r7
ram:0005ef2c  ld.w 0x0[r7],r10
ram:0005ef30  br 0x0005ef34
ram:0005ef32  LAB_ram_0005ef32: mov 0x0,r10
ram:0005ef34  LAB_ram_0005ef34: jmp [lp]
*/
