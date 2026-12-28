// FUN_ram_0009a06c @ ram:0009a06c  (66 bytes)

void FUN_ram_0009a06c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0008fdd8(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar2,1);
    log_printf("Could not build screen\n");
  }
  return;
}


/* ---- disassembly ----
ram:0009a06c  add -0x8,sp
ram:0009a06e  st.w lp,0x4[sp]
ram:0009a072  st.w r29,0x0[sp]
ram:0009a076  mov r6,r29
ram:0009a078  mov r7,r10
ram:0009a07a  mov r29,r6
ram:0009a07c  mov r10,r7
ram:0009a07e  mov 0x0,r8
ram:0009a080  jarl 0x0008fdd8,lp
ram:0009a084  cmp r0,r10
ram:0009a086  bne 0x0009a0a2
ram:0009a088  ld.w 0x5c[r29],r6
ram:0009a08c  jarl 0x0002ec72,lp
ram:0009a090  mov r10,r6
ram:0009a092  mov 0x1,r7
ram:0009a094  jarl 0x0002ed06,lp
ram:0009a098  mov 0xd9cf0,r6
ram:0009a09e  jarl 0x0002ed62,lp
ram:0009a0a2  LAB_ram_0009a0a2: ld.w 0x4[sp],lp
ram:0009a0a6  ld.w 0x0[sp],r29
ram:0009a0aa  add 0x8,sp
ram:0009a0ac  jmp [lp]
*/
