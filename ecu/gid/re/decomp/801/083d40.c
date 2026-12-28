// FUN_ram_00083d40 @ ram:00083d40  (40 bytes)

void FUN_ram_00083d40(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a572c(&DAT_ram_010421d8,1);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00083d40  add -0x8,sp
ram:00083d42  st.w lp,0x4[sp]
ram:00083d46  st.w r29,0x0[sp]
ram:00083d4a  mov r6,r29
ram:00083d4c  mov 0x10421d8,r6
ram:00083d52  mov 0x1,r7
ram:00083d54  jarl 0x000a572c,lp
ram:00083d58  st.w r10,0x58[r29]
ram:00083d5c  ld.w 0x4[sp],lp
ram:00083d60  ld.w 0x0[sp],r29
ram:00083d64  add 0x8,sp
ram:00083d66  jmp [lp]
*/
