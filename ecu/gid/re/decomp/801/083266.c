// FUN_ram_00083266 @ ram:00083266  (76 bytes)

void FUN_ram_00083266(int param_1)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x555) == '\0') && (*(int *)(param_1 + 0x30) != 8)) &&
     (*(int *)(param_1 + 0x30) != 7)) {
    *(undefined **)(param_1 + 0x58) = &DAT_ram_000d703c;
  }
  else {
    uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,0);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00083266  add -0x8,sp
ram:00083268  st.w lp,0x4[sp]
ram:0008326c  st.w r29,0x0[sp]
ram:00083270  mov r6,r29
ram:00083272  ld.bu 0x555[r29],r17
ram:00083276  cmp r0,r17
ram:00083278  bne 0x0008328a
ram:0008327a  ld.w 0x30[r29],r16
ram:0008327e  cmp 0x8,r16
ram:00083280  be 0x0008328a
ram:00083282  ld.w 0x30[r29],r15
ram:00083286  cmp 0x7,r15
ram:00083288  bne 0x0008329c
ram:0008328a  LAB_ram_0008328a: mov 0x10421d8,r6
ram:00083290  mov 0x0,r7
ram:00083292  jarl 0x000a572c,lp
ram:00083296  st.w r10,0x58[r29]
ram:0008329a  br 0x000832a6
ram:0008329c  LAB_ram_0008329c: mov 0xd703c,r14
ram:000832a2  st.w r14,0x58[r29]
ram:000832a6  LAB_ram_000832a6: ld.w 0x4[sp],lp
ram:000832aa  ld.w 0x0[sp],r29
ram:000832ae  add 0x8,sp
ram:000832b0  jmp [lp]
*/
