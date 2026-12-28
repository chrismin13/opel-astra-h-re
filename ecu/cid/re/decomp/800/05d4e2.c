// Tpl_ColorC @ ram:0005d4e2  (16 bytes)

undefined4 Tpl_ColorC(char *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x9cc6;
  if (*param_1 != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d4e2  ld.bu 0x0[r6],r17
ram:0005d4e6  ori 0x9cc6,r0,r10
ram:0005d4ea  cmp r0,r17
ram:0005d4ec  be 0x0005d4f0
ram:0005d4ee  mov 0x0,r10
ram:0005d4f0  LAB_ram_0005d4f0: jmp [lp]
*/
