// FUN_ram_000766c4 @ ram:000766c4  (66 bytes)

void FUN_ram_000766c4(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,9);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  else {
    uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,7);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000766c4  add -0x8,sp
ram:000766c6  st.w lp,0x4[sp]
ram:000766ca  st.w r29,0x0[sp]
ram:000766ce  mov r6,r29
ram:000766d0  ld.w 0xd0[r29],r17
ram:000766d4  cmp r0,r17
ram:000766d6  bne 0x000766ea
ram:000766d8  mov 0x10418b0,r6
ram:000766de  mov 0x9,r7
ram:000766e0  jarl 0x000a4962,lp
ram:000766e4  st.w r10,0x58[r29]
ram:000766e8  br 0x000766fa
ram:000766ea  LAB_ram_000766ea: mov 0x10418b0,r6
ram:000766f0  mov 0x7,r7
ram:000766f2  jarl 0x000a4962,lp
ram:000766f6  st.w r10,0x58[r29]
ram:000766fa  LAB_ram_000766fa: ld.w 0x4[sp],lp
ram:000766fe  ld.w 0x0[sp],r29
ram:00076702  add 0x8,sp
ram:00076704  jmp [lp]
*/
