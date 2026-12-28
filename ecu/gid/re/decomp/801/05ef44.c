// FUN_ram_0005ef44 @ ram:0005ef44  (44 bytes)

undefined4 FUN_ram_0005ef44(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_000facd3_ram_000f7108 <= iVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(PTR_PTR_ram_000f7020 + iVar1 * 4);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005ef44  sxh r7
ram:0005ef46  cmp r0,r7
ram:0005ef48  blt 0x0005ef6c
ram:0005ef4a  movhi 0xf,r0,r14
ram:0005ef4e  ld.w 0x7108[r14],r14
ram:0005ef52  ld.bu 0x0[r14],r14
ram:0005ef56  cmp r14,r7
ram:0005ef58  bge 0x0005ef6c
ram:0005ef5a  movhi 0xf,r0,r10
ram:0005ef5e  ld.w 0x7020[r10],r10
ram:0005ef62  shl 0x2,r7
ram:0005ef64  add r10,r7
ram:0005ef66  ld.w 0x0[r7],r10
ram:0005ef6a  br 0x0005ef6e
ram:0005ef6c  LAB_ram_0005ef6c: mov 0x0,r10
ram:0005ef6e  LAB_ram_0005ef6e: jmp [lp]
*/
