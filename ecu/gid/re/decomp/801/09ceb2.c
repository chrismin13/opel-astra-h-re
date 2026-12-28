// FUN_ram_0009ceb2 @ ram:0009ceb2  (60 bytes)

void FUN_ram_0009ceb2(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 2) != 0) {
    FUN_ram_0009c9cc(param_1,0);
    iVar1 = FUN_ram_0009cdc2(param_1);
    if (iVar1 == 0) {
      FUN_ram_0009cd9a(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ceb2  add -0x8,sp
ram:0009ceb4  st.w lp,0x4[sp]
ram:0009ceb8  st.w r29,0x0[sp]
ram:0009cebc  mov r6,r29
ram:0009cebe  zxh r7
ram:0009cec0  mov r7,r17
ram:0009cec2  andi 0x2,r17,r16
ram:0009cec6  cmp r0,r16
ram:0009cec8  be 0x0009cee2
ram:0009ceca  mov r29,r6
ram:0009cecc  mov 0x0,r7
ram:0009cece  jarl 0x0009c9cc,lp
ram:0009ced2  mov r29,r6
ram:0009ced4  jarl 0x0009cdc2,lp
ram:0009ced8  cmp r0,r10
ram:0009ceda  bne 0x0009cee2
ram:0009cedc  mov r29,r6
ram:0009cede  jarl 0x0009cd9a,lp
ram:0009cee2  LAB_ram_0009cee2: ld.w 0x4[sp],lp
ram:0009cee6  ld.w 0x0[sp],r29
ram:0009ceea  add 0x8,sp
ram:0009ceec  jmp [lp]
*/
