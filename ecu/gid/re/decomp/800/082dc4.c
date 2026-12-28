// FUN_ram_00082dc4 @ ram:00082dc4  (76 bytes)

void FUN_ram_00082dc4(int param_1)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    *(undefined **)(param_1 + 0x58) = &DAT_ram_000d5f00;
  }
  else {
    uVar1 = FUN_ram_000a4962(&DAT_ram_010418b0,0);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00082dc4  add -0x8,sp
ram:00082dc6  st.w lp,0x4[sp]
ram:00082dca  st.w r29,0x0[sp]
ram:00082dce  mov r6,r29
ram:00082dd0  ld.bu 0x555[r29],r17
ram:00082dd4  cmp r0,r17
ram:00082dd6  bne 0x00082de8
ram:00082dd8  ld.w 0x30[r29],r16
ram:00082ddc  cmp 0x8,r16
ram:00082dde  be 0x00082de8
ram:00082de0  ld.w 0x30[r29],r15
ram:00082de4  cmp 0x7,r15
ram:00082de6  bne 0x00082dfa
ram:00082de8  LAB_ram_00082de8: mov 0x10418b0,r6
ram:00082dee  mov 0x0,r7
ram:00082df0  jarl 0x000a4962,lp
ram:00082df4  st.w r10,0x58[r29]
ram:00082df8  br 0x00082e04
ram:00082dfa  LAB_ram_00082dfa: mov 0xd5f00,r14
ram:00082e00  st.w r14,0x58[r29]
ram:00082e04  LAB_ram_00082e04: ld.w 0x4[sp],lp
ram:00082e08  ld.w 0x0[sp],r29
ram:00082e0c  add 0x8,sp
ram:00082e0e  jmp [lp]
*/
