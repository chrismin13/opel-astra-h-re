// FUN_ram_00057cb2 @ ram:00057cb2  (48 bytes)

undefined1 FUN_ram_00057cb2(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0004e280();
  FUN_ram_000577a2(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00057cb2  add -0xc,sp
ram:00057cb4  st.w lp,0x8[sp]
ram:00057cb8  st.w r28,0x4[sp]
ram:00057cbc  st.w r29,0x0[sp]
ram:00057cc0  mov r6,r29
ram:00057cc2  jarl 0x0004e280,lp
ram:00057cc6  mov r10,r28
ram:00057cc8  mov r29,r6
ram:00057cca  jarl 0x000577a2,lp
ram:00057cce  ld.w 0x0[sp],r29
ram:00057cd2  ld.w 0x8[sp],lp
ram:00057cd6  mov r28,r10
ram:00057cd8  ld.w 0x4[sp],r28
ram:00057cdc  zxb r10
ram:00057cde  add 0xc,sp
ram:00057ce0  jmp [lp]
*/
