// FUN_ram_0005d78c @ ram:0005d78c  (52 bytes)

undefined1 FUN_ram_0005d78c(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0005d786(param_1 + 0xb0,0);
  FUN_ram_0005d786(param_1 + 0x17c,0);
  uVar1 = FUN_ram_0004ccaa(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005d78c  add -0x8,sp
ram:0005d78e  st.w lp,0x4[sp]
ram:0005d792  st.w r29,0x0[sp]
ram:0005d796  mov r6,r29
ram:0005d798  movea 0xb0,r29,r6
ram:0005d79c  mov 0x0,r7
ram:0005d79e  jarl 0x0005d786,lp
ram:0005d7a2  movea 0x17c,r29,r6
ram:0005d7a6  mov 0x0,r7
ram:0005d7a8  jarl 0x0005d786,lp
ram:0005d7ac  mov r29,r6
ram:0005d7ae  jarl 0x0004ccaa,lp
ram:0005d7b2  ld.w 0x4[sp],lp
ram:0005d7b6  ld.w 0x0[sp],r29
ram:0005d7ba  zxb r10
ram:0005d7bc  add 0x8,sp
ram:0005d7be  jmp [lp]
*/
