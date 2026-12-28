// FUN_ram_00094260 @ ram:00094260  (40 bytes)

void FUN_ram_00094260(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00094260  add -0x4,sp
ram:00094262  st.w lp,0x0[sp]
ram:00094266  mov r6,r10
ram:00094268  ld.w 0x4[r7],r17
ram:0009426c  addi -0x81,r17,r0
ram:00094270  bne 0x00094280
ram:00094272  mov r10,r6
ram:00094274  movea 0xc8,r0,r7
ram:00094278  mov 0x0,r8
ram:0009427a  mov 0x0,r9
ram:0009427c  jarl 0x00090210,lp
ram:00094280  LAB_ram_00094280: ld.w 0x0[sp],lp
ram:00094284  add 0x4,sp
ram:00094286  jmp [lp]
*/
