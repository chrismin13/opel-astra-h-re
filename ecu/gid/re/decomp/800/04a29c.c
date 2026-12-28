// FUN_ram_0004a29c @ ram:0004a29c  (24 bytes)

undefined2 FUN_ram_0004a29c(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_000b6670(param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0004a29c  add -0x4,sp
ram:0004a29e  st.w lp,0x0[sp]
ram:0004a2a2  zxh r7
ram:0004a2a4  mov r7,r6
ram:0004a2a6  jarl 0x000b6670,lp
ram:0004a2aa  ld.w 0x0[sp],lp
ram:0004a2ae  zxh r10
ram:0004a2b0  add 0x4,sp
ram:0004a2b2  jmp [lp]
*/
