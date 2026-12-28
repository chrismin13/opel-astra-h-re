// wm_clear_references @ ram:000b4662  (36 bytes)

/* Removes a deleted window from pointer records */

void wm_clear_references(short param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_ram_010d4994; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)(puVar1 + 1) == param_1) {
      *(undefined2 *)(puVar1 + 1) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4662  shl 0x10,r6
ram:000b4664  sar 0x10,r6
ram:000b4666  movhi 0x10d,r0,r10
ram:000b466a  ld.w 0x4994[r10],r10
ram:000b466e  br 0x000b4680
ram:000b4670  LAB_ram_000b4670: ld.h 0x4[r10],r17
ram:000b4674  cmp r6,r17
ram:000b4676  bne 0x000b467c
ram:000b4678  st.h r0,0x4[r10]
ram:000b467c  LAB_ram_000b467c: ld.w 0x0[r10],r10
ram:000b4680  LAB_ram_000b4680: cmp r0,r10
ram:000b4682  bne 0x000b4670
ram:000b4684  jmp [lp]
*/
