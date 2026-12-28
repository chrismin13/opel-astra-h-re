// FUN_ram_00079706 @ ram:00079706  (40 bytes)

void FUN_ram_00079706(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,7);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00079706  add -0x8,sp
ram:00079708  st.w lp,0x4[sp]
ram:0007970c  st.w r29,0x0[sp]
ram:00079710  mov r6,r29
ram:00079712  mov 0x10421d8,r6
ram:00079718  mov 0x7,r7
ram:0007971a  jarl 0x000a572c,lp
ram:0007971e  st.w r10,0x58[r29]
ram:00079722  ld.w 0x4[sp],lp
ram:00079726  ld.w 0x0[sp],r29
ram:0007972a  add 0x8,sp
ram:0007972c  jmp [lp]
*/
