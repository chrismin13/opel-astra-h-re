// FUN_ram_0008b6c4 @ ram:0008b6c4  (28 bytes)

void FUN_ram_0008b6c4(undefined4 param_1)

{
  FUN_ram_0008b9c2(param_1,&DAT_ram_000d8912);
  return;
}


/* ---- disassembly ----
ram:0008b6c4  add -0x4,sp
ram:0008b6c6  st.w lp,0x0[sp]
ram:0008b6ca  mov r6,r10
ram:0008b6cc  mov r10,r6
ram:0008b6ce  mov 0xd8912,r7
ram:0008b6d4  jarl 0x0008b9c2,lp
ram:0008b6d8  ld.w 0x0[sp],lp
ram:0008b6dc  add 0x4,sp
ram:0008b6de  jmp [lp]
*/
