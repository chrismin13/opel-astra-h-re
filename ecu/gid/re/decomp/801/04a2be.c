// FUN_ram_0004a2be @ ram:0004a2be  (24 bytes)

undefined2 FUN_ram_0004a2be(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_000b7530(param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0004a2be  add -0x4,sp
ram:0004a2c0  st.w lp,0x0[sp]
ram:0004a2c4  zxh r7
ram:0004a2c6  mov r7,r6
ram:0004a2c8  jarl 0x000b7530,lp
ram:0004a2cc  ld.w 0x0[sp],lp
ram:0004a2d0  zxh r10
ram:0004a2d2  add 0x4,sp
ram:0004a2d4  jmp [lp]
*/
