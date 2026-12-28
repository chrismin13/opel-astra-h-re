// wm_clear_references @ ram:000b5512  (36 bytes)

/* Removes a deleted window from pointer records */

void wm_clear_references(short param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_ram_010d52bc; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)(puVar1 + 1) == param_1) {
      *(undefined2 *)(puVar1 + 1) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b5512  shl 0x10,r6
ram:000b5514  sar 0x10,r6
ram:000b5516  movhi 0x10d,r0,r10
ram:000b551a  ld.w 0x52bc[r10],r10
ram:000b551e  br 0x000b5530
ram:000b5520  LAB_ram_000b5520: ld.h 0x4[r10],r17
ram:000b5524  cmp r6,r17
ram:000b5526  bne 0x000b552c
ram:000b5528  st.h r0,0x4[r10]
ram:000b552c  LAB_ram_000b552c: ld.w 0x0[r10],r10
ram:000b5530  LAB_ram_000b5530: cmp r0,r10
ram:000b5532  bne 0x000b5520
ram:000b5534  jmp [lp]
*/
