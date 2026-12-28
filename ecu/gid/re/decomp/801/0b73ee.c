// FUN_ram_000b73ee @ ram:000b73ee  (22 bytes)

int FUN_ram_000b73ee(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_01045de4;
  if (param_1 != 0) {
    DAT_ram_01045de4 = param_1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b73ee  movhi 0x104,r0,r10
ram:000b73f2  ld.w 0x5de4[r10],r10
ram:000b73f6  cmp r0,r6
ram:000b73f8  be 0x000b7402
ram:000b73fa  movhi 0x104,r0,r1
ram:000b73fe  st.w r6,0x5de4[r1]
ram:000b7402  LAB_ram_000b7402: jmp [lp]
*/
