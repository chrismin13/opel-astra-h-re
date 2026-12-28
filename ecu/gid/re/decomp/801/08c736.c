// FUN_ram_0008c736 @ ram:0008c736  (50 bytes)

void FUN_ram_0008c736(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00038c28(param_2);
  FUN_ram_0008c6ac(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008c736  add -0xc,sp
ram:0008c738  st.w lp,0x8[sp]
ram:0008c73c  st.w r28,0x4[sp]
ram:0008c740  st.w r29,0x0[sp]
ram:0008c744  mov r6,r28
ram:0008c746  mov r7,r29
ram:0008c748  mov r29,r6
ram:0008c74a  jarl 0x00038c28,lp
ram:0008c74e  mov r28,r6
ram:0008c750  mov r29,r7
ram:0008c752  mov r10,r8
ram:0008c754  jarl 0x0008c6ac,lp
ram:0008c758  ld.w 0x8[sp],lp
ram:0008c75c  ld.w 0x0[sp],r29
ram:0008c760  ld.w 0x4[sp],r28
ram:0008c764  add 0xc,sp
ram:0008c766  jmp [lp]
*/
