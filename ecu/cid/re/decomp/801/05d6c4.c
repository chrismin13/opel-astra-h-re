// Tpl_Line @ ram:0005d6c4  (40 bytes)

/* rectangle n of F6340 */

undefined * Tpl_Line(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_00120d1b_ram_0011c84c <= iVar1)) {
    puVar2 = (undefined *)0x0;
  }
  else {
    puVar2 = &UNK_ram_0011cd9c + iVar1 * 10;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d6c4  sxh r7
ram:0005d6c6  cmp r0,r7
ram:0005d6c8  blt 0x0005d6e8
ram:0005d6ca  movhi 0x12,r0,r14
ram:0005d6ce  ld.w -0x37b4[r14],r14
ram:0005d6d2  ld.bu 0x0[r14],r14
ram:0005d6d6  cmp r14,r7
ram:0005d6d8  bge 0x0005d6e8
ram:0005d6da  mulhi 0xa,r7,r10
ram:0005d6de  mov 0x11cd9c,r12
ram:0005d6e4  add r12,r10
ram:0005d6e6  br 0x0005d6ea
ram:0005d6e8  LAB_ram_0005d6e8: mov 0x0,r10
ram:0005d6ea  LAB_ram_0005d6ea: jmp [lp]
*/
