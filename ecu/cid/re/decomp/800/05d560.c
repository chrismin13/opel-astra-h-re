// Tpl_MenuItemColor @ ram:0005d560  (42 bytes)

/* colours for state 1 plain, 2 with bit 0, 3 selectable, 4 cursor */

undefined4 Tpl_MenuItemColor(char *param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_ram_00125df4;
  if (*param_1 != '\0') {
    puVar1 = PTR_DAT_ram_00129794_ram_00125df0;
  }
  return *(undefined4 *)(puVar1 + (param_2 & 0xff) * 4 + -4);
}


/* ---- disassembly ----
ram:0005d560  ld.bu 0x0[r6],r17
ram:0005d564  zxb r7
ram:0005d566  shl 0x2,r7
ram:0005d568  addi -0x4,r7,r15
ram:0005d56c  cmp r0,r17
ram:0005d56e  be 0x0005d57a
ram:0005d570  movhi 0x12,r0,r10
ram:0005d574  ld.w 0x5df0[r10],r10
ram:0005d578  br 0x0005d582
ram:0005d57a  LAB_ram_0005d57a: movhi 0x12,r0,r10
ram:0005d57e  ld.w 0x5df4[r10],r10
ram:0005d582  LAB_ram_0005d582: add r10,r15
ram:0005d584  ld.w 0x0[r15],r10
ram:0005d588  jmp [lp]
*/
