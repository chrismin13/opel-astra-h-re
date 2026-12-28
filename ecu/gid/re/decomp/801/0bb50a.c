// FUN_ram_000bb50a @ ram:000bb50a  (50 bytes)

void FUN_ram_000bb50a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bcbf8();
  if (iVar1 == 0) {
    FUN_ram_000bb4ee(param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000bb50a  add -0xc,sp
ram:000bb50c  st.w lp,0x8[sp]
ram:000bb510  st.w r28,0x4[sp]
ram:000bb514  st.w r29,0x0[sp]
ram:000bb518  mov r6,r29
ram:000bb51a  mov r7,r28
ram:000bb51c  jarl 0x000bcbf8,lp
ram:000bb520  cmp r0,r10
ram:000bb522  bne 0x000bb52c
ram:000bb524  mov r29,r6
ram:000bb526  mov r28,r7
ram:000bb528  jarl 0x000bb4ee,lp
ram:000bb52c  LAB_ram_000bb52c: ld.w 0x4[sp],r28
ram:000bb530  ld.w 0x0[sp],r29
ram:000bb534  ld.w 0x8[sp],lp
ram:000bb538  add 0xc,sp
ram:000bb53a  jmp [lp]
*/
