// Tpl_Line @ ram:0005d5a2  (40 bytes)

/* rectangle n of F6340 */

undefined * Tpl_Line(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = (int)param_2;
  if ((iVar1 < 0) || ((int)(uint)(byte)*PTR_DAT_ram_0012a313_ram_00125e44 <= iVar1)) {
    puVar2 = (undefined *)0x0;
  }
  else {
    puVar2 = &UNK_ram_00126394 + iVar1 * 10;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d5a2  sxh r7
ram:0005d5a4  cmp r0,r7
ram:0005d5a6  blt 0x0005d5c6
ram:0005d5a8  movhi 0x12,r0,r14
ram:0005d5ac  ld.w 0x5e44[r14],r14
ram:0005d5b0  ld.bu 0x0[r14],r14
ram:0005d5b4  cmp r14,r7
ram:0005d5b6  bge 0x0005d5c6
ram:0005d5b8  mulhi 0xa,r7,r10
ram:0005d5bc  mov 0x126394,r12
ram:0005d5c2  add r12,r10
ram:0005d5c4  br 0x0005d5c8
ram:0005d5c6  LAB_ram_0005d5c6: mov 0x0,r10
ram:0005d5c8  LAB_ram_0005d5c8: jmp [lp]
*/
