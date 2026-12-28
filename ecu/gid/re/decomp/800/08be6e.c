// FUN_ram_0008be6e @ ram:0008be6e  (46 bytes)

void FUN_ram_0008be6e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = get_string(&DAT_ram_010418a8,param_2);
  FUN_ram_0008be18(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008be6e  add -0x8,sp
ram:0008be70  st.w lp,0x4[sp]
ram:0008be74  st.w r29,0x0[sp]
ram:0008be78  mov r6,r29
ram:0008be7a  mov r7,r10
ram:0008be7c  mov r10,r7
ram:0008be7e  mov 0x10418a8,r6
ram:0008be84  jarl 0x000a48be,lp
ram:0008be88  mov r29,r6
ram:0008be8a  mov r10,r7
ram:0008be8c  jarl 0x0008be18,lp
ram:0008be90  ld.w 0x4[sp],lp
ram:0008be94  ld.w 0x0[sp],r29
ram:0008be98  add 0x8,sp
ram:0008be9a  jmp [lp]
*/
