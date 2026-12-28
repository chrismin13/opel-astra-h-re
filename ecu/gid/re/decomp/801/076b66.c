// FUN_ram_00076b66 @ ram:00076b66  (66 bytes)

void FUN_ram_00076b66(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,9);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  else {
    uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,7);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00076b66  add -0x8,sp
ram:00076b68  st.w lp,0x4[sp]
ram:00076b6c  st.w r29,0x0[sp]
ram:00076b70  mov r6,r29
ram:00076b72  ld.w 0xd0[r29],r17
ram:00076b76  cmp r0,r17
ram:00076b78  bne 0x00076b8c
ram:00076b7a  mov 0x10421d8,r6
ram:00076b80  mov 0x9,r7
ram:00076b82  jarl 0x000a572c,lp
ram:00076b86  st.w r10,0x58[r29]
ram:00076b8a  br 0x00076b9c
ram:00076b8c  LAB_ram_00076b8c: mov 0x10421d8,r6
ram:00076b92  mov 0x7,r7
ram:00076b94  jarl 0x000a572c,lp
ram:00076b98  st.w r10,0x58[r29]
ram:00076b9c  LAB_ram_00076b9c: ld.w 0x4[sp],lp
ram:00076ba0  ld.w 0x0[sp],r29
ram:00076ba4  add 0x8,sp
ram:00076ba6  jmp [lp]
*/
