// FUN_ram_0008be9c @ ram:0008be9c  (64 bytes)

void FUN_ram_0008be9c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = get_string(&DAT_ram_010418a8,param_2);
  uVar2 = FUN_ram_00038eca(uVar1);
  FUN_ram_0008bce6(param_1,uVar1,uVar2);
  return;
}


/* ---- disassembly ----
ram:0008be9c  add -0xc,sp
ram:0008be9e  st.w lp,0x8[sp]
ram:0008bea2  st.w r28,0x4[sp]
ram:0008bea6  st.w r29,0x0[sp]
ram:0008beaa  mov r6,r28
ram:0008beac  mov r7,r10
ram:0008beae  mov r10,r7
ram:0008beb0  mov 0x10418a8,r6
ram:0008beb6  jarl 0x000a48be,lp
ram:0008beba  mov r10,r29
ram:0008bebc  mov r29,r6
ram:0008bebe  jarl 0x00038eca,lp
ram:0008bec2  mov r28,r6
ram:0008bec4  mov r29,r7
ram:0008bec6  mov r10,r8
ram:0008bec8  jarl 0x0008bce6,lp
ram:0008becc  ld.w 0x8[sp],lp
ram:0008bed0  ld.w 0x0[sp],r29
ram:0008bed4  ld.w 0x4[sp],r28
ram:0008bed8  add 0xc,sp
ram:0008beda  jmp [lp]
*/
