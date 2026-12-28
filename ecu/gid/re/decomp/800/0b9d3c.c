// FUN_ram_000b9d3c @ ram:000b9d3c  (36 bytes)

void FUN_ram_000b9d3c(short param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_ram_01045780; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(short *)(puVar1 + 1) == param_1) {
      *(undefined2 *)(puVar1 + 1) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9d3c  shl 0x10,r6
ram:000b9d3e  sar 0x10,r6
ram:000b9d40  movhi 0x104,r0,r10
ram:000b9d44  ld.w 0x5780[r10],r10
ram:000b9d48  br 0x000b9d5a
ram:000b9d4a  LAB_ram_000b9d4a: ld.h 0x4[r10],r17
ram:000b9d4e  cmp r6,r17
ram:000b9d50  bne 0x000b9d56
ram:000b9d52  st.h r0,0x4[r10]
ram:000b9d56  LAB_ram_000b9d56: ld.w 0x0[r10],r10
ram:000b9d5a  LAB_ram_000b9d5a: cmp r0,r10
ram:000b9d5c  bne 0x000b9d4a
ram:000b9d5e  jmp [lp]
*/
