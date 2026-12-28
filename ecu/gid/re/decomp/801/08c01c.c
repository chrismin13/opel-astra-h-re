// FUN_ram_0008c01c @ ram:0008c01c  (64 bytes)

void FUN_ram_0008c01c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&DAT_ram_010421d0,param_2);
  uVar2 = FUN_ram_00038c28(uVar1);
  FUN_ram_0008bf60(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:0008c01c  add -0xc,sp
ram:0008c01e  st.w lp,0x8[sp]
ram:0008c022  st.w r28,0x4[sp]
ram:0008c026  st.w r29,0x0[sp]
ram:0008c02a  mov r6,r28
ram:0008c02c  mov r7,r10
ram:0008c02e  mov r10,r7
ram:0008c030  mov 0x10421d0,r6
ram:0008c036  jarl 0x000a5688,lp
ram:0008c03a  mov r10,r29
ram:0008c03c  mov r29,r6
ram:0008c03e  jarl 0x00038c28,lp
ram:0008c042  mov r28,r6
ram:0008c044  mov r29,r7
ram:0008c046  mov r10,r8
ram:0008c048  jarl 0x0008bf60,lp
ram:0008c04c  ld.w 0x8[sp],lp
ram:0008c050  ld.w 0x0[sp],r29
ram:0008c054  ld.w 0x4[sp],r28
ram:0008c058  add 0xc,sp
ram:0008c05a  jmp [lp]
*/
