// Tpl_ReturnMainItem @ ram:0005d882  (18 bytes)

/* 0 Return, 1 Main (F6518) */

undefined * Tpl_ReturnMainItem(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_0011d2c4_ram_0011c770 + param_2 * 0x16;
}


/* ---- disassembly ----
ram:0005d882  mov r7,r10
ram:0005d884  movhi 0x12,r0,r15
ram:0005d888  ld.w -0x3890[r15],r15
ram:0005d88c  mul 0x16,r10,r0
ram:0005d890  add r15,r10
ram:0005d892  jmp [lp]
*/
