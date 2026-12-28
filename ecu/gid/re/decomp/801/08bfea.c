// FUN_ram_0008bfea @ ram:0008bfea  (50 bytes)

void FUN_ram_0008bfea(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00038c28(param_2);
  FUN_ram_0008bf60(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008bfea  add -0xc,sp
ram:0008bfec  st.w lp,0x8[sp]
ram:0008bff0  st.w r28,0x4[sp]
ram:0008bff4  st.w r29,0x0[sp]
ram:0008bff8  mov r6,r28
ram:0008bffa  mov r7,r29
ram:0008bffc  mov r29,r6
ram:0008bffe  jarl 0x00038c28,lp
ram:0008c002  mov r28,r6
ram:0008c004  mov r29,r7
ram:0008c006  mov r10,r8
ram:0008c008  jarl 0x0008bf60,lp
ram:0008c00c  ld.w 0x8[sp],lp
ram:0008c010  ld.w 0x0[sp],r29
ram:0008c014  ld.w 0x4[sp],r28
ram:0008c018  add 0xc,sp
ram:0008c01a  jmp [lp]
*/
