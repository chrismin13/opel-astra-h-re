// FUN_ram_0008c05c @ ram:0008c05c  (46 bytes)

void FUN_ram_0008c05c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&DAT_ram_010421d0,param_2);
  FUN_ram_0008c388(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008c05c  add -0x8,sp
ram:0008c05e  st.w lp,0x4[sp]
ram:0008c062  st.w r29,0x0[sp]
ram:0008c066  mov r6,r29
ram:0008c068  mov r7,r10
ram:0008c06a  mov r10,r7
ram:0008c06c  mov 0x10421d0,r6
ram:0008c072  jarl 0x000a5688,lp
ram:0008c076  mov r29,r6
ram:0008c078  mov r10,r7
ram:0008c07a  jarl 0x0008c388,lp
ram:0008c07e  ld.w 0x4[sp],lp
ram:0008c082  ld.w 0x0[sp],r29
ram:0008c086  add 0x8,sp
ram:0008c088  jmp [lp]
*/
