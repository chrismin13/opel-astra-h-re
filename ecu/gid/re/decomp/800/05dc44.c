// FUN_ram_0005dc44 @ ram:0005dc44  (38 bytes)

void FUN_ram_0005dc44(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004d92c(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005dc44  add -0x8,sp
ram:0005dc46  st.w lp,0x4[sp]
ram:0005dc4a  st.w r29,0x0[sp]
ram:0005dc4e  mov r6,r29
ram:0005dc50  jarl 0x0005073e,lp
ram:0005dc54  movea 0x4,r10,r6
ram:0005dc58  mov r29,r7
ram:0005dc5a  jarl 0x0004d92c,lp
ram:0005dc5e  ld.w 0x0[sp],r29
ram:0005dc62  ld.w 0x4[sp],lp
ram:0005dc66  add 0x8,sp
ram:0005dc68  jmp [lp]
*/
