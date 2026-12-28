// FUN_ram_0008c834 @ ram:0008c834  (46 bytes)

void FUN_ram_0008c834(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&DAT_ram_010421d0,param_2);
  FUN_ram_0008c7de(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008c834  add -0x8,sp
ram:0008c836  st.w lp,0x4[sp]
ram:0008c83a  st.w r29,0x0[sp]
ram:0008c83e  mov r6,r29
ram:0008c840  mov r7,r10
ram:0008c842  mov r10,r7
ram:0008c844  mov 0x10421d0,r6
ram:0008c84a  jarl 0x000a5688,lp
ram:0008c84e  mov r29,r6
ram:0008c850  mov r10,r7
ram:0008c852  jarl 0x0008c7de,lp
ram:0008c856  ld.w 0x4[sp],lp
ram:0008c85a  ld.w 0x0[sp],r29
ram:0008c85e  add 0x8,sp
ram:0008c860  jmp [lp]
*/
