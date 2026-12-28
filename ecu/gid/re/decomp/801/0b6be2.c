// FUN_ram_000b6be2 @ ram:000b6be2  (68 bytes)

void FUN_ram_000b6be2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b6bc6(param_1,param_2);
    iVar1 = FUN_ram_000ba470();
  }
  FUN_ram_000b6782(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b6be2  add -0xc,sp
ram:000b6be4  st.w lp,0x8[sp]
ram:000b6be8  st.w r28,0x4[sp]
ram:000b6bec  st.w r29,0x0[sp]
ram:000b6bf0  mov r6,r29
ram:000b6bf2  mov r7,r28
ram:000b6bf4  mov 0x0,r6
ram:000b6bf6  jarl 0x000ba4ca,lp
ram:000b6bfa  cmp r0,r10
ram:000b6bfc  be 0x000b6c0e
ram:000b6bfe  LAB_ram_000b6bfe: mov r29,r6
ram:000b6c00  mov r28,r7
ram:000b6c02  jarl 0x000b6bc6,lp
ram:000b6c06  jarl 0x000ba470,lp
ram:000b6c0a  cmp r0,r10
ram:000b6c0c  bne 0x000b6bfe
ram:000b6c0e  LAB_ram_000b6c0e: mov r29,r6
ram:000b6c10  mov r28,r7
ram:000b6c12  jarl 0x000b6782,lp
ram:000b6c16  ld.w 0x4[sp],r28
ram:000b6c1a  ld.w 0x0[sp],r29
ram:000b6c1e  ld.w 0x8[sp],lp
ram:000b6c22  add 0xc,sp
ram:000b6c24  jmp [lp]
*/
