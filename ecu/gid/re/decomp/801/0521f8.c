// FUN_ram_000521f8 @ ram:000521f8  (28 bytes)

undefined2 * FUN_ram_000521f8(int param_1,byte param_2)

{
  undefined2 *puVar1;
  
  if ((param_2 < 0xf) && (*(byte *)(param_1 + 0x31a) == param_2)) {
    puVar1 = (undefined2 *)(param_1 + 0x312);
  }
  else {
    puVar1 = &DAT_ram_000cf008;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000521f8  zxb r7
ram:000521fa  cmp 0xf,r7
ram:000521fc  bnc 0x0005220c
ram:000521fe  ld.bu 0x31a[r6],r16
ram:00052202  cmp r7,r16
ram:00052204  bne 0x0005220c
ram:00052206  movea 0x312,r6,r10
ram:0005220a  br 0x00052212
ram:0005220c  LAB_ram_0005220c: mov 0xcf008,r10
ram:00052212  LAB_ram_00052212: jmp [lp]
*/
