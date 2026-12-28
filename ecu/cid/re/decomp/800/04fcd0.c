// NaviPict_Data @ ram:0004fcd0  (28 bytes)

/* data of the unit or the empty pictogram */

undefined2 * NaviPict_Data(int param_1,byte param_2)

{
  undefined2 *puVar1;
  
  if ((param_2 < 0xf) && (*(byte *)(param_1 + 0x31a) == param_2)) {
    puVar1 = (undefined2 *)(param_1 + 0x312);
  }
  else {
    puVar1 = &DAT_ram_000c7a8c;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0004fcd0  zxb r7
ram:0004fcd2  cmp 0xf,r7
ram:0004fcd4  bnc 0x0004fce4
ram:0004fcd6  ld.bu 0x31a[r6],r16
ram:0004fcda  cmp r7,r16
ram:0004fcdc  bne 0x0004fce4
ram:0004fcde  movea 0x312,r6,r10
ram:0004fce2  br 0x0004fcea
ram:0004fce4  LAB_ram_0004fce4: mov 0xc7a8c,r10
ram:0004fcea  LAB_ram_0004fcea: jmp [lp]
*/
