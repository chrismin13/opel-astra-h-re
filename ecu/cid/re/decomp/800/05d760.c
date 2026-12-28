// Tpl_ReturnMainItem @ ram:0005d760  (18 bytes)

/* 0 Return, 1 Main (F6518) */

undefined * Tpl_ReturnMainItem(undefined4 param_1,int param_2)

{
  return PTR_DAT_ram_001268bc_ram_00125d68 + param_2 * 0x16;
}


/* ---- disassembly ----
ram:0005d760  mov r7,r10
ram:0005d762  movhi 0x12,r0,r15
ram:0005d766  ld.w 0x5d68[r15],r15
ram:0005d76a  mul 0x16,r10,r0
ram:0005d76e  add r15,r10
ram:0005d770  jmp [lp]
*/
