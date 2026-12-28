// FUN_ram_000babfc @ ram:000babfc  (36 bytes)

void FUN_ram_000babfc(short param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_ram_010460ac; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)(puVar1 + 1) == param_1) {
      *(undefined2 *)(puVar1 + 1) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000babfc  shl 0x10,r6
ram:000babfe  sar 0x10,r6
ram:000bac00  movhi 0x104,r0,r10
ram:000bac04  ld.w 0x60ac[r10],r10
ram:000bac08  br 0x000bac1a
ram:000bac0a  LAB_ram_000bac0a: ld.h 0x4[r10],r17
ram:000bac0e  cmp r6,r17
ram:000bac10  bne 0x000bac16
ram:000bac12  st.h r0,0x4[r10]
ram:000bac16  LAB_ram_000bac16: ld.w 0x0[r10],r10
ram:000bac1a  LAB_ram_000bac1a: cmp r0,r10
ram:000bac1c  bne 0x000bac0a
ram:000bac1e  jmp [lp]
*/
