// FUN_ram_000521d6 @ ram:000521d6  (28 bytes)

undefined2 * FUN_ram_000521d6(int param_1,byte param_2)

{
  undefined2 *puVar1;
  
  if ((param_2 < 0xf) && (*(byte *)(param_1 + 0x31a) == param_2)) {
    puVar1 = (undefined2 *)(param_1 + 0x312);
  }
  else {
    puVar1 = &DAT_ram_000cdfe4;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000521d6  zxb r7
ram:000521d8  cmp 0xf,r7
ram:000521da  bnc 0x000521ea
ram:000521dc  ld.bu 0x31a[r6],r16
ram:000521e0  cmp r7,r16
ram:000521e2  bne 0x000521ea
ram:000521e4  movea 0x312,r6,r10
ram:000521e8  br 0x000521f0
ram:000521ea  LAB_ram_000521ea: mov 0xcdfe4,r10
ram:000521f0  LAB_ram_000521f0: jmp [lp]
*/
