// NaviPict_Data @ ram:0004fdda  (28 bytes)

/* data of the unit or the empty pictogram */

undefined2 * NaviPict_Data(int param_1,byte param_2)

{
  undefined2 *puVar1;
  
  if ((param_2 < 0xf) && (*(byte *)(param_1 + 0x31a) == param_2)) {
    puVar1 = (undefined2 *)(param_1 + 0x312);
  }
  else {
    puVar1 = &DAT_ram_000c89c8;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0004fdda  zxb r7
ram:0004fddc  cmp 0xf,r7
ram:0004fdde  bnc 0x0004fdee
ram:0004fde0  ld.bu 0x31a[r6],r16
ram:0004fde4  cmp r7,r16
ram:0004fde6  bne 0x0004fdee
ram:0004fde8  movea 0x312,r6,r10
ram:0004fdec  br 0x0004fdf4
ram:0004fdee  LAB_ram_0004fdee: mov 0xc89c8,r10
ram:0004fdf4  LAB_ram_0004fdf4: jmp [lp]
*/
